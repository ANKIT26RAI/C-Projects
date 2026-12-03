#include <bits/stdc++.h>
using namespace std;
class Student{
private :
int rollno;
string name;
float marks;

public :
Student(){}
Student (int rollno, string name, float marks): rollno(rollno), name(name), marks(marks){
    
}
int getrollNo(){
    return rollno;
}
void setDetails(){
    cout<<"Enter the roll no : ";
    cin>>rollno;
    cout<<"Enter the marks : ";
    cin>>marks;
    cout<<"Enter the name : ";
    getline(cin>>ws,name);
}
void displayDetails(){
    cout<<"Roll No : "<<rollno<<endl;
    cout<<"Marks : "<<marks<<endl;
    cout<<"Name : "<<name<<endl;
}

};
int main(){
      int n;
cout<<"Number of Students: "<<endl;
cin>>n;

    vector<Student> student;
for(int i=0;i<n;i++){
  Student s;
s.setDetails();
student.push_back(s);

}

for(int i=0;i<student.size();i++){
student[i].displayDetails();
}
   //Search logic By rollno
   

}