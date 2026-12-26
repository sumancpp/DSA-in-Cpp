#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;
int main(){

    // map<string, int>m;

    // m["tv"]=50;
    // m["laptop"]=100;
    // m["mobile"]=50;
    // m["tab"]=150;
    // m["watch"]=90;

    // m.insert({"camera", 25});
    // m.emplace("powerbank", 69); 

    // m.erase("tv");

    // for(auto p : m){
    //     cout<<p.first << " " <<p.second <<endl;
    // }

    // cout<<"Count laptop = "<<m.count("laptop")<<endl;//1
    // cout<<"laptop exist = "<<m["laptop"]<<endl;//100

// output -> 
//laptop 100
// mobile 50
// tab 150
// tv 50
// watch 90
/******Map by default sort out data in the ascending order*******/



// if(m.find("mouse") != m.end()){
//     cout<<"Found";
// }else{
//     cout<<"Not found";
// }


/********************Multimap******************/
//multimap<string, int>m;

// m.emplace("tv", 50);
// m.emplace("tv", 50);
// m.emplace("tv", 50);
// m.emplace("tv", 50);

// //m.erase("tv");

// m.erase(m.find("tv"));

// for(auto val: m){
//     cout<<val.first<<" "<<val.second<<endl;
// }


/********************Unorderd Map******************/

unordered_map<string, int>m;

m.emplace("Speaker", 90);
m.emplace("fridge", 60);
m.emplace("watch", 50);
m.emplace("laptop", 10);

for(auto val: m){
    cout<<val.first<<" "<<val.second<<endl;
}


// Map time complexity for insert, erase, count are O(logn) and unordere_map for insert, erase, count are O(1) 


    return 0;
}