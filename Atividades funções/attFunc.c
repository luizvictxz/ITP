#include <stdio.h>

int calcTime(int x, int v1, int v2) {
  int time = 0;
  if (v1 > v2) {
    time = x / (v1 - v2);
  }
  return time;
}

int main() {
  int x, v1, v2;
  scanf("%d %d %d", &x, &v1, &v2);

  int time = calcTime(x, v1, v2);
  time ? printf("%ds", time) : printf("impossivel");
  return 0;
}