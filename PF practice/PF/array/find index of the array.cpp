// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
 int search(int array[],int target,int N){
    for(int i=0;i<N;i++){
        if(array[i]==target){
            return i;
        }
    }
     return -1;
}
    
int main() {
    int array[]={1,2,3,4,5,6,7,89,9};
    int size=9;
    int n;
    cout<<"enter a number"<<endl;
    cin>>n;
     int result= search( array, n,size);
     if(result!=-1){
         cout<<"number"<<n<< "is at index  "<<result<<endl;
     }
     else{
         cout<<"number is not present in array"<<endl;
     }
    return 0;
}