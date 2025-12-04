#include <iostream>
using namespace std;

int main(){
    string text;
    getline(cin, text);
    
    int count=0;
    for(char c: text){
        switch(c){
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
                count++;
                break;
            default:break;
        }
    }
    cout<<count;
}
