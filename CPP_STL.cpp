# include <iostream>
# include<vector>
using namespace std;

// pairs

void explainPair(){
	pair<int, int> p = {1, 3};

	// access
	cout << p.first << " " << p.second;

	// nested pair
	pair<int, pair<int, int>> p = {1, {3,4}};

	//acesss
	cout << p.first <<" "<< p.second.first <<" "<< p.second.second;

	//pair array
	pair <int, int> arr[] = {{1,2}, {2,5}, {5,1}};

	//access
	cout << arr[1].second;
}


// vector
void explainVector(){
	vector<int> v;
	v.push_back(1);
	v.emplace_back(2);

	vector<pair<int, int>> vec;
	v.push_back({1,2});
	v.emplace_back(1,2);

	vector<int> v(5,100);

	vector<int> v(5);



	//iterator
	//iterator points to the memory address
	vector<int>::iterator it = v.begin;
	it++;
	cout << *(it) <<" ";	// * is accessing the element

	it = it+2;
	cout << *(it) <<" ";

	vector<int>::iterator it = v.end();		// memory location right after the last element
	vector<int>::iterator it = v.rend(); 	// reverse end
	vector<int>::iterator it = v.rbegin();	// reverse begin 
	

	// loop
	for (vector<int>::iterator it = v.begin(); it! = v.end(); i++){

	}


	// shortcut of writng the big syntax
	for (auto it = v.begin(); it!= v.end(); i++){

	}

	for(auto it: v){
		cout << it <<" ";
	}

	//erase something
	v.erase(v.begin()+1);	// second element deleted

	// coouple of element delete
	v.erase(v.begin()+2, v.begin()+4); // will dlete begin +2 and begin + 3

	//Intsert function
	vector<int> v(2,100); // two instances of 100

	//insert at first
	v.insert(v.begin(), 300);
	//insert multiple
	v.insert(v.begin()+1, 2, 10); // (2,20,30) --> (2,10,10,20,30)


	// insert an entire vector
	vector<int> copy (2,50);
	v.insert(v.begin(), copy.begin(), copy.end());



	// size of a vector
	v.size();

	//swapping two vector
	v1.swap(v2); 

	//clear a vector
	v.clear();

	// empty check
	v.empty();



}


void explainList(){
	list<int> ls;
	ls.push_back(2); 		// {2}
	ls.emplace_back(4);		// {2, 4}
	ls.push_front(5);		//{5, 2, 4}
	ls.emplace_front(); {2,4};

	// othr are same as vector
}

void explainDeque(){
	deque<int> dq;

	dq.push_back(1);
	dq.emplace_back(2);
	dq.push_front(5);
	dq.emplace_front(2);

	dq.pop_back();
	dq.pop_front();

	dq.back();
	dq.front();

	// same as vector

}

// LIFO - Last In First Out

explainStack(){
	// O(1) -- time complexity
	stack<int> st;
	st.push(1); 	//{1}
	st.push(2); 	//{2,1}
	st.push(3);		//{3,2,1}
	st.emplace(5); // {5,3,2,1}

	cout << st.top(); //print 5

	st.pop();	// {3,2,1}

	st.size();
	st.empty();

	stack<int> st1, st2;
	st1.swap(st2);

}

// FIFO - First In First Out
void explainQueue(){

	queue<int> q;
	q.push(1);		//{1}
	q.push(2);		//{1,2}
	q.emplace(4);	//{1,2,4}

	q.back() += 5
	cout << q.back(); // print 9

	cout << q.front() // print 1

	q.pop();		// {2,9}
}

//priority queue
// largest value first
void explainPQ(){

	priority_queue<int> pq;
	pq.push(5);		// {5}
	pq.push(2);		//{5, 2}
	pq.push(8);		//{8, 5, 2}
	pq.emplace(10);	//{10, 8, 5, 2}

	cout << pq.top(); // print 10

	pq.pop(); // {8,5,2}

	pq.top(); // print 8

	pq.size();
	pq.empty();

	priority_queue<int> pq1, pq2;

	pq1.swap(pq2);


	// minimum hip -- minimum at begin/top;

	priority_queue<int, vector<int>, greater<int>> pq;
	pq.push(5);	//{5}
	pq.push(2); //{2,5}
	pq.push(8); //{2,5,8}
	pq.emplace(10); //{2,5,8,10}

	pq.top(); // prints 2

	// push -- O(log(n))
	// top -- O(1)
	// pop -- O(Log(n))

}


void explainSet(){

	// sorted and unique
	set<int> st;

	st.insert(1); // {1}
	st.insert(2); // {1, 2}
	st.insert(2); // {1, 2}
	st.insert(4); // {1, 2, 4}
	st.insert(3); // {1, 2, 3, 4}

	// size, end etc are same

	auto it = st.find(3); // return address of 3

	auto it = st.find(6); // if the element is not in the set it will return set.end()
	// means a iterator right after end

	st.erase(5); // O(log(n))

	int cnt = st.count(1); // will retuen 1 or if not then 0

	auto it = st.find(3);
	st.erase(it);

	//st -- {1,2,3,4,5}

	auto it1 = st.find(2);
	auto it2 = st.find(4);
	st.erase(it1, st2); // {1, 4, 5} -- delete{2, 3}

	////st -- {1,2,3,4,5}
	auto it  = st.lower_bound(2); // point 2
	auto it = st.upper_bound(3); //  point 4
}

void explainMultiset(){
	// sorted but not unique

	multiset<int> ms;
	ms.insert(1); //{1}
	ms.insert(1); // {1, 1}
	ms.insert(1); //{1, 1, 1}
	ms.insert(2); //{1, 1, 1, 2}

	// erase all element
	ms.erase(1); //{2}

	int cnt = ms.count(1);

	// erase one element
	ms.erase(ms.find(1))
	// few 
	ms.erase(ms.find(1), ms.find(1) +2) // erase(st, end)
}

void explainUset(){
	// unordered set
	// any order but unique
	// time complexity O(1)
	// like set 

}

void explainMap(){

	map<int, int> mpp;				// 1st map
	map<int, pair<int, int>> mpp;	// 2nd map
	map<pair<int, int>, int> mpp;	// 3rd map
	//{key: values}

	//1st map
	mpp[1] = 2;				// {1,2}
	mpp.emplace({3,1});		// {{1,2}, {3,1}}
	mpp.insert({2,4});		//{{1,2},{2,4},{3,1}}

	mpp[{2,3}] = 10;		//{{2,3},10}

	//loop
	for(auto it: map){				// sorted key
		cout << it.first <<" "<< it.second << endl;
	}

	mpp[1] // print 2
	mpp[5] // Null/ 0

	auto it  = mpp.find(3);	// finds the key 3 memory location
	cout << *(it).second; // print the value of 3

	auto it = mpp.lower_bound(2);
	auto it = mpp/upper_bound(3);
}

void explainMultimap(){
	// same as map but dulicate key. one key store many value
}

void explainUnordermap(){

}


void explainExtrathings(){
	sort(a, a +n); // a = first a+n = last iterator
	sort(a + 2, a + 4);

	sort(a, a+n, greater<int>); //descending order

	pair<int, int> a[] = {{1,2}, {2,1}, {4,1}}
	// sort accoring to second element
	// if second element is sam ethen sort according first element
	sort(a, a + n, comp);

}