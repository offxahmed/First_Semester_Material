// Online C++ compiler to run C++ program online
#include <iostream>
#include<climits>
#include<array>
using namespace std;
int main() {
    int size=4;
int marks[]={15,10,20,5};
int index;
int smallest=INT_MAX;
for(int i=0; i<size; i++){
    if(marks[i]<smallest) {
        smallest=marks[i];
        index=i;
    }
}
cout<<index<<endl;
    return 0;
}