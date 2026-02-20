//Input: grid = [[1,3],[2,2]]
//Output: [2,4]
//Explanation: Number 2 is repeated and number 4 is missing so the //answer is [2,4].
# include <iostream>
# include <vector>

using namespace std;

vector<int> findMissingAndRepeatedValues(vector<vector<int>>& arr){
	vector<int> ans;
	int grid_size= arr.size();
	int n = grid_size * grid_size;
	for (int i = 0; i < n; i++){
		for (int j = i+1 ; j < n; j++){
			if (i == arr[j] && arr[i] == arr[j]){
				ans.push_back(arr[i]);
			}
			if (i != arr[j]){
				ans.push_back(i);
			}
		}
	}
	return ans;
}

int main(){
	vector<vector<int>> array = {{1,3},{2,2}};
	vector<int> ans;
	ans = findMissingAndRepeatedValues(array);

	for(int i = 0; i < ans.size(); i++){
		cout << i <<" ";
	}

	return 0;
}