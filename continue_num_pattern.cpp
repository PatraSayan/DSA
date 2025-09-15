# include <iostream>

int main(){

    int num1 = 5;
    int num2 = 1;
    for(int i = 0; i < num1; i++){
        
        for (int j = 0; j < num1; j++){
            std::cout << num2 << " ";    //"*" replace with any thing and j.
            num2 ++;
        }
        std::cout << "\n";

    }
    return 0;
}
