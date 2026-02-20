# include <iostream>
#include <vector>

using namespace std;
// condition -- floor(n/2) < population

int main(){
	vector<int> nums = {1,2,2,1,1};

	int n = nums.size();

	for (int val : nums){
		int freq = 0;

		for (int ele: nums){
			if (ele == val){
				freq++;
			}
		}
		if(freq > n/2){
			cout << "Majority element: " << val << endl;
			return 0;
		}
	}


	return 0;
}