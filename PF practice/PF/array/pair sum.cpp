// Online C++ compiler to run C++ program online
#include <iostream>
#include <array>
using namespace std;

int main() {
    int array[]={2,7,11,15};
    int size=4;
    int pair=0;
    int targetSum=9;
    cout<<"elements  that sum upto target are  ";
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            if(array[i]+array[j]==targetSum){
               cout<< array[i]<<" "<<array[j];
             
            }
        }
    }
   
    return 0;
}