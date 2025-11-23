// Online C++ compiler to run C++ program online
#include <iostream>
#include <vector>
using namespace std;
int main() {
     int array[]={1,2,3,7,11};
     bool sortedflag=true;
        for(int i=1;i<6;i++){
            if(array[i]<=array[i-1]){
                sortedflag=false;
            }
        }
        cout<<sortedflag<<endl;
    
    return 0;
}