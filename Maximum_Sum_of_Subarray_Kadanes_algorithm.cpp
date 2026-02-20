# include <iostream>
using namespace std;

int main(){
	int n = 5;
	int arr[5] = {3,-4,1,2,5};

	int max_sum = INT_MIN;
	int curr_sum = 0;

	for (int i = 0; i < n; i++){
		curr_sum += arr[i];	
		max_sum = max(curr_sum, max_sum);
		if (curr_sum < 0){
		curr_sum = 0;
	}
	}
	cout << max_sum;


	return 0;
}