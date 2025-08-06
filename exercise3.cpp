#include <iostream>
using namespace std;

class student{
    string name;
    int age,marks;
    public:
        void setName(string s){
            name=s;
        }
        void setAge(int a){
            if(a>=4&&a<=25){
                age=a;
            }
            else{
                cout<<"wrong age entered"<<endl;
            }
        }
        void setMarks(int a){
            if(a>=0&&a<=100){
                marks=a;
            }
            else{
                cout<<"wrong marks entered"<<endl;
            }
        }
        string getName(){
            
            return name;
            
        }
        int getAge(){
            
            return age;
            
        }
        int getMarks(){
            
            return marks;
            
        }
        void display(){
            cout<<name<<endl<<marks<<endl<<age<<endl;
        }
};

int main(){
    student s1;
    s1.setName("astitva");
    s1.setMarks(83);
    s1.setAge(22);
    cout<<s1.getName()<<endl;
    cout<<s1.getMarks()<<endl;
    cout<<s1.getAge()<<endl;
    
    
}