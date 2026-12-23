//Ques 12,14
// #include <iostream>
// using namespace std;

// class compno{
//     int a;
//     int b;
//     public:
//     compno(int a,int b){
//         this->a=a;
//         this->b=b;
//     }

//     void operator-(){
//         a=-a;
//         b=-b;
//     }

//     compno operator+(compno c){
//         compno c1(0,0);
//         c1.a=a+c.a;
//         c1.b=b+c.b;
//         return c1;
//     }

// void display(){
//     cout<<a;
//     if(b<0){
//         cout<<b<<"i";
//         return;

//     }
//     cout<<"+"<<b<<"i"<<endl;
// }

// };

// int main(){
// compno c2(1,2);
// compno c3(2,3);
// compno c4=c2+c3;
// c4.display();
// -c4;
// c4.display();
// }


#include <iostream>
using namespace std;

class Name{
    public:
    void name(){
        cout<<"Dhruv Sharma"<<endl;
    }
};

class Marks:public Name{
    public:
    void marks(){
        cout<<97<<endl;
    }

};

class Rollno:public Marks{
    public:
    void rollno(){
        cout<<68<<endl;
    }
};

int main(){
    Marks a;
    cout<<"Single Level Inheritance"<<endl;
    a.name();
    a.marks();
    cout<<"Multilevel Inheritance"<<endl;
    Rollno b;
    b.name();
    b.marks();
    b.rollno();
}
