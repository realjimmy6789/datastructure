// #include <stdio.h>
// #include <string.h>

// int main() {
//     // ==========================================
//     // 测试 1：strcpy(str, "")
//     // ==========================================
//     char str1[50] = "Hello World";
    
//     printf("--- 测试 strcpy(str, \"\") ---\n");
//     printf("操作前: \"%s\" (长度: %zu)\n", str1, strlen(str1));
    
//     // 将空字符串复制给 str1
//     strcpy(str1, ""); 
    
//     printf("操作后: \"%s\" (长度: %zu)\n\n", str1, strlen(str1));


//     // ==========================================
//     // 测试 2：strcat(str, "")
//     // ==========================================
//     char str2[50] = "Hello World";
    
//     printf("--- 测试 strcat(str, \"\") ---\n");
//     printf("操作前: \"%s\" (长度: %zu)\n", str2, strlen(str2));
    
//     // 尝试将空字符串追加到 str2 末尾
//     strcat(str2, ""); 
    
//     printf("操作后: \"%s\" (长度: %zu)\n\n", str2, strlen(str2));


//     // ==========================================
//     // 附加测试：(a) 和 (b) 的等价写法
//     // ==========================================
//     char str3[50] = "Hello World";
//     printf("--- 测试 *str = 0 或 str[0] = '\\0' ---\n");
//     printf("操作前: \"%s\" (长度: %zu)\n", str3, strlen(str3));
    
//     // 等价于 str3[0] = '\0';
//     *str3 = 0; 
    
//     printf("操作后: \"%s\" (长度: %zu)\n", str3, strlen(str3));

//     return 0;
// }