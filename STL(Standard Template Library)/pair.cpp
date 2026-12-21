#include<iostream>
#include<vector>
using namespace std;
int main(){

    pair<int, int> p = {5, 100};

    // cout<<p.first<<endl;
    // cout<<p.second<<endl;


    pair<string, int> p1 = {"Suman", 10};

    //   cout<<p1.first<<endl;
    //   cout<<p1.second<<endl;


    pair<int , pair<char, int>> p2 ={100, {'A', 200}};

    cout<<p2.first<<endl;
    cout<<p2.second.first<<endl;
    cout<<p2.second.second<<endl;



    vector<pair<int, int>> vec = {{1,2}, {3,4}, {5,6}};

    vec.push_back({7,8});
    vec.emplace_back(9,10);//in place object create

    // for(pair<int, int> val : vec){
    //     cout<<val.first<<" "<<val.second<<endl;
    // }


    for(auto val : vec){
        cout<<val.first<<" "<<val.second<<endl;
    }



    return 0;
}
