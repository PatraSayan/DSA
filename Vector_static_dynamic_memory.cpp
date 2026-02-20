# include <iostream>
# include <vector>

using namespace std;

int main(){
	// static -- compile time -- stack memory allocation
    // dynamic -- run time -- heap memory allocation
	// for example:
		// int static_arr[100]; -->  we know the size of the array is 100 here.
	// whereas:
		// int size;
		// cin >> size;
		// int* dynamic arr = new int[size]; -->  size from user input
		// delete[] dynamic_arr; --> manually delete

	// vector use dynamic memory allocation
	// means we can control its element size

	vector <int> vec;
	vec.push_back(0);
	vec.push_back(1);

	// check size and capacity
	cout << vec.size() << endl;
	cout << vec.capacity() << endl;

	//add another number
	vec.push_back(2);
	//check size and capacity again
	cout << vec.size() << endl;
	cout << vec.capacity() << endl;

	return 0;
}