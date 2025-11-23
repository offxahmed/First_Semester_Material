// Online C++ compiler to run C++ program online
#include <iostream>
#include<array>
#include<vector>
using namespace std;
int main() {
   int size=9;
    int array[]={1,2,3,4,5,4,3,2,1};
    int result=0;
    for(int i=0;i<size;i++){
        result=result^array[i];
    }
    cout<<"unique nmb is "<<result <<endl;
    return 0;
}