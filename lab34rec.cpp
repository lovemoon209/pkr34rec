#include "lab.h"

int main() {
  Elem *L = NULL;
  InputList(L);

  cout << "Original list: ";
  PrintRec(L, L);
  cout << endl;

  int negatives = CountNegativesRec(L, L);
  cout << "Number of negative elements: " << negatives << endl;

  return 0;
}
