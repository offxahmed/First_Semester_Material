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
    student s;
    cout << "marks  "<<endl;
    cin>>s.marks;
    cout << "average  "<<endl;
     cin>>s.avg ;
     cout << "grade  "<<endl;
      cin>>s.grade;
      cout << "roll  "<<endl;
       cin>>s.rollNo;
    
   cout << "marks is "<<s.marks<<endl;
   cout << "roll no  is "<<s.rollNo<<endl;
   cout << "grade is "<<s.grade<<endl;
   cout << "average  is "<<s.avg<<endl;

    return 0;
}