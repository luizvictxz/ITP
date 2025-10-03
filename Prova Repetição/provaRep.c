#include <stdio.h>

// Caracetres
int main()
{
  int n;
  char x;

  scanf("%d %c", &n, &x);
  for (int i = 0; i < n - 1; i++)
  {
    for (int j = 0; j < n - 1; j++)
    {
      i == j || i + j == n - 2 ? printf("%c", x) : printf(" ");
    }
    printf("\n");
  }
  return 0;
}

// Triangulo
// int main() {
//   int n, x = 1;
//   scanf("%d", &n);
//   if (n <= 0) {
//     printf("Você entrou com %d, tente de novo na próxima", n);
//   } else {
//     for (int i = 0; i < n + 1; i++) {
//       for (int j = 0; j < i; j++) {
//         printf("%2d ", x);
//         x++;
//       }
//       printf("\n");
//     }
//   }

//   return 0;
// }

// Atletismo
// int main() {
//   int count = 0, countAll = 0, series = 1;
//   float startTime, timeOthers;
//   scanf("%f", &startTime);
//   while (timeOthers != -1) {
//     scanf("%f", &timeOthers);

//     if (timeOthers <= startTime && timeOthers != -1) {
//       if (count > 8) {
//         count = 0;
//         series++;
//       }
//       count++;
//       countAll++;
//     }
//   }

//   if (countAll) series = 0;
//   printf("%d %d", countAll, series);

//   return 0;
// }

// Atetismo all
// int main() {
//   int qtdEquipes, countAll = 0, countRun = 0, countJump = 0, countTrhow = 0;
//   char typeExame;

//   scanf("%d", &qtdEquipes);
//   for (int i = 0; i < qtdEquipes; i++) {
//     do {
//       getchar();
//       scanf("%c", &typeExame);

//       switch (typeExame) {
//         case 'C':
//           countRun++;
//           break;
//         case 'S':
//           countJump++;
//           break;
//         case 'L':
//           countTrhow++;
//           break;
//         default:
//           break;
//       }
//       countAll++;
//     } while (typeExame != 'F');
//   }
//   countAll--;
//   printf("%d %d %d %d", countRun, countJump, countTrhow, countAll);

//   return 0;
// }