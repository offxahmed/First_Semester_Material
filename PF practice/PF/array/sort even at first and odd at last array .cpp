// Online C++ compiler to run C++ program online
#include <iostream>
#include <climits>
using namespace std;
void sortEvenOdd(int array[],int size)
{
    int leftPtr=0;
    int rightPtr=size-1;
   while(leftPtr<rightPtr){
       if(array[leftPtr]%2==0){
           leftPtr++;
       }
       else if(array[rightPtr]%2!=0){
           rightPtr--;
       }
           else { 
            swap( array[leftPtr],array[rightPtr]);
           leftPtr++;
           rightPtr--;
           }
   }  
}
int main() {
   int array[10]={7,9,11,13,15,2,4,6,8,10};
   int size=10;
   sortEvenOdd(array,size);
  for(int i=0;i<size;i++){
      cout<<array[i]<<"  ";
 }
      cout<<endl;
    return 0;
}