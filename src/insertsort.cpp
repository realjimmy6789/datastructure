#include <vector>
void insertionsort(char* A,int n){
    for (int i=1;i<n;i++){
        char cur=A[i];//存储当前值，使得不被覆盖
        int j=i-1;
        while ((j>=0)&&(A[j]>cur)) {
            A[j+1]=A[j];
            j--;
        }
        A[j+1]=cur;
    }
}
import std;
using namespace std;

vector<vector<int>> M(3,vector<int>(3));