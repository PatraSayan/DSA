# include <iostream>
# include <vector>

using namespace std;

vector<int> Optimize_Bubble(vector<int> arr){
	int n = arr.size();

	for(int i = 0; i < n-1; i++){
		bool isSwap = false;

		for(int j = 0; j < n-i-1; j++){
			if(arr[j]>arr[j+1]){
				swap(arr[j], arr[j+1]);
				isSwap = true;
			}
		}
		if (!isSwap){
		break;
	}

	}
	
	return arr;
}

int main(){
	vector<int> arr = {4,1,5,2,3};

	vector<int> sorted = Optimize_Bubble(arr);
	for (int i = 0; i < sorted.size(); i++){
		cout << sorted[i] << " ";
	}

	return 0;
}