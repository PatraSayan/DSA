#include <iostream>

void recursion(int i, int n);

int main(){
    recursion(1,5);
    return 0;
}

void recursion(int i, int n){
    if (i > n){
        return;
    }
    recursion(i+1, n);
    std::cout << i <<"\n";
}