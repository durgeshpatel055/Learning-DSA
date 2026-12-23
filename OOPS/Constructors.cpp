#include<iostream>
using namespace std;

class Student {
    string email;
    string name;
    
public:

 Student(string nameValue){
    cout<<"constructor is created\n";
    this->name = nameValue;
 }
    void printName(){
        cout<<name;
    }

    // getters
    string getName(){
        return name;
    }


};
int main(){
Student s1("Durgesh patel");
cout<<s1.getName();    



    return 0;
}