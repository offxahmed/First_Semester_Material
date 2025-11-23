// Online C++ compiler to run C++ program online
#include <iostream>
#include <string>
#include <array>
using namespace std;
int main() {
    int array[]={1,2,1,2,1,2};
    int ans=0;
    for(int i=0;i<6;i++){
        if(i%2==0){
            ans+=array[i];
        }
        else{
            ans-=array[i];
        }
    }
    cout<<"difference btw is"<<ans<<endl;
    return 0;
} 