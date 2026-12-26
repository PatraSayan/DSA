# include <iostream>

using namespace std;

int main(){

    int arr[5] = {1, 2, -3, 4, 5};
    int max_sum  = INT_MIN;
    int size = sizeof(arr) / sizeof(arr[0]);

    int curr_sum = 0;
    for (int i = 0; i < size; i++ ){
        curr_sum += arr[i];
        max_sum = max(max_sum, curr_sum);
        if (curr_sum < 0){
            curr_sum = 0;
        }
    }
    cout << max_sum;

    return 0;
}

