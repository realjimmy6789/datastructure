void removefilename(char* url){
    char *p=url;
    while (*p!=0) {
        p++;
    }
    while (p>url && *p!='/') {
        p--;
    }
    *p=0;
}