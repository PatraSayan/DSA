# include <iostream>

void recursion(int i, int sum);

int main(){
    recursion(5,0);
    return 0;
}

void recursion(int i, int sum){
    if (i < 1){
        std::cout << sum <<"\n";
        return;
    }
    recursion(i-1, sum + i);
}