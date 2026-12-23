//FIFO=> First in first out
#include<iostream>
#include<queue>
using namespace std;
int main(){

queue<int>q;

q.push(1);
q.push(2);
q.push(3);

cout<<"Size = "<<q.size()<<endl;


while(!q.empty()){
    cout<<q.front()<<endl;
    q.pop();
}

cout<<"Size = "<<q.size()<<endl;

q.push(4);
q.push(5);
q.push(6);

queue<int>q2;

q2.swap(q);


while(!q2.empty()){
    cout<<q2.front()<<endl;
    q2.pop();
}


    return 0;
}