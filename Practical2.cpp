//Ques 1.)Develop a program to demonstrate function overloading for performing operations on different data types. 

// #include <iostream>
// using namespace std;

// class Add{
//     public:
// int add(int a,int b){
//     return a+b;
// }

// double add(double a,double b){
//     return a+b;
// }

// string add(string a,string b){
//     return a+b;
// }

// };


// int main(){
// Add a;
// cout<<a.add(1,2)<<endl;
// cout<<a.add(2.2,5.3)<<endl;
// cout<<a.add("Dhruv","Sharma");
// }   


//Ques 3.)
// #include <iostream>
// using namespace std;

// class Distance{
//     int meter;
// public:
// Distance(int x){
// meter=x;
// }
// operator int(){
//     return meter;
// }


// };

// int main(){
// Distance d=100;
// int y=d;
// cout<<d;
// }


// Ques 4)Implement a program demonstrating single and multilevel inheritance using a real-world example.
// #include <iostream>
// using namespace std;

// class Student{
//     public:
//     void name(){
//         cout<<"Dhruv Sharma"<<endl;
//     }
// };

// class marks:public Student{
//     public:
//     void mar(){
//         cout<<25<<endl;
//     }
// };

// class rollno:public marks{
//     public:
//     void roll(){
//         cout<<68<<endl;
//     }
// };

// int main(){
// marks m;
// m.name();
// m.mar();
// cout<<"Multilevel"<<endl;
// rollno r;
// r.name();
// r.mar();
// r.roll();
// }


//Ques 5)Design a program to illustrate function overriding in derived classes.
// #include <iostream>
// using namespace std;

// class Teacher{
//     public:
// virtual void name(){
//     cout<<"Dhruv"<<endl;
// }
// };

// class Student:public Teacher{
//     public:
//     void name()override{
// cout<<"sharma ji"<<endl;
//     }
// };

// int main(){
//     Student s;
// Teacher* t=&s;
// t->name();
// }


//Ques 2.)
#include <iostream>
using namespace std;

class Student{
    int a;
    int b;
    public:
    Student(int a,int b){
        this->a=a;
        this->b=b;
    }
    void operator-(){
    a=-a;
    }

    void display(){
        cout<<a<<"+"<<b<<"i"<<endl;
    }

    Student operator+(Student s){
        Student s1(0,0);
        s1.a=a+s.a;
        s1.b=b+s.b;
          return s1;
    }

};

int main(){
Student s(1,2);
Student s5(3,4);
Student s6=s+s5;
s6.display();
-s6;
s6.display();
}