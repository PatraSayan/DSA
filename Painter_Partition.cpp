# include <iostream>
# include <vector>

using namespace std;

// check validity
bool isValid(vector<int> arr, int n, int m, int allocatedblocks){
	int st = 1;
	int units = 0;
	for(int i = 0; i<n; i++){
		if( arr[i] > allocatedblocks) return false;
		if (units + arr[i] <= allocatedblocks){
			units += arr[i];
		}else{
			st++;
			units = arr[i];
		}
	}
	return st > m ? false :true;
}

// partition the blocks
int Painters_Partition(vector<int> & arr, int n, int m){
	if (m > n) return -1;

	// total units
	int sum = 0;

	// maximum in array
	int maximum = 0;

	for (int i = 0; i < n; i++){
		sum += arr[i];
		maximum = max(maximum, arr[i]);
	}

	// Loop
	int st = maximum;
	int end = sum;
	int ans = -1;
	while (st <= end){
		int mid = st + ((end - st)/2);
		if(isValid(arr, n, m, mid)){
			ans = mid;
			end = mid - 1;
		}else{
			st = mid + 1;
		}
	}
	return ans;
}

int main(){
	vector<int> arr = {40,30,10,20};
	int n = 4;
	int m = 2;

	cout << Painters_Partition(arr, n, m) << endl;

	return 0;
}