# include <iostream>

int binToDecimal(int binNum);

int main(){

    int binNum = 10110;
    std::cout << binToDecimal(binNum);
    
    return 0;
}

int binToDecimal(int binNum){
    int ans = 0, pow = 1;
    while (binNum > 0){
        int rem = binNum % 10;
        ans += rem * pow;

        binNum /= 10;
        pow *= 2;

    }
    

    return ans;
}