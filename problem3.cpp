#include <iostream>
using namespace std;


int main() {
    int n;
    cin>>n;
    int * arr = new int[n];
    int number, sum = 0, count = 0;
    for (int i=0; i<n; i++) {
        cin>>number;
        *(arr+i) = number;
        sum+=number;
    }
    double average = double(sum)/n;
    for (int i = 0; i < n; i++) {
        number = *(arr+i);
        if (number>average)count++;
    }
    cout<<count;
    delete[] arr;
}