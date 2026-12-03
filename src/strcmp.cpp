#include <cstring>
int my_strcmp(char *str1,char *str2){
    while (*str1 && (*str1==*str2)) {
        str1++;
        str2++;
    }
    return static_cast<unsigned char>(*str1)-static_cast<unsigned char>(*str2);
}

void get_extension(const char *filenname,char* extension){
    int i=strlen(filenname) -1;
    while (i>=0&&filenname[i]!='.') {
        i--;
    }
    if (i>=0) {
        strcpy(extension, filenname+i+1);
    }else {
        strcpy(extension, "");
    }
}

void build_index_url(char* domain,char* index){
    strcpy(index, "https://www.");
    strcat(index, domain);
    strcat(index, "/index.html");
}