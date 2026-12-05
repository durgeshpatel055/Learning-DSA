#include<iostream>
using namespace std;

// function to print the sorted array!
void printArr(int arr[], int n){
   for(int i=0; i<n; i++){
     cout<<arr[i]<<" ";
   }
   cout<<endl;
}



// function to do insertion sorting
void Insertionsort(int arr[], int n ){

 for(int i=1; i<n; i++){
   int curr = arr[i];
   int prev = i-1;
   while(prev >= 0 && arr[prev] > curr){
       swap(arr[prev], arr[prev+1]);
       prev--;
   }
     arr[prev+1]  = curr;

 }
  printArr(arr,n); //function call


}



int main(){
  int arr[] = {5,4,1,3,2};
  int n = sizeof(arr)/sizeof(int);

  Insertionsort(arr,n); //function call


    return 0;
}