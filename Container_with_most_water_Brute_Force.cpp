# include <iostream>
# include <vector>
using namespace std;

int main(){

	vector<int> height = {1,8,6,2,5,4,8,3,7};

	int water = INT_MIN;

	for(int i = 0; i< height.size(); i++){
		for(int j = i+1; j< height.size(); j++){
			int length = min(height[i], height[j]);
			water = max(water, length * (j-i));
		}
	}
	cout << water;


	return 0;
}