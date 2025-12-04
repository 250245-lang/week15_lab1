#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int* arr = new int[n];
    int number;
    for(int i=0; i<n; i++){
        cin>>number;
        *(arr+i) = number;
    }
    int previous = *(arr+n-1);
    int temp;
    for(int i=0; i<n; i++){
        temp = *(arr+i);
        *(arr+i) = previous;
        previous = temp;
    }
    
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    delete[] arr;
}