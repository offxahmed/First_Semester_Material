// Online C++ compiler to run C++ program online
#include <iostream>
#include<climits>
#include<array>
using namespace std;
int search(int arr[],int size,int target){
    for(int i=0;i<size;i++){
        if(arr[i]==target){
            return i;
        }
    }
    return -1;
}
int main() {
int arr[]={4,5,6,7,8,9,13,34,55,22};
int target=22;
cout<<"enter target"<<endl;
cin>>target;
int size=9;
cout<<search(arr,size,target)<<endl;
    return 0;
}