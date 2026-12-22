// // // #include <iostream>
// // // using namespace std;

// // // class Student{
// // //     private:
// // //    int salary;
// // //     public:
// // //     int name;
// // //     int roll;
// // //     Student(int s,int n,int roll){
// // // name=n;
// // // salary=s;
// // // roll=roll;
// // //     }
// // //     void Display(){
// // //         cout<<name<<roll<<salary<<endl;
// // //     }
// // // };


// // // int main(){
// // // Student s(11,55,20);
// // // s.Display();
// // //  }


// // // #include <iostream>
// // // using namespace std;

// // // int a=5;
// // // int main(){
// // //     int a=6;
// // //     cout<<a<<endl;
// // //     cout<<::a<<endl;
// // // }


// // // #include <iostream>
// // // using namespace std;
// // // class  student{
// // //     public:
// // //     int name;
// // //     void display();
// // // };
// // // void student::display(){
// // //     cout<<name<<endl;
// // // }

// // // int main(){
// // //     student a;
// // //     a.name=41;
// // //     a.display();
// // // }



// // // #include <iostream>
// // // using namespace std;

// // // namespace aiml{
// // // string name="Dhruv";
// // // }

// // // namespace dl{
// // //    string name="Vikas";
// // // }

// // // int main(){
// // //     cout<<aiml::name<<endl;
// // //     cout<<dl::name<<endl;
// // // }



// // #include <iostream>
// // using namespace std;

// // class student{
// //     public:
// // int display(int n,int r=1){
// //     cout<<n<<r<<endl;
// // }
// // int display(int a){
// //     cout<<a<<endl;
// // }
// // };

// // int main(){
// //     student s;
// //     s.display(1,2);
// //     s.display(1);
// // }



// // #include <iostream>
// // using namespace std;

// // template<typename...Args>
// // void print(Args... args){
// //     (cout<<...<<args);
// // }


// // int main(){

// //     print(1,2,3,4,5);
// // }

// // #include <iostream>
// // using namespace std;
// // int main(){
// //     auto x=4;
// //     cout<<x<<endl;
// // }


// // #include <iostream>
// // using namespace std;

// // class stu{
// // public:
// // int arr[5]={1,2,3,4,5};
// // void display(){
// //     for(auto x:arr){
// //         cout<<x<<endl;
// //     }
// // }
// // };

// // int main(){
// //     stu s;
// //     s.display();
// // }




// #include <iostream>
// using namespace std;

// class stu{
// public:
// string name;
// int age;
// stu(string n,int a){
//     name=n;
//     age=a;
// }

// void copy(stu& a){
//     name=a.name;
//     age=a.age;
//     cout<<name<<age<<endl;
// }
// };


// int main(){
// stu s("Dhruv",69);
// stu s2("Dhruv",55);
// s.copy(s2);

// }


// #include <iostream>
// using namespace std;

// class stu{
//     public:
//     int marks;
// };

// stu fun(){
//     stu s;
//     s.marks=20;
//     return s;
// }

// int main(){
//     stu s2=fun();
//     cout<<s2.marks<<endl;
// }


// #include <iostream>
// using namespace std;

// class stu{
//     private:
//     int marks=20;
//     public:
//     friend void fun(stu s);
// };

// void fun(stu s){
//     cout<<s.marks<<endl;
// }


// int main(){
// stu s;
// fun(s);
// }



// #include <iostream>
// using namespace std;

// class A{
//     private:
//     int m=100;
//     public:
//     friend class B;

// };

// class B{
//     public:
//     void display(A obj){
//         cout<<obj.m<<endl;
//     }
// };

// int main(){
//     A a;
//     B b;
//     b.display(a);
// }


// #include <iostream>
// using namespace std;

// class stu{
//     public:
//     static int fun(){
//         cout<<1<<endl;
//     };

// };


// int main(){
//     stu a;
//     cout<<a.fun()<<endl;
//     cout<<stu::fun()<<endl;
// }


// #include <iostream>
// using namespace std;

// template<typename... Args>
// int fun(Args... arg){
//     return (arg+...);
// }

// int main(){
//     cout<<fun(1,2,3,4)<<endl;
// }



// #include <iostream>
// using namespace std;

// class Stu{
//     public:
// int marks;
// void Compare(Stu& s){
//     if(marks>s.marks){
//         cout<<"High"<<endl;
//     }
// }
// };


// int main(){
// Stu a;
// Stu b;
// a.marks=10;
// b.marks=50;
// b.Compare(a);

// }


// #include <iostream>
// using namespace std;

// class Stu{
//     public:
//     int marks;
// };
// Stu fun(){
// Stu s;
// s.marks=50;
// return s;
// }



// int main(){
// Stu s1=fun();
// cout<<s1.marks<<endl;
// }


// #include <iostream>
// using namespace std;

// class Stu{
//     private:
//     int a=10;
//     protected:
//     int b=20;
//     public:
// friend void fun(Stu& s);
// };
// void fun(Stu& s){
//     cout<<s.a<<" "<<s.b<<endl;
// }

// int main(){
//     Stu a;
//     fun(a);
// }


// #include <iostream>
// using namespace std;
// class Student;
// class Stu{
//     public:
//     int marks=40;
//     friend void fun(Stu a,Student b);

// };
// class Student{
//     public:
// int roll=69;
// friend void fun(Stu a,Student b);
// };

// void fun(Stu a,Student b){
//     cout<<a.marks<<b.roll<<endl;
// } 




// int main(){
// Stu a;
// Student b;
// fun(a,b);
// }


// #include <iostream>
// using namespace std;

// class stu{
//     int roll=30;
//     public:
//     int marks=10;
//     friend class b;
// };

// class b{
//     public:
//     void Display(stu& s){
//         cout<<s.roll<<s.marks<<endl;
//     }
// };
// int main(){
//   stu a;
//   b c;
//   c.Display(a);  
// }



// #include <iostream>
// using namespace std;
// inline int fun(int r){
//     return r*r;
// };

// int main(){
// cout<<fun(4);
// }


#include <iostream>
using namespace std;
class stu{
    public:
    static int a;
    static int fun(){
        cout<<"I am at the top";
        return 1;
    }

};

int stu::a=10;

int main(){
cout<<stu::a<<endl;
stu::fun();
stu s;
cout<<s.a<<endl;
cout<<s.fun()<<endl;

}