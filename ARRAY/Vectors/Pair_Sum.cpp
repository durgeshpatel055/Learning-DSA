#include<iostream>
#include<vector>
using namespace std;

vector<int> pairsum(vector<int> vec,int target){
     int start = 0, end = vec.size()-1;
     int currsum = 0;
     vector<int> ans;

     while(start < end){
        currsum = vec[start] + vec[end];
        if(currsum == target){
             ans.push_back(start);
             ans.push_back(end);
             cout<<ans[0]<<","<<ans[1]<<endl;
             return ans;
        }else if(currsum > target){
            end--;
        }else{
            start++;
        }

     }

}


int main(){
vector<int> vec = {3,6,11,15};
int target = 21;

pairsum(vec, target);

    return 0;
}