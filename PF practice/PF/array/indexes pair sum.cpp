// Online C++ compiler to run C++ program online
#include <iostream>
#include <array>
using namespace std;

int main() {
    int array[]={2,7,11,15};
    int size=4;
    
    int targetSum=9;
    bool found=false;
    
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            if(array[i]+array[j]==targetSum){
               cout<<"elements indexes sum upto target are "<< i<<" "<<j;
                found=true;
            }
        }
    }
    if(!found){
        cout<<"elements indexes that sum upto target are not found"<<endl;
    }
   
    return 0;
}