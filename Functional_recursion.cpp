#include <iostream>

using namespace std;
int recursion(int n);

int main(){
    cout << recursion(5);
    return 0;
}

int recursion(int n){
    if (n==0){
        return 0;
    }
    return n + recursion(n-1);
}