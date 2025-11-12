#include <iostream>
#include <string>
#include "GaiBase.h"
using namespace std;


int main() {
    GaiBase db;

    db.Add("L09", "Speed");
    db.Add("B89", "Parcing");
    db.Add("S56", "Red light");
    db.Add("A23", "18-");

    cout << "All Base\n";
    db.PrintAll();

    cout<<"*************************************************************\n"
    cout << "By Number S56\n";
    db.PrintNumber("S56");

    return 0;
}