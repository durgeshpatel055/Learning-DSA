#include<iostream>
using namespace std;


int diagonalSum(int matrix[4][4], int n){
    
int sum = 0;

for(int i=0; i<n; i++){  //rows
    for(int j=0; j<n; j++){ //coloms
          if(i == j){
             sum+= matrix[i][j];
          }
          else if(j == n-i-1){
             sum+= matrix[i][j];
          }
    }
}
  cout<<"Sum = "<<sum;
   return sum;
}


int main(){
 int matrix[4][4] = {{1,2,3,4},
                     {5,6,7,8},
                     {9,10,11,12},
                     {13,14,15,16}};

  int n = 4;
          

   diagonalSum(matrix, n);
    return 0;
}