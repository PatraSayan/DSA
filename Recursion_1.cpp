# include <iostream>

void recursion(int i, int n);

int main(){

    int n = 5;
    recursion(1, n);

    return 0;
}

void recursion(int i, int n){

    if (i > n){
        return;
    }
    std::cout<<"Sayan"<<"\n";
    recursion(i+1, n);
}