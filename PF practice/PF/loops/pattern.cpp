#include <iostream>
#include <climits>
#include <array>
using namespace std;
int main(){
    int n=4;
    int a=1;
    for(int i=0;i<n;i++){
        for (int j=1;j<=i+1;j++){
            cout<<a;
            a++;
        }
        cout<<endl;
    }
    return 0;
}