// Online C++ compiler to run C++ program online
#include <iostream>
#include<string>
#include<array>
#include<vector>
using namespace std;

int main() {
    int array[]={1,2,3,4,5,6,7,4,8};
    int targetSum=5;
    int pairs=0;
    int size=8;
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
                for(int k=j+1;j<size;j++){
                    if(array[i]+array[j]+array[k]==targetSum){
                     pairs++;
                }
            }
        }
    }
    cout << "pairs are"<<pairs<<endl;

    return 0;
}