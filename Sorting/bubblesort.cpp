
#include<iostream>
#include<vector>
using namespace std;

void print(vector<int>& arr) {
    for(int ele : arr) {
        cout << ele << " ";
    }
    cout << endl;
}

int main() {
    vector<int> arr = {4, 3, 5, 1, 2};

    int n = arr.size();

    print(arr);


    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            int swaps =0;
            if(arr[j] > arr[j+1]) {
                swap(arr[i],arr[i+1]);
                swaps++;
            }
        }
        if (swaps == 0){
            break;
        }
    }

    print(arr);
}
