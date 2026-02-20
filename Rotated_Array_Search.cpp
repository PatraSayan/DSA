# include <iostream>
# include <vector>

using namespace std;

int Rotated_Search(vector<int>& vec1, int target){
	int st = 0;
	int end = vec1.size() - 1; 

	while(st <= end){
		int mid = st + ((end - st)/2);

		if (vec1[mid] == target){
				return mid;
			}

		if (vec1[st] <= vec1[mid]){
			if (vec1[st] <= target && target < vec1[mid]){
				end = mid -1;
			}else{
				st = mid + 1;
			}
		}else{
			if (vec1[st] >= target && target > vec1[mid]){
				st = mid+1;
			}else{
				end = mid -1;
			}
		}
	}
	return -1;
}

int main(){
	vector<int> array = {3,4,5,6,7,0,1,2};
	int target = 1;
	cout << Rotated_Search(array, target);


	return 0;
}