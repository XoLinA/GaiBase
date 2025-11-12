#include "GaiBase.h"
#include <iostream>
#include <string>
using namespace std;

Node::Node(string num, string violation) : carNumber(num), list(nullptr), left(nullptr), right(nullptr)
{
    list = new Violation(violation);
}

Node* GaiBase::Add(Node* node, string carNumber, string violation)
{
    if (!node)
    {
        return new Node(carNumber, violation);
    }

    if (carNumber < node->carNumber)
    {
        node->left = Add(node->left, carNumber, violation);
    }
    else if (carNumber > node->carNumber)
    {
        node->right = Add(node->right, carNumber, violation);
    }
    else 
    {
        AddViolation(node->list, violation);
    }

    return node;
}

void GaiBase::AddViolation(Violation*& list, string violation)
{
    Violation* temp = list;
    while (temp->next)
    {
        temp = temp->next;
    }
    temp->next = new Violation(violation);
}

void GaiBase::PrintAll(Node* node) const
{
    if (!node)
    {
        return;
    }
    PrintAll(node->left);
    cout << "Car Number: " << node->carNumber << endl;
    cout << "  Violation:" << endl;
    Violation* temp = node->list;
    while (temp) 
    {
        cout << " - " << temp->text << endl;
        temp = temp->next;
    }
    cout << endl;
    PrintAll(node->right);
}

void GaiBase::PrintNumber(Node* node, string carNumber) const
{
    if (!node)
    {
        return;
    }
    if (carNumber < node->carNumber)
    {
        PrintNumber(node->left, carNumber);
    }
    else if (carNumber > node->carNumber)
    {
        PrintNumber(node->right, carNumber);
    }
    else 
    {
        cout << "Car Number: " << node->carNumber << endl;
        cout << "  Violation:" << endl;
        Violation* temp = node->list;
        while (temp) 
        {
            cout << " - " << temp->text << endl;
            temp = temp->next;
        }
        cout << endl;
    }
}

void GaiBase::Clear(Node* node)
{
    if (!node)
    {
        return;
    }
    Clear(node->left);
    Clear(node->right);
    Violation* v = node->list;
    while (v) 
    {
        Violation* temp = v;
        v = v->next;
        delete temp;
    }
    delete node;
}

void GaiBase::Add(string carNumber, string violation)
{
    root = Add(root, carNumber, violation);
}

void GaiBase::PrintAll() const
{
    if (!root)
    {
        cout << "Erorrr\n";
    }
    else
    {
        PrintAll(root);
    }
}

void GaiBase::PrintNumber(string carNumber) const
{
    PrintNumber(root, carNumber);
}
