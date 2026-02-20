# include <iostream>
# include <vector>

using namespace std;

// Bubble Sort

vector<int> Bubble(vector<int> arr){
	int n = arr.size();

	for(int i = 0; i < n-1; i++){
		for(int j = 0; j < n-i-1; j++){
			if (arr[j] > arr[j+1]){
				swap(arr[j],arr[j+1]);
			}
		}
	}
	return arr;
}

// Selection Sort
vector<int> Selection(vector<int> arr){
	int n = arr.size();

	for(int i = 0; i < n-1; i++){
		int small_idx = i;
		for (int j = i+1; j < n; j++){
			if(arr[j] < arr[small_idx]){
				small_idx = j;
			}
		}
		swap(arr[i], arr[small_idx]);
	}
	return arr;
}

// Insertion sort

vector<int> Insertion(vector<int> arr){
	int n = arr.size();

	for(int i = 0; i < n; i++){
		int curr = arr[i];
		int prev = i-1;
		while(prev >=0 && arr[prev] > curr){
			arr[prev+1] = arr[prev];
			prev--;
		}
		arr[prev+1] = curr;
	}
	return arr;
}

int main(){
	vector <int> arr = {5,3,2,1,4};

	vector<int> Bubble_Sorted = Bubble(arr);

	vector<int> Selection_Sorted = Selection(arr);

	vector<int> Insertion_Sorted = Insertion(arr);

	for(int i = 0; i < Insertion_Sorted.size(); i++){
		cout << Bubble_Sorted[i] <<" ";
	}



	return 0;
}