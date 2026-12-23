//LIFO=> Last in first out.
#include<iostream>
#include<stack>
using namespace std;
int main(){

stack<int>s;

s.push(1);
s.push(2);
s.push(3);

//cout<<"Top = "<<s.top();

// while(!s.empty()){
//   cout<<"Top = "<<s.top()<<endl;
//   s.pop();
// }

stack<int>s2;

s2.swap(s);//This way we can swape two stack.

cout<<"s size = "<<s.size()<<endl;
cout<<"s2 size = "<<s2.size()<<endl;



    return 0;
}