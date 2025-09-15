# include <iostream>

int main(){
    int n = 5;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < i+1; j++){
            std::cout << j+1 << " ";
        }
        std::cout << "\n";
    }

    return 0;
}