# include <iostream>
using namespace std;

int main(){
	int n;
	cout << "Write a number:";
	cin >> n;

	for(int i = 1; i < n; i++){
		for (int j = 0; j < n-i-1; j++){
			cout << "  ";
		}
		for (int j = 1; j <= i; j++){
			cout << j << " "; 
		}
		for (int j = i-1; j > 0; j--){
			cout << j << " ";
		}
		cout << "\n";
	}

	return 0;
}