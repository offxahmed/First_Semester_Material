// Online C++ compiler to run C++ program online
#include <iostream>
#include <string>
#include <array>
using namespace std;
int productofArray(int array[],int size){
    int product=1;
    for(int i=0;i<size;i++){
        product*=array[i];
    }
    return product;
}
int main() {
    int array[5]={1,3,4,5,6};
    cout<<productofArray(array,5)<<endl;
    

    return 0;
}