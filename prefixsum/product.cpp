#include<iostream>
using namespace std;

int main() {
    // int arr[5] = {1, 2, 3, 4, 5};
    // int copy[5];
    // for(int i = 0; i < 5; i++) {
    //      copy[i] = arr[i];
    // }

    // // Step 1: Find total product
    // int product = 1;
    // for(int i = 0; i < 5; i++) {
    //     product *= arr[i];
    // }

    // // Step 2: Replace every element with the product
    // for(int i = 0; i < 5; i++) {
    //     arr[i] = product;
    // }

    // for(int i=0;i<5;i++){
        
    //     arr[i] /= copy[i];
    
    // }

    // for(int i=0;i<5;i++){
    //     cout<<arr[i]<<" ";
    // }

   int arr[4] = {1,2,3,4};
   int pre[4];
   int p = 1;
   pre[0] = p;
   for(int i=1;i<4;i++){
       pre[i] = p;
       p *= arr[i];
   }
   for(int i=0;i<4;i++){
       cout<<pre[i]<<" ";
   }
   p = arr[3];
   for(int i=2;i>=0;i--){
       pre[i] *= p;
       p *= arr[i];

   }
}

