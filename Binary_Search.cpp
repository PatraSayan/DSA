# include <iostream>
# include <vector> 

using namespace std;

int Binary_Search(vector<int>& vec1, int target){	//& ensures i am not copying the whole vector
	int st = 0;					// starting at index 0
	int end = vec1.size() - 1;	// ending at end index of array

	while(st <= end){					// condition of loop run
		int mid = st + ((end - st)/2);	// getting the mid

		if(target > vec1[mid]){			// condition 1
			st = mid + 1;				// update based on condition 1
		}else if(target < vec1[mid]){	// condition 2
			end = mid - 1;				// update based on condition 2
		}else{
			return mid;					// return answer
		}

	}
	return -1;							// return if target is not in array
}

int main(){
	vector<int> array = {-1,0,3,4,5,9,12};
	int target = 9;
	cout << Binary_Search(array, target);


	return 0;
}