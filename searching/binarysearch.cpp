#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int arr[10] = {4,18,2,8,21,9,5,11,67,33};
    int target = 67;
    sort(arr, arr + 10);

    for(int i = 0; i < 10; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    int lo = 0;
    int hi = 9;
    while(lo <= hi){
        int mid = lo + (hi - lo) / 2;
        if(arr[mid] == target){
            cout << "Found at index: " << mid << endl;
            break;
        }
        else if(arr[mid] < target){
            lo = mid + 1;
        }
        else{
            hi = mid - 1;
        }
    }

    return 0;
}
