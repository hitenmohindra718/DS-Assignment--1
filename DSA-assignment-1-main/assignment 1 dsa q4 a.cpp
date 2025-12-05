#include<iostream>
using namespace std;
void reverse(int arr[],int &n){
    int i =0;
    while(i <= (n-i-1) ){
        int temp ;
        temp = arr[i];
        arr[i]=arr[n-i-1];
        arr[n-i-1]=temp;
        i++;
    }
    return;
}
int main(){
    cout<<"enter number of elements in the array :" ;
    int n;
    cin>>n;
    int arr[n];
    cout<<"\nenter the elements of the array : \n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"\nafter reversing the array is \n";
    reverse(arr,n);
     for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}