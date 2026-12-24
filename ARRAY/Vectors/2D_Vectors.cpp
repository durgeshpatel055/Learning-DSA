#include<iostream>
#include<vector>
using namespace std;


int main(){

    // vector<vector<int>> matrix = {{1,2,3},
    //                               {4,5,6},
    //                               {7,8,9}};

    // for(int i=0; i<matrix.size(); i++){
    //     for(int j=0; j<matrix[i].size(); j++){
    //     cout<<matrix[i][j]<<"   ";
    //     }
    //     cout<<endl;
    // }

    

    vector<int> v;
    for(int i=0; i<5; i++){
       v.push_back(i);

    }
    cout<<"size = "<<v.size()<<endl;
    cout<<"capacity = "<<v.capacity();







    return 0;
}