#include<iostream>
#include<vector>
using namespace std;


int main(){
vector<int> vec1 = {1,2,3,4};
 cout<<"size : "<<vec1.size()<<endl; 
 cout<<"capacity : "<<vec1.capacity()<<endl;

vec1.push_back(5);

cout<<"size : "<<vec1.size()<<endl; 
 cout<<"capacity : "<<vec1.capacity()<<endl;

for(int i=0; i<vec1.size(); i++){
    cout<<vec1[i]<<" ";
}
 cout<<endl;
    return 0;
}