# include <iostream>
# include <vector>

using namespace std;

int main(){

	vector<int> nums = {2,7,11,15};
	int target = 17;
	vector<int> vec1;

	int n = nums.size();

	for (int st = 0; st < n ; st++){
		for (int end = 0; end < n; end++){
			if (nums[st] + nums[end] == target){
				vec1.push_back(nums[st]);
				vec1.push_back(nums[end]);
			}
		}
	}
	cout << vec1[0] <<"\n" << vec1[1];



	return 0;
}