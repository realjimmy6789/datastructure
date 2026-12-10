#include <stdio.h>

void deletec(char *str, char ch)
{
    char* p=str;
    char* q=str;
    while (*p !='\0') {
        if (*p!=ch) {
            *q=*p;
            q++;
        }
        p++;
    }
    *q='\0';
}
namespace{
int main()
{
    char str[100] = "hello world, welcome to C programming!";
    char ch;

    printf("原字符串为：%s\n", str);
    printf("请输入要删除的字符：");
    scanf("%c", &ch);

    deletec(str, ch);

    printf("删除字符 '%c' 后的字符串为：%s\n", ch, str);

    return 0;
}
}