// Online C++ compiler to run C++ program online
#include <iostream>
#include<array>
#include<climits>
using namespace std;
int largestNumIndex(int array[],int size){
    int max=INT_MIN;
    int maxIndex=0;
    for(int i=0;i<size;i++){
        if(array[i]>max)
        {
            max=array[i];
            maxIndex=i;
        }
    }
    return maxIndex;
}
int main() {
    int size=10;
    int array[]={1,2,3,4,5,4,3,2,-8,0};
    
    int largestIndex=largestNumIndex(array,size);
    array[largestIndex]=-1;
    int SecondLargestIndex=largestNumIndex(array,size);
    cout<<array[SecondLargestIndex]<<endl;
    return 0;
}