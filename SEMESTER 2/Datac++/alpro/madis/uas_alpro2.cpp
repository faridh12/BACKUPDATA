#include<iostream>
using namespace std;

void selectionsort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        int minIndex=i;

        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[minIndex]){
                minIndex=j;
            }
        }

        if(minIndex!=i){
            swap(arr[i],arr[minIndex]);
        }
    }
}

void tampilarray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int arr[]={12,3,6,9,10,15,17,20};
    int n=8;

    cout<<"Array sebelum di urutkan: ";
    tampilarray(arr,n);

    selectionsort(arr,n);

    cout<<"Array setelah di urutkan :";
    tampilarray(arr,n);

    return 0;
}