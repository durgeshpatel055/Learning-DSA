#include<iostream>
using namespace std;
 
void ReverseString(char word[], int n){
   
    int start = 0;
    int end = n-1;
    while(start <= end){
         swap(word[start], word[end]);
         start++;
         end--;
    }
    cout<<word<<endl;
}

int main(){ 

  char word[] = "codex";
  ReverseString(word,5);
    return 0;
}