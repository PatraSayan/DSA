# include <iostream>
# include <vector>

using namespace std;

int Single_Element(vector<int> & vec){

	if(vec.size() == 1) return vec[0];			// corner case 1

	int st = 0;
	int end = vec.size() - 1;

	while(st <= end){
		int mid = st + ((end - st)/2);

		if (mid == 0 && vec[0] != vec[1]){		// corner case 2
			return vec[mid];
		}

		if (mid == vec.size() - 1 && vec[vec.size() - 1 ] != vec[vec.size() - 2]){	// corner case 3
			return vec[mid];
		}

		if(vec[mid - 1] != vec[mid] && vec[mid+1] != vec[mid]){
			return vec[mid];
		}else if (mid % 2 == 0){
			if(vec[mid -1] == vec[mid]){
				end = mid -1;
			}else{
				st = mid + 1;
			}
		}else{
			if(vec[mid -1] == vec[mid]){
				st = mid + 1;
			}else{
				end = mid - 1;
			}
		}

	}

	return -1;
}

int main(){
	vector<int> array = {3,3,7,7,10,11,11};

	cout << Single_Element(array);

	return 0;
}