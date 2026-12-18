#include<iostream>
#include<cstring>
using namespace std;

bool ValidPalindrome(char word[], int n){

int start = 0;
int end = n-1;
   while(start < end){
       if(word[start] != word[end] ){
           cout<<"not palindrome";
           return false;
        }
        start++;
        end--;
   }
    cout<<"valid palindrome";
    return true;
}


int main(){
    char word[] = "madam";
    ValidPalindrome(word,strlen(word));
    return 0;
}