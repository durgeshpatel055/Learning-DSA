#include<iostream>
#include <string>
using namespace std;

class User {
   int id;
   string password;

 public:
 string username;


 User(int id){
   this->id = id;
 }

// Getters
  string GetPassword(){
    return password;
}


//  Setters
 void SetPassword(string password){
  this->password = password;
 }


};




int main(){
  User user1(101);
  user1.username = "durgeshpatel";
  user1.SetPassword("durgesh@123");


cout<<"username : "<<user1.username<<endl;
cout<<"password : "<<user1.GetPassword()<<endl;


    return 0;
}