# include <iostream>
# include <vector>

using namespace std;

int main(){

	vector<int> vec1 = {7, 2, 5, 3, 6, 4, 10};

	int max_amount = INT_MIN;

	for (int i = 0; i < vec1.size(); i++){
		int new_sum = 0;
		for (int j = i; j <vec1.size();j++ ){
			new_sum = vec1[j] - vec1[i];
			max_amount = max(max_amount, new_sum);
		}
	}	
	cout << max_amount;


	return 0;
}