#include <stdio.h>

// Questão 1
// int main() {
//   int num;
//   char str[6];

//   sprintf(str, "%d", num);

//   for (int i = 0; str[i] != '\0'; i++) {
//     printf("%c\n", str[i]);
//   }

//   return 0;
// }

// Questão 2
// int main() {
//   float temp, temp1, temp2;
//   char type;
//   scanf("%f %c", &temp, &type);
//   if (type == 'C') {
//     temp2 = temp + 273.15;
//     temp1 = temp * 1.8 + 32;
//     printf("Celsius: %.2f\n", temp);
//     printf("Farenheit: %.2f\n", temp1);
//     printf("Kelvin: %.2f\n", temp2);
//   } else if (type == 'F') {
//     temp1 = (temp - 32) / 1.8;
//     temp2 = temp1 + 273.15;
//     printf("Celsius: %.2f\n", temp1);
//     printf("Farenheit: %.2f\n", temp);
//     printf("Kelvin: %.2f\n", temp2);
//   } else {
//     temp1 = temp - 273.15;
//     temp2 = temp1 * 1.8 + 32;
//     printf("Celsius: %.2f\n", temp1);
//     printf("Farenheit: %.2f\n", temp2);
//     printf("Kelvin: %.2f\n", temp);
//   }
//   return 0;
// }

// Questão 3
int main() {
  int qtd, hero, demon;
  scanf("%d %d %d", &qtd, &hero, &demon);
  switch (demon) {
    case 1:
      if (hero < 2 && qtd < 3 || qtd < 1) {
        printf("Melhor chamar Saitama!");
      }
      printf("Heróis vencerão!");
      break;
    case 2:
      if (hero == 2 && qtd >= 3) {
        printf("Heróis vencerão!");
        break;
      } else if (hero < 2 || qtd < 1) {
        printf("Melhor chamar Saitama!");
        break;
      }
      printf("Heróis vencerão!");
      break;

    case 3:
      if (hero == 3 && qtd >= 3) {
        printf("Heróis vencerão!");
        break;
      } else if (hero < 3 || qtd < 1) {
        printf("Melhor chamar Saitama!");
        break;
      }
      printf("Heróis vencerão!");
      break;

    case 4:
      if (hero == 4 && qtd >= 3) {
        printf("Heróis vencerão!");
        break;
      } else if (hero < 4 || qtd < 1) {
        printf("Melhor chamar Saitama!");
        break;
      }
      printf("Heróis vencerão!");
      break;
    default:
      if (hero != 5 || qtd < 1) {
        printf("Melhor chamar Saitama!");
        break;
      }
      printf("Heróis vencerão!");
      break;
  }

  return 0;
}