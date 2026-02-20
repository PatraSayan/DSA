# include <iostream>
# include <vector>

using namespace std;

// the array is a sorted array
// we can use a sorted approach
// 2 pointers approach
// i pointer - start
// j pointer - end
// i +j -- > sum 
// pair_sum > target or < target oor == target
// pair sum big --  last one is big. so update the j
// pair sum small -- first one is small. so update i

int main(){

	vector<int> nums = {2,7,11,15};
	int n = nums.size();
	int target = 9;
	vector <int> vec;

	int i = 0;
	int j = n-1;

	while(i < j){
		int pair_sum = nums[i] + nums[j];
		if (pair_sum > target){
			j--;
		} else if(pair_sum < target){
			i++;
		} else{
			vec.push_back(nums[i]);
			vec.push_back(nums[j]);
			break;
		}
	}
	cout << vec[0] <<" and " << vec[1];

	return 0;
}