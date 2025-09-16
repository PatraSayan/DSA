# include <iostream>

int main(){

    int n = 5;
    int arr[5] = {1,2,3,4,5};
    int max_sum = INT_MIN;

    for (int st = 0; st < n; st ++){
        int curr_sum = 0;
        for (int end = st; end < n; end++){

            curr_sum += arr[end];
            max_sum = std::max(curr_sum, max_sum);

        }
    }
    std::cout << max_sum;

    return 0;
}