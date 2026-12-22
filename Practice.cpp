// #include <iostream>
// using namespace std;
// class Teacher{
//     private:
// int salary;
// public:
// string name;
// string branch;
// Teacher(){
//     cout<<"Non parameterized constructer"<<endl;
// }

// Teacher(string name,string branch,int s){
//     this->name=name;
//     this->branch=branch;
//     salary=s;
// }


// Teacher(Teacher& t3){
//     name=t3.name;
//     cout<<name<<endl;
// }


// void Display(){
//     cout<<name<<" "<<branch<<" "<<endl;
// }
// };


// int main(){
//     Teacher t1;
//     Teacher t2("Dhruv","AIML",25000000);
//     cin>>t1.name;
//     cin>>t1.branch;
//     t1.Display();
//     t2.Display();
//     Teacher t4(t2);
// }






//Shallow copy and deep copy 
// #include <iostream>
// using namespace std;

// class Student{
//     public:
//     string name;
//     string branch;
//     double* cgpa;
// Student(string n,string b,int cg){
//     name=n;
//     branch=b;
//     cgpa=new double;
//     *cgpa=cg;
// }

// Student(Student& s){
//     name=s.name;
//     branch=s.branch;
//     cgpa=new double;
//     *cgpa=*s.cgpa;
// }

// };

// int  main(){
//     Student s1("Dhruv","AIML",9.5);
//    Student s2(s1);
//    *s2.cgpa=9.6;
//    cout<<*s1.cgpa<<endl;

// };



// #include <iostream>
// using namespace std;

// class parent{
// public:
// string name;
// string Branch;
// parent(){
//    cout<<"Pa"<<endl;
// }
// };

// class Childern:public parent{
// public:
// int roll;
// Childern(int roll){
// this->roll=roll;
// }
// void Display(){
//     cout<<name<<" "<<Branch<<" "<<roll<<endl;
// }
// };


// int main(){
//     // parent p("Dhruv","AIML");
//     Childern c(68);
// c.name="Dhruv Sharma";
// c.Branch="AIML";
// c.Display();
// }


//Abstraction

// #include <iostream>
// using namespace std;

// class parent{
//     public:
//     virtual void display()=0;
// };

// class child:public parent{

//     public:
//     void display() override{
// cout<<"Dogs bark";
//     }
// };

// int main(){
// child c;
// c.display();
// }


// 1session comp 

// #include <iostream>
// using namespace std;

// int a=10;
// int main(){
//     int a=20;
//     cout<<a<<" "<<::a<<endl;
// }

// #include <iostream>
// using namespace std;

// namespace aiml{
//     string name="Dhruv";
// }

// namespace aiml2{
//     string name="Dishita";
// }
// int main(){
//     cout<<aiml::name<<endl;
//     cout<<aiml2::name<<endl;

// }


// #include <iostream>
// using namespace std;

// namespace aiml{
//     class student{
//         public:
//         void display(){
//             cout<<"My name is Dhruv Sharma";
//         }
//     };
// }

// int main(){
//     aiml::student s;
//     s.display();
// }



// #include <iostream>
// using namespace std;
   
// inline int fun(int x){
//     return x*x;
// }

// int main(){
//     cout<<fun(2)<<endl;
// }



// #include <iostream>
// #include<vector>
// using namespace std;


// class p{
//     public:
// vector<int> v={1,2,3,4,5};
// void display(){
// for(auto x:v){
// cout<<x<<endl;
// }
// }
// };

// int main(){
//     p c;
//     c.display();
// }



// #include <iostream>
// using namespace std;

// class parent{
//     public:
//     string name;
//    void fun();
// };
// void parent::fun(){
//     cout<<"Print"<<endl;
// }

// int main(){
//     parent p;
//       p.name = "Dhruv Sharma"; 
//     p.fun();
//     return 0;
// }



//Friend
// #include <iostream>
// using namespace std;

// class parent{
//     private:
// int no;
// public:
// parent(int x){
//     no=x;
// }

// friend void fun(parent& s);

// };

// void fun(parent& s){
//     cout<<s.no<<endl;
// }

// int main(){
// parent p(5);
// fun(p);
// }


//Friend class
// #include <iostream>
// using namespace std;

// class teacher{
//     private:
//     string name="Dhruv";
//     public:
//     friend class student;
    
// };

// class student{
//     public:
//     void Display(teacher& t){
//         cout<<t.name<<endl;
//     }
// };


// int main(){
// teacher t1;
// student s1;
// s1.Display(t1);


// }



//Const

// #include <iostream>
// using namespace std;


// int fun(const int x){
//     cout<<x<<endl;
// }

// int main(){
// cout<<fun(10)<<endl;

// }




// #include <iostream>
// using namespace std;

// class parent{
//     public:
//     static int x;
// static void fun(){
//     cout<<x<<endl;
// }
// };

// int parent::x=10;
// int main(){
//     parent::fun();
//     cout<<parent::x<<endl;
// }


// class parent{
//     public:
//     void fun();
// };

// void parent::fun(){
//     cout<<"dfg"<<endl;
// }

// int main(){
//     parent p;
//     p.fun();
// }





// //Ques 1
// #include <iostream>
// using namespace std;

// int fun1(int x){
//     x=10;
//     return x;
// }

// int fun2(int& y){
// y=10;
// return y;
// }

// int fun3(int* z){
//     *z=10;
//     return *z;
// }

// int main(){
//     int x=2;
//     cout<<x<<endl;
//     cout<<"Call by value";
//     cout<<fun1(x)<<endl;

//     cout<<x<<endl;
//     cout<<"reference";
//     cout<<fun2(x)<<endl;
// int y=5;
//     cout<<y<<endl;
//     cout<<"Adress";
//     cout<<fun3(&y)<<endl;
// }



//Ques 3
// #include <iostream>
// using namespace std;


// class func{
//     public:

  
//     inline int fun1(int x){
//         return x*x;
//     }
  
//     void fun2(int x,int y=5){
//         cout<<x+y<<endl;
//     }

//     void fun3(int x,int y){
//         cout<<x-y<<endl;
//     }

//     void fun3(double x,double y){
//         cout<<x-y<<endl;
//     }

// };


// int main(){
//     func f;
//     cout<<f.fun1(5)<<endl;
//     f.fun2(3);
//     f.fun3(5,3);
//     f.fun3(5.2023,2.0136);
// }



//Ques 4
// #include <iostream>
// using namespace std;

// class parent{
//     private:
//     int arr[5]={1,2,3,4,5};
//     public:
//     void display(){
//         for(auto x:arr){
//             cout<<x<<" ";
//         }
//     }
// };

// int main(){
//     parent p;
//     p.display();
// }



// //Ques 5
// #include <iostream>
// using namespace std;

// class bank{
//     private:
//     int balance;
//     int an;
//     public:
//     string name;
//     bank(string n,int b,int a){
//         name=n;
//         balance=b;
//         an=a;
//     }

//     void deposite(int x){
//         balance=balance+x;
//     }
//     void withdrawl(int x){
// balance=balance-x;
//     }

//     void display(){
//         cout<<balance<<endl;
//     }
// };



// int main(){
// bank b("Dhruv",500000,3250);
// b.withdrawl(50000);
// b.deposite(200);
// b.display();
// }


//Ques 6
// #include <iostream>
// using namespace std;

// class parent{
//     public:
//     parent(int x){
//         cout<<x<<endl;
//     }
//     void display(int x){
//         cout<<x<<endl;
//     }
//    ~parent(){
//     cout<<"I am destructor"<<endl;
//    }
// };


// int main(){
// parent p(5);
// p.display(6);
// }



// //Ques 7
// #include <iostream>
// using namespace std;

// class parent{
//     public:
//     int x;
// };

// parent no(parent& a){
//     parent b;
//     b.x=a.x;
//     return b;
// }

// int main(){
//     parent p;
//     p.x=5;
//     parent d=no(p);
//     cout<<d.x<<endl;
// }

