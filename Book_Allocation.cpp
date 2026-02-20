# include <iostream>
# include <vector>

using namespace std;

bool isValid(vector<int> &arr, int n, int m, int maxallowedpages){	//O(n)
	int stu = 1;
	int pages = 0;

	for (int i = 0; i < n; i++){
		if (arr[i] > maxallowedpages){
			return false;
		}

		if(pages + arr[i] <= maxallowedpages){
			pages += arr[i];
		}else{
			stu++;
			pages = arr[i];
		}
	}

	return stu > m ? false : true;
}

int allocatedBooks(vector<int> &arr, int n, int m){  // O (logN * n)

	if(m > n) return -1;

	// sum of all pages
	int sum = 0;
	for (int i=0; i < n; i++){
		sum += arr[i];
	}

	int st = 0, end = sum; // range of possible ans;
	int ans = -1;

	while (st <= end){						//O(log(N))
		int mid = st + ((end - st)/2);

		if(isValid(arr, n, m, mid)){ //
			ans = mid;
			end = mid - 1;

		}else{
			st = mid + 1;
		}
	}
	return ans;

}

int main(){
	vector<int> arr = {2,1,3,4};
	int n = 4;
	int m = 2;

	cout << allocatedBooks(arr, n, m) << endl;
	return 0;
}