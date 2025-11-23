// Online C++ compiler to run C++ program online
#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
void SortSruareArray(vector<int>&vec){
    vector<int>ans;// to store the abs values of array
    int leftPtr=0;
    int rightPtr=vec.size()-1;
    while (leftPtr<=rightPtr)
    {
        if(abs(vec[leftPtr])>abs(vec[rightPtr]))
        {
             ans.push_back(vec[leftPtr]*vec[leftPtr]);
             leftPtr++;
        }
        else 
        {
            ans.push_back(vec[rightPtr]*vec[rightPtr]);
            rightPtr--;
        }
    }
    reverse(ans.begin(),ans.end());
    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i] << "  ";
    }
    cout<<endl;
    return ;
}
int main() {
   vector<int>vec={-10,-3,2,4,5};
   SortSruareArray(vec);
   
    return 0;
}