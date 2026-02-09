#include  <stdio.h>

int main (int argc, char *argv[]) {
  int num = 10;
  float fnum = 3.14;
  void* vptr;
  vptr = &num;
  printf("Value of num: %d\n", *(int*)vptr);
  // void porters can point to any data type
  // We cannot dereference a void pointer directly
  // So, we need to cast it to the appropriate type first
  vptr = &fnum;
  printf("Value of fnum: %.2f\n", *(float*)vptr);
  return 0;
}
