#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
   vector<int> nums;
   nums.push_back(1);
   nums.push_back(2);
   nums.push_back(3);
   nums.push_back(1);
   nums.push_back(3);
   nums.push_back(1);
   nums.push_back(3);
   nums.push_back(2);
   nums.push_back(3);
   nums.push_back(2);
   nums.push_back(3); 
   nums.push_back(2);



       sort(nums.begin(),nums.end());
       cout<< nums[((nums.size())/2)+1];
}