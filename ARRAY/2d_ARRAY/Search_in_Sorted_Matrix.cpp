#include<iostream>
using namespace std;

bool SearchInSortedMatrix(int matrix[4][4], int n, int m, int key){
    int i = 0; int j = m-1;

    while(i<n  &&  j>=0){
        if(matrix[i][j] == key){
            cout<<"element found at "<<"("<<i<<","<<j<<")";
            return true;
        }else if(matrix[i][j] > key){
            j--;

        }else{
            i++;
        }
    }

     cout<<"element Not found !"<<endl;
     return false;

}

int main(){

int matrix[4][4] = {{10,20,30,40},
                    {15,25,35,45},
                    {27,29,37,48},
                    {32,33,39,50}};


SearchInSortedMatrix(matrix,4,4,33);

    return 0;
}