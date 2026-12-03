
#include <cctype>

void capitalize(char str[]){
    for (int i=0; str[i]!='\0'; i++) {
        str[i]=toupper(static_cast<unsigned char>(str[i]));
    }
}

void capitalize_ptr(char str[]){
    while (*str!='\0') {
        *str=toupper(static_cast<unsigned char>(*str));
        str++;
    }
}