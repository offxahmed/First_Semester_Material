// Online C++ compiler to run C++ program online
#include <iostream>
#include <climits>
using namespace std;
int MaxIndexArray(int array[],int size){
int Max=INT_MIN;
int MaxIndex=0;
    for(int i=0;i<size;i++){
        if(array[i]>Max){
           Max=array[i];
         MaxIndex= i;
        }
    }
    return MaxIndex;
}
int MinIndexArray(int array[],int size){
int Min=INT_MAX;
int MinIndex=0;
    for(int i=0;i<size;i++){
        if(array[i]<Min){
           Min=array[i];
          MinIndex=i;
        }
    }
    return MinIndex;
}
void swapMaxMin(int array[], int size) {
    int MaxIndex = MaxIndexArray(array, size); 
    int MinIndex = MinIndexArray(array, size); 
    swap(array[MaxIndex],array[MinIndex]);
    return ;
}

int main() {
   int array[9]={1,2,3,4,5,6,7,8,9};
   int size=9;
   cout<<"elements of array before swAp"<<endl;
  for(int i=0;i<size;i++){
      cout<<array[i]<<"  ";
  }
  cout<<endl;
   swapMaxMin(array,size);
    cout<<"elements of array After swAp"<<endl;
  for(int i=0;i<size;i++){
      cout<<array[i]<<"  ";
  }
   
    return 0;
}