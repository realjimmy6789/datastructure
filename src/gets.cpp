import std;
void reversearr(int* arr,int n){
    int* p =arr;
    int* q=arr+n-1;
    int temp;
    while (p<q) {
        temp=*p;
        *p=*q;
        *q=temp;
        p++;
        q--;
    }
}

// int main(){
//     int a[5]={1,2,3,4,5};
//     reversearr(a, 5);
//     int *p=a;
//     for (auto& x : a) {
//         std::cout << *p;
//         p++;
//     }
// }