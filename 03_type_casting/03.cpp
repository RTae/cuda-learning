#include <stdio.h>

int main (int argc, char *argv[]) {
  float f = 59.99;
  int i = (int)f;

  printf("%d\n", i);  // Output: 59
  char c = (char)i;
  printf("%c\n", c);  // Output: ';'
  return 0;
}
