# include <iostream>
# include <vector>

using namespace std;

int main(){

    // static -- compile time -- stack memory allocation
    // dynamic -- run time -- heap memory allocation

    vector<int> vec;
    vec.push_back(0);
    vec.push_back(1);

    // size and capacity
    cout << vec.size() << endl;
    cout << vec.capacity()<<endl;


    vec.push_back(2);
    cout << vec.size() << endl;
    cout << vec.capacity()<<endl;


    return 0;
}