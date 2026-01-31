#include <bits/stdc++.h>
using namespace std;


********************** NOTE ***************************
// The lines are solely written for explanation
// purpose. They will not compile. Reuse of
// same variable names are done to explain.
// Do not mix the above line with the current line.
*******************************************************

// Pairs
void explainPair() {

	pair<int, int> p = {1, 3};

	// prints 1 3
	cout << p.first << " " << p.second;


	pair<int, pair<int, int>> p = {1, {3, 4}};

	// prints 1 4 3
	cout << p.first << " " << p.second.second << " " << p.second.first;


	pair<int, int> arr[] = { {1, 2}, {2, 5}, {5, 1}};

	// Prints 5
	cout << arr[1].second;

}


void explainVector() {

	// A empty vector
	vector<int> v;  // {}

	v.push_back(1); // {1}
	v.emplace_back(2); // {1, 2}

	vector<int> v = {2,7,6,10};

	vector<pair<int, int>>vec;

	v.push_back({1, 2});
	v.emplace_back(1, 2);

	// Vector of size 5 with
	// everyone as 100
	vector<int> v(5, 100); // {100, 100, 100, 100, 100}

	// A vector of size 5
	// initialized with 0
	// might take garbage value,
	// dependent on the vector
	vector<int> v(5); // {0, 0, 0, 0, 0}

	vector<int> v1(5, 20); // {20, 20, 20, 20, 20}
	vector<int> v2(v1); // {20, 20, 20, 20, 20}



	// Take the vector to be {10, 20, 30, 40}
	vector<int>::iterator it = v.begin();

	it++;
	cout << *(it) << " "; // prints 20


	it = it + 2;
	cout << *(it) << " "; // prints 30

	vector<int>::iterator it = v.end();

	vector<int>::iterator it = v.rend();

	vector<int>::iterator it = v.rbegin();



	cout << v[0] << " " << v.at(0);

	cout << v.back() << " ";


	// Ways to print the vector

	for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
		cout << *(it) << " ";
	}


	for (auto it = v.begin(); it != v.end(); it++) {
		cout << *(it) << " ";
	}

	for (auto it : v) {
		cout << it << " ";
	}

	 for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
        }

	// {10, 20, 12, 23}
	v.erase(v.begin()+1);

	// {10, 20, 12, 23, 35}
	v.erase(v.begin() + 2, v.begin() + 4); // // {10, 20, 35} [start, end)


	// Insert function

	vector<int>v(2, 100); // {100, 100}
	v.insert(v.begin(), 300); // {300, 100, 100};
	v.insert(v.begin() + 1, 2, 10); // {300, 10, 10, 100, 100}

	vector<int> copy(2, 50); // {50, 50}
	v.insert(v.begin(), copy.begin(), copy.end()); // {50, 50, 300, 10, 10, 100, 100}

	// {10, 20}
	cout << v.size(); // 2
	
	//{10, 20}
	v.pop_back(); // {10}

	// v1 -> {10, 20}
	// v2 -> {30, 40}
	v1.swap(v2); // v1 -> {30, 40} , v2 -> {10, 20}

	v.clear(); // erases the entire vector

	cout << v.empty();

}
void explainMap() {




	// Ordered map
	std::map<int, int> order;

	// Mapping values to keys
	order[5] = 10;
	order[3] = 5;
	order[20] = 100;
	order[1] = 1;

	// Iterating the map and
	// printing ordered values
	for (auto i = order.begin(); i!= order.end(); i++) {

		std::cout << i->first << " : " << i->second << '\n';

	}



	// {key, value}
	map<int, int> mpp; //stores in sorted order according to keys

	//to store in descending order write map<int, int , greater<int>> mpp;

	map<int, pair<int, int>> mpp;

	map< pair<int, int>, int> mpp;

	// key values can be anything
	map<int,string> m{ {1,”nikhilesh”} , {2,”shrikant”} , {3,”ashish”} };
    
    
    cout << m.at(1) ;  // prints value associated with key 1 ,i.e nikhilesh
    cout << m.at(2) ;  // prints value associated with key 2 ,i.e shrikant
    
    /* note that the parameters in the above at() are the keys not the index */
    
    cout << m[3] ; // prints value associated with key 3 , i.e ashish
    
    
    
    m.at(1) = "vikas";   // changes the value associated with key 1 to vikas
    m[2] = "navneet";   // changes the value associated with key 2 to navneet
    
    m[4] = "doodrah";   
    /* since there is no key with value 4 in the map, 
        it insert a key-value pair in map with key=4 and value = doodrah */

for (auto  it:map)
{
cout<<it.first<<endl;
}
	map<int,int> mpp{{1,2},{3,4}};

	mpp[1] = 2;
	mpp.emplace({3, 1});

	mpp.insert({2, 4});

	mpp[{2,3}] = 10; 

	{
		{1, 2}
		{2, 4}
		{3, 1}
	}

	for(auto it : mpp) {
		cout << it.first << " " << it.second << endl; 
	}

	// same options for using iterators
	// as we did in vector for the insert function


    cout<< mpp.find(3)->second; //finds second of 3 ie 1

	cout << mpp[1]; // prints 2
	cout << mpp[5]; // prints 0, since it does not exists


	auto it = mpp.find(3); // points to the position where 3 is found
	cout << it->second; 

	auto it = mpp.find(5); // points to the end of the map since 5 not there

	// lower_bound and upper_bound works exactly in the 
	// same way as explained in the other video 
    
    // This is the syntax
	auto it = mpp.lower_bound(2);
	cout << (*it).first << " " << (*it).second << endl; 

	auto it = mpp.upper_bound(3); 
	cout << (*it).first << " " << (*it).second << endl;
	// erase, swap, size, empty, are same as above 

}
{1,2}
{1,3}

void explainMultimap() {
	// everything same as map, only it can store multiple keys
	// only mpp[key] cannot be used here 
	
}


void explainUnorderedMap() {
	

	// Unordered map
	std::unordered_map<int, int> order;

	// Mapping values to keys
	order[5] = 10;
	order[3] = 5;
	order[20] = 100;
	order[1] = 1;

	// Iterating the map and
	// printing unordered values
	for (auto i = order.begin();i != order.end(); i++){
	
		std::cout << i->first
				<< " : "
				<< i->second << '\n';
}

void explainPQ() {

	priority_queue<int>pq;

	pq.push(5); // {5}
	pq.push(2); // {5, 2}
	pq.push(8); // {8, 5, 2}
	pq.emplace(10); // {10, 8, 5, 2}

	cout << pq.top(); // prints 10

	pq.pop(); // {8, 5, 2}

	cout << pq.top(); // prints 8

	// size swap empty function same as others

	// Minimum Heap
	priority_queue<int, vector<int>, greater<int>> pq;
	pq.push(5); // {5}
	pq.push(2); // {2, 5}
	pq.push(8); // {2, 5, 8}
	pq.emplace(10); // {2, 5, 8, 10}

	cout << pq.top(); // prints 2

}



void explainList() {
	list<int> ls;

	ls.push_back(2); // {2}
	ls.emplace_back(4); // {2, 4}

	ls.push_front(5); // {5, 2, 4};

	ls.emplace_front(); {2, 4};

	// rest functions same as vector
	// begin, end, rbegin, rend, clear, insert, size, swap
}

void explainDeque() {

	deque<int>dq;
	dq.push_back(1); // {1}
	dq.emplace_back(2); // {1, 2}
	dq.push_front(4); // {4, 1, 2}
	dq.emplace_front(3); // {3, 4, 1, 2}

	dq.pop_back(); // {3, 4, 1}
	dq.pop_front(); // {4, 1}

	dq.back(); 

	dq.front();

	// rest functions same as vector
	// begin, end, rbegin, rend, clear, insert, size, swap
}


void explainStack() {
	stack<int> st;
	st.push(1); // {1}
	st.push(2); // {2, 1}
	st.push(3); // {3, 2, 1}
	st.push(3); // {3, 3, 2, 1}
	st.emplace(5); // {5, 3, 3, 2, 1}

	cout << st.top(); // prints 5  "** st[2] is invalid **"

	st.pop(); // st looks like {3, 3, 2, 1}

	cout << st.top(); // 3

	cout << st.size(); // 4

	cout << st.empty();

	stack<int>st1, st2;
	st1.swap(st2);

	//conversion to char
	string S;
	stack<char>s1;
        for(int i=0;i<S.size();i++)
        {
            char c=S[i]; // here is the conversion 
            if(c=='#') 
            {
                if(!s1.empty())
                s1.pop();
            }
            else
                s1.push(c);
        }
	
	//you can compare stacks by

	stack<char> s1;
    stack<char> t1;
	if(s1==t1)
        return true;
    return false;

	//stack of strings
	stack<string> k;
	stack<string> s;
	s.push("hello");
	s.push("B");
	s.push("C");
	s.push("D");

	for(char i=0;i<s.size();i++)
	{
		k.push(s.pop());

	}
	for(char i=0;i<s.size();i++) // displaying the stacks of string
	{
		cout<<k.pop();

	}
	

}

void explainQueue() {
	queue<int> q;
	q.push(1); // {1}
	q.push(2); // {1, 2}
	q.emplace(4); // {1, 2, 4}

	q.back() += 5

	cout << q.back(); // prints 9

	// Q is {1, 2, 9}
	cout << q.front(); // prints 1

	q.pop(); // {2, 9}

	cout << q.front(); // prints 2

	cout<< q.size(); // prints size

	cout<<q.empty(); 

	cout<< q.pop();


	queue<int>q1, q2;
	q1.swap(q2);



	// size swap empty same as stack
}



void explainSet() {
	set<int>st;
	st.insert(1); // {1}
	st.emplace(2); // {1, 2}
	st.insert(2); // {1, 2}
	st.insert(4); // {1, 2, 4}
	st.insert(3); // {1, 2, 3, 4}

	// Functionality of insert in vector
	// can be used also, that only increases
	// efficiency

	// begin(), end(), rbegin(), rend(), size(),
	// empty() and swap() are same as those of above

	// {1, 2, 3, 4, 5}
	auto it = st.find(3);

	// {1, 2, 3, 4, 5}
	auto it = st.find(6);

	// {1, 4, 5}
	st.erase(5); // erases 5 // takes logarithmic time


	int cnt = st.count(1); 


	auto it = st.find(3);
	st.erase(it); // it takes constant time

	// {1, 2, 3, 4, 5}
	auto it1 = st.find(2);
	auto it2 = st.find(4);
	st.erase(it1, it2); // after erase {1, 4, 5} [first, last)

	// lower_bound() and upper_bound() function works in the same way
	// as in vector it does.

	// This is the syntax
	auto it = st.lower_bound(2); 

	auto it = st.upper_bound(3); 
}

void explainMultiSet() {
	// Everything is same as set
	// only stores duplicate elements also


	multiset<int>ms;
	ms.insert(1); // {1}
	ms.insert(1); // {1, 1}
	ms.insert(1); // {1, 1, 1}

	ms.erase(1); // all 1's erased

	int cnt = ms.count(1); 

	// only a single one erased
	ms.erase(ms.find(1));


	ms.erase(ms.find(1), ms.find(1)+2);

	// rest all function same as set
}

void explainUSet() {
	unordered_set<int> st;
	// lower_bound and upper_bound function
	// does not works, rest all functions are same
	// as above,  it does not stores in any
	// particular order it has a better complexity
	// than set in most cases, except some when collision happens
}


bool comp(pair<int,int>p1, pair<int,int>p2) {
	if(p1.second < p2.second) {
		return true; 
	} else if(p1.second == p2.second){
		if(p1.first>p2.second) return true; 
	}
	return false; 
}

int main()
{
    pair<int, char> PAIR1;
 
    PAIR1.first = 100;
    PAIR1.second = 'G';
 
    cout << PAIR1.first << " ";
    cout << PAIR1.second << endl;
 
    return 0;
}

void explainExtra() {

	sort(a+2, a+4); // [first, last)

	sort(a, a+n, greater<int>); 
    
    pair<int,int> a[] = {{1,2}, {2, 1}, {4, 1}}; 

    // sort it according to second element 
    // if second element is same, then sort 
    // it according to first element but in descending 

	sort(a, a+n ,comp); 

	// {4,1}, {2, 1}, {1, 2}}; 


	int num = 7; // 111 
	int cnt = __builtin_popcount(); 

	long long num = 165786578687;
	int cnt = __builtin_popcountll();


	string s = "123"; 

	do {
		cout << s << endl; 
	} while(next_permutation(s.begin(), s.end())); 

	// 123
	// 132
	// 213
	// 231
	// 312
	// 321

	int maxi = *max_element(a,a+n); 
}
void explainString()
{
	stack<string> k;
	stack<string> s;
	s.push("hello");
	s.push("B");
	s.push("C");
	s.push("D");

	for(char i=0;i<s.size();i++)
	{
		k.push(s.pop());

	}
	for(char i=0;i<s.size();i++)
	{
		cout<<k.pop();

	}
	bool equal()
	{
		if(k==s)
			return true;
		return false;
	}
}

void explainString()
{
	string s = "jsbfksbdsiasjoieasw";

	sort(s.begin(),s.end());                // it will sort the string 
	sort(s.begin(),s.end(),greater<int>);   // it will sort in descending order

	string s="asjbfjsbfskm";

	for(int i=0;i<s.size();i++){
		if(s[i]>a && s[i]<z)
			s-=32;                   // 32 bcz 'a'-'A' is 32 basically gap between a and A is 32 
	}								// to convert into lower case add 32
	 
	 transform(s.begin(),s.end(),s.begin(),::toupper)  // it will convert string to upper and for lower ::tolower


	// for frequency of  letters
	
	string s="hefhghagerherhhhess"; int freq[26];

	for(int i=0;i<26;i++)
		freq[i]=0;                                   // freq array jiska size 26 hai sabme 0 daal diya

	for(int i=0;i<s.size(),i++)
		freq[s[i]-'a']++;                           // jis index me wo letter hai uski freq badha dein       

	char ans ='a'; int maxF=INT_MIN;
	for(int i=0;i<s.size(),i++)
	{
		if(freq[i]>maxF)
		{
			maxF = freq[i];
			ans = i + 'a';
		}
	}
	cout<<maxF<<" "<<ans;


	string str1 = "Hello";                                   
	string str2 = "World";
	string str3;
	int  len ;
	string s=”john”;

	// copy str1 into str3
	str3 = str1;
	cout << "str3 : " << str3 << endl;               //str3 : Hello

	// concatenates str1 and str2
	str3 = str1 + str2;
	cout << "str1 + str2 : " << str3 << endl;         //str1 + str2 : HelloWorld

	// total length of str3 after concatenation
	len = str3.size();
	cout << "str3.size() :  " << len << endl;        //str3.size() :  10


	string s1 = "abc";
	string s2 = "xyz";

	cout<<s1.compare(s2)<<" "; // o/p will 23 bcz it is subtracting as no's

	if(s1.compare(s2)==0) 
		cout<<"they are equal";  // o/p while subtracting will be zero

	s1.clear();   // clears the string which is present in s1

	s1.empty();  //tells whether string is empty or not

	string s1="nincompoop";

	s1.erase(3,3)  //first parameter require from where you want to delete  and second one wants how many characters you want to delete

	//o/p will be ninpoop

	// c style strings 
	char str[] = "Geeks";
	char str[6] = "Geeks";
	char str[] = {'G', 'e', 'e', 'k', 's', '\0'};
	char str[6] = {'G', 'e', 'e', 'k', 's', '\0'};

	//c++ style string
	// Declare and initialize the string 
    string str1 = "Welcome to GeeksforGeeks!"; 
  
    // Initialization by raw string 
    string str2("A Computer Science Portal"); 
  
    // Print string 
    cout << str1 << endl << str2;

	

   // also something about string 
   	string mystr;
	cout << "What's your name? ";
	getline (cin, mystr);
	cout << "Hello " << mystr << ".\n";
	cout << "What is your favorite team? ";
	getline (cin, mystr);
	cout << "I like " << mystr << " too!\n";



  	char ch = 'h';
	// printing the  variable
    cout << "Character = " << ch << endl; //h



	// concatenating string and int 
	#include<bits/stdc++.h>
	using namespace std;
		
	int main()
	{
		int i = 17;
		string s;
		s= "C++" + to_string(i);
		
		cout << s << '\n';    //output = C++17
		
		return 0;
	}
	// same as above

	int i = 17;
	string s= "";
    s= "khatam tata bye bye" + to_string(i)  ;
    cout << s << '\n';
}
	// converting string to integer 

	string s ="100";
	int x = stoi(s1);

	x+=2;
	cout<<x<<" "; //o/p will be 102 as it is converted into string 

int main() {

	return 0;
}
