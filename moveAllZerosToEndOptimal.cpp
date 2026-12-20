
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void moveZeros(vector<int>& arr) {
    int j = 0;

    for(int i = 0; i < arr.size(); i++) {
        if(arr[i] != 0) {
            swap(arr[i], arr[j]);
            j++;
        }
    }
}

int main() {
    vector<int> arr = {1, 0, 2, 0, 3, 4, 0, 5};

    moveZeros(arr);

    for(int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
