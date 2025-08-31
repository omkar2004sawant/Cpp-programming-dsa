#include<iostream>
#include<vector>
using namespace std;
int sortc (vector<int>&nums){
    int l=0;
    int m=0;
    int h=nums.size()-1;

    while(m<=h){
        if(nums[m]==2){
            int temp=nums[m];
            nums[m]=nums[h];
            nums[h]=temp;
            h--;}
            else if(nums[m]==0){
                int temp=nums[m];
                nums[m]=nums[l];
                nums[l]=temp;
                l++;
                m++;

            }else m++;
        
    }return 0;
}
int main(){
    vector<int> v(10);
    for(int i=0;i<=v.size()-1;i++){
        cin>>v[i];
        

    }sortc(v);
    for(int i=0;i<=v.size()-1;i++){
        cout<<v[i];
    }

}