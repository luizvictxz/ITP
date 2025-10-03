#include <stdio.h>
// int main() {
//   // int qtd, value, qtdAll;
//   // float valueAll;

// while (1) {
//   scanf("%d", &qtd);
//   if (qtd == -1) break;
//   scanf("%d", &value);
//   qtdAll += qtd;
//   valueAll += value;
// }

// printf("%d %.2f\n", &qtdAll, valueAll);

//   // Questão 2
//   int years, cont = 0;
//   float dist, result, valueAll = 0;

//   scanf("%d", &years);
//   for (int i = 0; i < years; i++) {
//     scanf("%f", &dist);

//     if (dist > -1) {
//       valueAll += dist;
//       cont++;
//       printf("a");
//     }
//   }

//   if (valueAll) {
//     result = valueAll / cont;
//     printf("%.2f\n", result);
//   } else {
//     printf("A competicao nao possui dados historicos!");
//   }

//   return 0;
// }

int MDC(int x, int y) {
  while (y != 0) {
    int resto = x % y;
    x = y;
    y = resto;
  }
  return x;
}

int main() {
  int x, y, mdc;
  scanf("%d %d", &x, &y);
  mdc = MDC(x, y);
  printf("MDC(%d , %d) = %d", x, y, mdc);
  return 0;
}