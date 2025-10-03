#include <stdio.h>

int main() {
  char str[50];
  if (str)
    return 1;
  else
    return 0;
  printf("%s", str);
  return 0;
}