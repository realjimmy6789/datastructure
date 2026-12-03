// #include <stdio.h>
// #define N 6

// int main() {
//     int a[N], i, temp;
//     printf("请输入%d个整数：\n", N);
//     for (i = 0; i < N; i++) {
//         scanf("%d", &a[i]);
//     }
//     for (i = 0; i < N / 2; i++) {
//         temp = a[i];
//         a[i] = a[N - 1 - i];
//         a[N - 1 - i] = temp;
//     }
//     printf("逆序存放后的数组为：\n");
//     for (i = 0; i < N; i++) {
//         printf("%d ", a[i]);
//     }
//     printf("\n");
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int a[10] = {15, 28, 34, 42, 57, 63, 71, 89, 92, 100};
//     int target, i, flag = 0;
//     printf("当前数组为：15 28 34 42 57 63 71 89 92 100\n");
//     printf("请输入要查找的整数：");
//     scanf("%d", &target);
//     for (i = 0; i < 10; i++) {
//         if (a[i] == target) {
//             printf("查找成功！该数在数组中的下标为 %d（第 %d 个元素）。\n", i, i + 1);
//             flag = 1;
//         }
//     }
//     if (flag == 0) {
//         printf("数组中不存在该数。\n");
//     }
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int a[10][10], i, j;
//     for (i = 0; i < 10; i++) {
//         a[i][0] = 1;
//         a[i][i] = 1;
//     }//init
//     for (i = 2; i < 10; i++) {
//         for (j = 1; j < i; j++) {
//             a[i][j] = a[i - 1][j - 1] + a[i - 1][j];
//         }
//     }
//     for (i = 0; i < 10; i++) {
//         for (j = 0; j <= i; j++) {
//             printf("%-5d", a[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     char s1[200], s2[100];
//     int i = 0, j = 0;
//     printf("请输入字符串 s1：");
//     gets(s1);
//     printf("请输入字符串 s2：");
//     gets(s2);
//     while (s1[i] != '\0') {
//         i++;
//     }
//     while (s2[j] != '\0') {
//         s1[i] = s2[j];
//         i++;
//         j++;
//     }
//     s1[i] = '\0';
//     printf("连接后的字符串 s1 为：%s\n", s1);
//     return 0;
// }

// #include <stdio.h>
// #include <stdlib.h>
// #include <time.h>

// int main() {
//     int a[5][5], i, j;
//     int sum1 = 0, sum2 = 0;
//     srand((unsigned)time(NULL));
//     printf("生成的 5x5 随机矩阵为：\n");
//     for (i = 0; i < 5; i++) {
//         for (j = 0; j < 5; j++) {
//             a[i][j] = rand() % 21;
//             printf("%4d", a[i][j]);
//             if (i == j) {
//                 sum1 += a[i][j];
//             }
//             if (i + j == 4) {
//                 sum2 += a[i][j];
//             }
//         }
//         printf("\n");
//     }
//     printf("主对角线元素之和为：%d\n", sum1);
//     printf("副对角线元素之和为：%d\n", sum2);
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     float score[4][6] = {0};
//     int i, j;
//     printf("输入成绩：\n");
//     for (i = 0; i < 3; i++) {
//         for (j = 0; j < 5; j++) {
//             scanf("%f", &score[i][j]);
//             score[i][5] += score[i][j]; // 累加每位学生的总分
//             score[3][j] += score[i][j]; // 累加每门课程的总分
//         }
//         score[i][5] /= 5.0; // 计算个人平均分
//     }
//     for (j = 0; j < 5; j++) {
//         score[3][j] /= 3.0; // 计算单科平均分
//     }
//     printf("输出结果：\n");
//     for (i = 0; i < 3; i++) {
//         for (j = 0; j < 6; j++) {
//             printf("%-6.1f", score[i][j]);
//         }
//         printf("\n");
//     }
//     for (j = 0; j < 5; j++) {
//         printf("%-6.1f", score[3][j]);
//     }
//     printf("\n");
//     return 0;
// }