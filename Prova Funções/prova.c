#include <stdbool.h>
#include <stdio.h>

// bool perfectPair(int x) {
//   int count = 0;
//   for (int i = 1; i < x; i++) {
//     if (x % i == 0) {
//       count += i;
//     }
//   }

//   if (count == x) return true;
//   return false;
// }

// int main() {
//   int qtd, number;
//   scanf("%d", &qtd);
//   for (int i = 0; i < qtd; i++) {
//     scanf("%d", &number);
//     bool result = perfectPair(number);
//     if (result)
//       printf("%d eh perfeito\n", number);
//     else
//       printf("%d nao eh perfeito\n", number);
//   }

//   return 0;
// }

// Questão number friends
int test_divisor(int x) {
  int count = 0;
  for (int i = 1; i < x; i++) {
    if (x % i == 0) {
      count += i;
    }
  }
  return count;
}

bool are_friends(int a, int b) {
  if (a == b) return false;
  return test_divisor(a) == b && test_divisor(b) == a;
}

void find_friends(int A, int B, int C, int D) {
  bool have_friend;
  for (int x = A; x < B; x++) {
    for (int y = C; y < D; y++) {
      if (are_friends(x, y)) {
        printf("O %d possui um amigo!\n", x);
        have_friend = true;
      }
    }
  }

  if (!have_friend) printf("Os intervalos nao apresentam amigos!");
}

int main() {
  int A, B, C, D;
  scanf("%d %d %d %d", &A, &B, &C, &D);
  find_friends(A, B, C, D);

  return 0;
}