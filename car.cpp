#include <iostream>
using namespace std;

class car{
    string brand;
    int model,year;

    public:
        car(string brand,int model, int year){
            this->brand=brand;
            this->model=model;
            this->year=year;
        }
        void display(){
            cout<<"brand: "<<brand<<endl<<"year: "<<year<<endl<<"model: "<<model<<endl<<endl;
        }
        void setYear(int a){
            if(a>1850&&a<2050){
                year=a;
            }
        }
};