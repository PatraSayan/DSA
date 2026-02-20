# include <iostream>
# include <vector>
# include <algorithm>

using namespace std;

int main(){
	vector<int> arr = {2,0,2,1,1,0,1,2,0,0};

	int n = arr.size();
	int count_0 = 0, count_1 = 0, count_2 = 0;

	for (int i = 0; i < n; i++){
		if(arr[i] == 0) count_0++;
		else if(arr[i] == 1) count_1++;
		else count_2++;
	}

	int idx = 0;
	for(int i = 0; i<count_0; i++){
		arr[idx++] = 0;
	}
	for(int i = 0; i < count_1; i++){
		arr[idx++] = 1;
	}
	for(int i =0; i < count_2; i++){
		arr[idx++] = 2;
	}

	for(int i = 0; i <n ; i++){
		cout << arr[i] <<" ";
	}

	return 0;
}