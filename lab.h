#pragma once
#include <iomanip>
#include <iostream>
using namespace std;

typedef int Info;

struct Elem {
  Elem *link;
  Info info;
};

// Оголошення функцій
void Insert(Elem *&L, Info value);
void PrintRec(Elem *L, Elem *first);
void InputList(Elem *&L);
int CountNegativesRec(Elem *L, Elem *first, bool start = true);
