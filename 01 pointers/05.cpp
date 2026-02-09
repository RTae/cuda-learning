#include  <stdio.h>

int main (int argc, char *argv[]) {
  int arr[] = {12, 24, 36, 48, 60};
  printf("arr = %p\n", arr);
  int* ptr = arr;

  printf("Position one: %d\n", *ptr);       // 12
  for(int i = 0; i < 5; i++) {
    printf("Position : %d \n ", i + 1);
    printf("%d ", *ptr);
    printf("%p\n", ptr);
    ptr++;
  }

  return 0;
}
