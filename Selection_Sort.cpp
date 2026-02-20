# include <iostream>
# include <vector>

using namespace std;

vector<int> Selection_Sort(vector<int> arr){
	int n = arr.size();

	for (int i = 0; i < n-1; i++){
		int smallestidx = i;

		for(int j = i+1; j <= n-1; j++){
			if (arr[j] < arr[smallestidx]){
				smallestidx = j;
			}
		}
		swap(arr[i],arr[smallestidx]);
	}
	return arr;
}

int main(){
	vector<int> arr = {4,1,5,2,3};

	vector<int> sorted = Selection_Sort(arr);

	for(int i = 0; i < sorted.size(); i++){
		cout << sorted[i] <<" ";
	}

	return 0;
}