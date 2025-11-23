// Online C++ compiler to run C++ program online
#include <iostream>
#include<climits>
#include<array>
using namespace std;
void changeArr(int arr[],int size){
for(int i=0;i<size;i++){
    arr[i]=arr[i]*2;
    }
    return ;
}

int main() {
   int arr[]={1,2,3};
changeArr(arr,3);
for(int i=0;i<3;i++){
    cout<<arr[i]<<endl;
}

    return 0;
}