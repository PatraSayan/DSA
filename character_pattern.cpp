# include <iostream>

int main(){

    int num1 = 5;
    for(int i = 0; i < num1; i++){ // outer
        char ch = 'A';  // here because after 2nd looop exis the character again will start in A.
        for (int j = 0; j < num1; j++){ // inner
            std::cout << ch << " ";    //"*" replace with any thing and j.
            ch = ch +1;
        }
        std::cout << "\n";

    }



    return 0;
}

/*
charcter store as ASCII Value . Type conversion will be done here
*/