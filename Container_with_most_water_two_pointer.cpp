# include <iostream>
# include <vector>
using namespace std;

int main(){

	vector<int> height = {1,8,6,2,5,4,8,3,7};

	int maxwater = 0;
	int lp = 0;
	int rp = height.size() - 1;

	while(lp < rp){
		int width = rp - lp;
		int ht = min(height[lp], height[rp]);
		int curr_water = width * ht;
		maxwater = max(maxwater, curr_water);

		height[lp] < height[rp] ? lp ++: rp --;
	}
	cout << maxwater;

	return 0;
}