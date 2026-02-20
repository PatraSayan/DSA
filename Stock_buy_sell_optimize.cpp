# include <iostream>
# include <vector>
using namespace std;

int main(){

	vector<int> prices = {7, 2, 5, 3, 6, 4, 10};

	int maxprofit = 0;
	// bestbuy = minimum one
	int bestbuy = prices[0];

	for (int i = 1; i < prices.size(); i++){
			if(prices[i] > bestbuy){
				maxprofit = max(maxprofit, prices[i] - bestbuy);
			}
		bestbuy = min(bestbuy, prices[i]);
	}
	cout << maxprofit;


	return 0;
}