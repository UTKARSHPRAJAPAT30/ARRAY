/*optimal approach*/
#include <iostream>
#include <vector>
using namespace std;

void leftRotateArrayByN(vector<int> &arr, int n){
    reverse(arr.begin(), arr.begin()+n);
    reverse(arr.begin()+n, arr.end());
    reverse(arr.begin(), arr.end());
}

int main(){
    vector<int> arr={1,2,3,4,5};
    int n=2;
    leftRotateArrayByN(arr, n);
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}



/*using without vector*/
/*void leftRotateArrayByN(int arr[], int d, int n) {
    reverse(arr, arr + d);
    reverse(arr + d, arr + n);
    reverse(arr, arr + n);
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int d = 2;
    int n = 5;
    leftRotateArrayByN(arr, d, n);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
    */