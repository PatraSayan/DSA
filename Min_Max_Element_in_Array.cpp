# include <iostream>

using namespace std;

int main(){
	int nums[] = {5,15,22,-15,1,24};
	int size = 6;

	int smallest = INT_MAX;
    int largest = INT_MIN;

    for (int i = 0; i < size; i++){
        smallest = min(smallest, nums[i]);
        largest = max(largest, nums[i]);
    }
    cout << smallest << "\n"<< largest << "\n";

	return 0; 
}