# include <iostream>
# include <vector>

using namespace std;

int Mountain_Peak(vector<int>& vec){
	int st = 1;					// peak is not 0 index
	int end = vec.size() - 2;	// peak is not n - 2 index

	while(st <= end){
		int mid = st + ((end - st)/2);

		if(vec[mid - 1] < vec[mid] && vec[mid] > vec[mid + 1]){
			return vec[mid];
		} else if(vec[mid - 1] >= vec[mid]){
			end = mid - 1;
		} else{
			st = mid  + 1;
		}
	}
	return -1;

}

int main(){
	vector<int> array = {0,3,8,9,5,2};

	cout << Mountain_Peak(array);

	return 0;
}