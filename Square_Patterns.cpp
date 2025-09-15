# include <iostream>

int main(){

    int num1 = 4;
    for(int i = 0; i < num1; i++){
        for (int j = 0; j < num1; j++){
            std::cout << "*" << " ";    //"*" replace with any thing and j.
        }
        std::cout << "\n";

    }



    return 0;
}

// squre pattern
/*
n = 4
1234
1234
1234
1234
*/