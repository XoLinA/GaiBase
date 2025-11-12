#pragma once
#include <iostream>
#include <string>
using namespace std;

struct Violation 
{
    string text;
    Violation* next;
    Violation(string t) : text(t), next(nullptr) {}
};

struct Node 
{
    string carNumber;
    Violation* list;
    Node* left;
    Node* right;

    Node(string num, string violation) ;
};

class GaiBase 
{
private:
    Node* root;

    Node* Add(Node* node, string carNumber, string violation);
    void AddViolation(Violation*& list, string violation);
    void PrintAll(Node* node) const;
    void PrintNumber(Node* node, string carNumber) const;
    void Clear(Node* node);

public:
    GaiBase() : root(nullptr) {}
    ~GaiBase() { Clear(root); }
    void Add(string carNumber, string violation);
    void PrintAll() const;
    void PrintNumber(string carNumber) const;
};


