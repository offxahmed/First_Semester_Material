// Online C++ compiler to run C++ program online
#include <iostream>
#include<array>
#include <climits>
using namespace std;

int main() {
    int maxSum=INT_MIN;
    int array[]={1,-2,7,-4,15,-13};
    
  int n=6;
  for(int start=0;start<=n;start++){
      int currentSum=0;
      for(int end=start;end<n;end++){
             currentSum+=array[end];
             maxSum=max(currentSum,maxSum); //compare two values 
          }
          
      }
     cout<<"maximum sub array is "<<maxSum<<endl;
  

    return 0;
}