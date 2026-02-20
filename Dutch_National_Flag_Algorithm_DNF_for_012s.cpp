# include <iostream>
# include <vector>

using namespace std;

int main(){
	vector<int> arr = {2,0,2,1,1,0,1,2,0,0};
	int n = arr.size();

	int low = 0; int mid = 0; int high = n-1;

	while(mid <= high){
		if(arr[mid] ==0){
			swap(arr[low], arr[mid]);
			mid++;
			low++;
		} else if(arr[mid]==1){
			mid++;
		}else{
			swap(arr[high], arr[mid]);
			high--;
		}
	}

	for(int i = 0; i < n; i++){
		cout << arr[i] <<" ";
	}

	return 0;
}