# include <iostream>

int main(){

    int n = 5;
    int arr[5] = {1,2,3,4,5};
    int maxsum = INT_MIN;
    int currsum = 0;
    for (int i = 0; i < n; i++){
        currsum += arr[i];
        maxsum = std::max(currsum, maxsum);
        if (currsum < 0){
            currsum = 0;
        }

    }
    std::cout << maxsum;

    return 0;
}
