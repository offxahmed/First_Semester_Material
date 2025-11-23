// Online C++ compiler to run C++ program online
#include <iostream>
#include <cstring>
using namespace std;
void Reverse(int array[],int size){
    int st=0;
    int end=size-1;
    int temp;
    while(st<end){
        temp=array[st];
        array[st]=array[end];
        array[end]=temp;
        st++;
        end--;
    }
}
int main() {
int array[]={1,2,3,4,5,6};
int size=6;
    Reverse(array,size);
    for(int i=0;i<size;i++){
       cout<<array[i]<<"  ";
    }
    
    
    return 0;
}