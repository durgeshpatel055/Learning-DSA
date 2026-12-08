#include<iostream>
using namespace std;



// int main(){
//     int students[3][3] = {{100,100,100},
//                           {67,89,90},
//                           {56,77,69}};

//     cout<<students[2][2]; //access the values of 2d array using index starts with 0
//     return 0;
// }



int main(){
  
     int arr[3][4];
     int n = 3;
     int m = 4;

    //  input array elements
     for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>arr[i][j];
        }
     }

    // print array elements
     for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
     }


    return 0;
}

