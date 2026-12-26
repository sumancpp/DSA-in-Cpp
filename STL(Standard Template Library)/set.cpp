#include<iostream>
#include<set>
using namespace std;
int main(){

set<int>s;

s.insert(1);
s.insert(2);
s.insert(3);
s.insert(4);
s.insert(5);

//repeat value will be not printed
s.insert(1);
s.insert(2);
s.insert(3);

cout<<"Size = "<<s.size()<<endl;//Duplicate value not increases size

for(int val : s){
    cout<<val<<endl;
}


// count() - Check whether an element exists
cout << "Count of 3 = " << s.count(3) << endl;
cout << "Count of 10 = " << s.count(10) << endl;

// find() - Search for an element
if(s.find(4) != s.end()){
    cout << "4 is found in the set" << endl;
}
else{
    cout << "4 is not found in the set" << endl;
}

// erase() - Delete an element
s.erase(2);

cout << "After erasing 2: ";
for(int val : s){
    cout << val << " ";
}
cout << endl;

// empty() - Check whether set is empty
if(s.empty()){
    cout << "Set is empty" << endl;
}
else{
    cout << "Set is not empty" << endl;
}


// lower_bound() - Returns iterator to the first element >= given value
auto lb = s.lower_bound(3);

if(lb != s.end()){
    cout << "Lower Bound of 3 = " << *lb << endl;
}
else{
    cout << "Lower Bound not found" << endl;
}

// upper_bound() - Returns iterator to the first element > given value
auto ub = s.upper_bound(3);

if(ub != s.end()){
    cout << "Upper Bound of 3 = " << *ub << endl;
}
else{
    cout << "Upper Bound not found" << endl;
}









    return 0;
}