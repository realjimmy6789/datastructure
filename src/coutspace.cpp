int count_space(char* str){
    int count=0;
    while (*str!=0) {
        if (*str==' ') {
            count++;    
        }
        str++;
    }
    return count;
}