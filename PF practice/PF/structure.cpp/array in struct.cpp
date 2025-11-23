// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
struct student {
    int marks;
    float avg;
    char grade;
    int rollNo;
};
int main() {
    student s[3];
    for(int i=0;i<3;i++)
    {
    cout << "marks  "<<endl;
    cin>>s[i].marks;
    cout << "average  "<<endl;
    cin>>s[i].avg ;
    cout << "grade  "<<endl;
    cin>>s[i].grade;
    cout << "roll  "<<endl;
    cin>>s[i].rollNo;
    }
    for(int i=0;i<3;i++)
    {
   cout << "marks is "<<s[i].marks<<endl;
   cout << "roll no  is "<<s[i].rollNo<<endl;
   cout << "grade is "<<s[i].grade<<endl;
   cout << "average  is "<<s[i].avg<<endl;
    }
    return 0;
}