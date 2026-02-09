#include <stdio.h>

int main (int argc, char *argv[]) {
  int value = 42;
  int* ptr = &value;
  int** ptr2 = &ptr;
  int*** ptr3 = &ptr2;
  
  printf("Value: %d\n", value);
  printf("Address of value: %p\n", (void*)&value);
  printf("Address stored in ptr: %p\n", (void*)ptr);
  printf("Address stored in ptr2: %p\n", (void*)ptr2);
  printf("Address stored in ptr3: %p\n", (void*)ptr3);
  return 0;
}
