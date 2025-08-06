#include <iostream>
using namespace std;
 class Student{
    string name,branch,section;
    int roll_no,marks;
    static int count;
    public:
        static void updateCount(int a){
            count=a;
        }
        Student(string a,string b, string c, int d, int e ){
            name=a;
            branch=b;
            section=c;
            roll_no=d;
            marks=e;
            count++;
    }

    void display(){
        cout<<"name:"<<name<<endl<<"branch:"<<branch<<endl<<"section:"<<section<<endl<<"roll_no:"<<roll_no<<endl<<"marks:"<<marks<<endl<<count<<endl<<endl;
    }
 };
int Student::count=0;
 int main(){
   
    Student A("Astitva Sharma","IT","A",31,83);
    A.updateCount(95);
    Student B("Ashutosh Yadav","IT","A",30,68);
    Student C("Ayush","IT","A",32,62);
    Student D("Dhruv","IT","A",43,73);
    
    A.display();
    B.display();
    C.display();
    D.display();
 }