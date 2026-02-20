# include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
// condition -- floor(n/2) < population
// we will sort the vector
// will update it with counting

int main(){
	vector<int> nums = {1,2,2,1,1};

	sort(nums.begin(), nums.end());

	int n = nums.size();

	int freq = 1;
	int ans = nums[0];

	for (int i = 0; i < n; i++){
		if (nums[i] == nums[i-1]){
			freq++;
		}else{
			freq = 1;
			ans = nums[i];
		}
		if (freq > n/2){
			cout << ans;
			
		}
	}

	return 0;
}