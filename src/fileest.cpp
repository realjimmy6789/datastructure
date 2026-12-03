#include <cctype>
bool test_extension(const char* filename,const char* extensions){
    const char*p=filename;
    while (*p!=0) {
        p++;        
    }
    while (p>filename&&*p!='.') {
        p--;    
    }

    if (*p!='.') {
        return false;
    }

    const char* ext_p=p+1;
    
    while (*ext_p!='\0'&&*extensions!='\0') {
        if (toupper((unsigned char)*ext_p)!=toupper((unsigned char)*extensions)) {
            return false;
        }
        ext_p++;
        extensions++;
    }

    return *ext_p==0&&*extensions==0;
}
