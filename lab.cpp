#include "lab.h"

// Додавання елемента в кінець кільцевого списку
void Insert(Elem *&L, Info value) {
  Elem *tmp = new Elem;
  tmp->info = value;
  if (L != NULL) {
    Elem *T = L;
    while (T->link != L)
      T = T->link;
    T->link = tmp;
  } else {
    L = tmp;
  }
  tmp->link = L;
}

// Виведення списку (рекурсивно)
void PrintRec(Elem *L, Elem *first) {
  if (L == NULL) {
    cout << "List is empty." << endl;
    return;
  }
  cout << setw(4) << L->info;
  if (L->link != first)
    PrintRec(L->link, first);
}

// Формування списку
void InputList(Elem *&L) {
  Info value;
  cout << "Enter elements (enter -1 to stop): ";
  while (true) {
    cin >> value;
    if (value == -1)
      break;
    Insert(L, value);
  }
}

// Рекурсивний підрахунок від’ємних елементів
int CountNegativesRec(Elem *L, Elem *first, bool start) {
  if (L == NULL)
    return 0;

  int count = (L->info < 0) ? 1 : 0;

  if (L->link == first && !start)
    return count;

  return count + CountNegativesRec(L->link, first, false);
}
