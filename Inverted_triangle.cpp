# include <iostream>

int main(){
    int n = 5;

    for (int i = 0; i < n; i++){

        for (int j = 0; j < i; j++ ){
            std::cout << "  ";
        }
        for (int j = 0; j < n-i; j++){
            std::cout << i+1<< " ";
        }
        std::cout << "\n";

    }


    return 0;
}