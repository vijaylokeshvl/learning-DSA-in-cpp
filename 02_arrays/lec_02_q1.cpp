#include<bits/stdc++.h>
using namespace std;
void rotateByOne(int arr[],int n){
    int temp = arr[0];
    for(int i= 1; i<n-1;i++){
         arr[i-1] = arr[i];
    }
    arr[n-1] = temp;
}

void rotateByD(int arr[], int n, int d){
    d = d%n;
    while(d!=0){
        int temp = arr[0];
        for (int i = 1; i < n-1; i++)
        {
            arr[i-1] = arr[i];
        }
        arr[n-1] = temp;
        d--;
    }
}

int main(){
    int arr[]= {10,20,30,40,50,60};
    int n = sizeof(arr)/sizeof(arr[0]);
    // rotateByOne(arr,n);
    rotateByD(arr,n,3);
    for(auto i : arr){
        cout<<i<<" ";
    }
}