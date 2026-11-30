#include<iostream>
#include<vector>
using namespace std;
void print(vector<int>& arr) {
    for(int ele : arr) {
        cout << ele << " ";
    }
    cout << endl;
}
int main(){
     vector<int> arr = {6,5,4,3,2,1};
    int n = arr.size();
    print(arr);
    for(int j=0;j<n-1;j++)   {
       int mn= arr[j],mnIx= j;
       for(int i =j;i<n;i++){
        if(arr[i]<mn){
            mn = arr[i];
            mnIx= i;
        }
       }
       swap(arr[j],arr[mnIx]);
}
print(arr);
}