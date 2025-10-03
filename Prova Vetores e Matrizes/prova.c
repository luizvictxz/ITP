#include <stdio.h>
#include <stdlib.h>

// void appendNumber(int range, int *numbers) {
//   for (int i = 0; i < range; i++) {
//     scanf("%d", &numbers[i]);
//   }
// }

// void findDifferent(int n, int m, int *numbersOne, int *numbersTwo, int *result,
//                    int *k) {
//   int size = 0;
//   for (int i = 0; i < n; i++) {
//     int find = 0;
//     for (int j = 0; j < m; j++) {
//       if (numbersOne[i] == numbersTwo[j]) {
//         find = 1;
//         break;
//       }
//     }
//     if (!find) {
//       result[*k] = numbersOne[i];
//       (*k)++;
//     }
//   }
// }

// int comparar(const void *a, const void *b) { return (*(int *)a - *(int *)b); }

// int main() {
//   int n, m, k = 0;
//   int result[100];
//   scanf("%d %d", &n, &m);
//   if ((n > 0 && n < 50) && (m > 0 && m < 50)) {
//     int numbersOne[n];
//     int numbersTwo[m];

//     appendNumber(n, numbersOne);
//     appendNumber(m, numbersTwo);

//     findDifferent(n, m, numbersOne, numbersTwo, result, &k);
//     findDifferent(m, n, numbersTwo, numbersOne, result, &k);

//     qsort(result, k, sizeof(int), comparar);

//     for (int i = 0; i < k; i++) {
//       printf("%d ", result[i]);
//     }
//     return 0;
//   }
// }

// Bubble short

void bubble_short(int *vector, int size)
{
    int changed;
    do
    {
        changed = 0;
        for (int i = 0; i < size - 1; i++)
        {
            if (vector[i + 1] < vector[i])
            {
                int temp = vector[i];
                vector[i] = vector[i + 1];
                vector[i + 1] = temp;
                changed = 1;
            }
        }

        if (changed)
        {
            for (int k = 0; k < size; k++)
            {
                printf("%d ", vector[k]);
            }
            printf("\n");
        }
    } while (changed);
}

int main()
{
    int size_list;
    scanf("%d", &size_list);
    int list_number[size_list];

    for (int i = 0; i < size_list; i++)
    {
        scanf("%d", &list_number[i]);
    }

    bubble_short(list_number, size_list);

    return 0;
}