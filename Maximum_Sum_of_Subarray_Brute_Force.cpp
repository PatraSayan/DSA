# include  <iostream>
using namespace std;

// array = {1,2,3}
// array = {1}, {2}, {3}, {1,2}, {2,3}, {1,2,3}

int main(){
	int arr[6] = {-1, -2, 3, 4,-7, 5}; // array
	int n = sizeof(arr)/ sizeof(arr[0]);
	cout<< n <<"\n";

	int max_Sum = INT_MIN;

	for (int st = 0; st < n; st++){
		int curr_sum = 0;
		for (int end = st; end < n; end++){
			curr_sum += arr[end];
			max_Sum = max(curr_sum, max_Sum);
		}
	}
	cout << max_Sum;

	return 0;
}