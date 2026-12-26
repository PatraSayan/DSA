#include <iostream>

void recursion(int i, int n);

int main(){

    recursion(5,5);
    return 0;
}

void recursion(int i, int n){
    if (i<1){
        return;
    }
    recursion(i-1,n);
    std::cout << i << "\n";
}