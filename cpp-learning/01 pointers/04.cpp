#include <stdio.h>
#include <stdlib.h>

int main (int argc, char *argv[]) {
  int* ptr = NULL;
  printf("1. Initial ptr address: %p\n", (void*)ptr);

  if(ptr == NULL) {
    printf("2. ptr is NULL, allocating memory...\n");
  }

  ptr = (int *)malloc(sizeof(int));
  if (ptr == NULL) {
    printf("3. Memory allocation failed!\n");
    return 1;
  }
  
  return 0;
}
