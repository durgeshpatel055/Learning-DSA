#include<iostream>
#include<cstring>  //string headerFile
using namespace std;


void ToUpperCase(char word[], int n){
     for(int i=0; i<n; i++){
         char ch = word[i];
         if(ch>='A' && ch<= 'Z'){
               continue;
         }else{
           word[i] = ch - 'a' + 'A';
         }

     }
     cout<<word<<endl;

}



int main(){

char word[] = "ABCDEr";
ToUpperCase(word, strlen(word));


    return 0;
}