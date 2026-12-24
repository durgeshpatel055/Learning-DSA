#include<iostream>
#include<string>
using namespace std;


class Student {
    // Properties/attributes
     string name;
     int age;     

public:  
     float cgpa;

     void getPercentage(){
        cout<<(cgpa * 10)<<" % ";
     }

            // Setters function
            void SetName(string UpdateName){
            name = UpdateName;
            }

            void SetAge(int UpdateAge){
            age = UpdateAge;
            }


            // Getters functions
            string getName(){
            return name;
            }

            int getAge(){
            return age;
            }

};


int main(){
    Student s1;
    s1.SetName("durgesh");
    s1.SetAge(20);

    cout<<s1.getName()<<endl;
    cout<<s1.getAge();

    Student s2;

    return 0;
}
