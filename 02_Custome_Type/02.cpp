#include <stdio.h>

typedef struct {
    int x;
    int y;
} Point;

int main (int argc, char *argv[]) {
  Point p = {10, 20};

  printf("Size of Point: %zu bytes\n", sizeof(Point));
  return 0;
}
