// Online C++ compiler to run C++ program online
#include <iostream>
#include<array>
#include <climits>
using namespace std;

int main() {
    int maxSum=INT_MIN;
    int array[]={3,-4,5,4,-1,7,-8};
     int currentSum=0;
     int n=7;
     for(int i=0;i<n;i++){
     currentSum+=array[i];
     maxSum=max(currentSum,maxSum); //compare two values 
     if (currentSum<0){
         currentSum=0;
     }
}
     cout<<"maximum sub array is "<<maxSum<<endl;
  

    return 0;
}