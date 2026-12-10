#include<iostream>
#include<vector>
using namespace std;
int main(){

    // vector<int> vec;
    // cout<<vec.size()<<endl;

    // vec.push_back(1);
    // vec.push_back(2);
    // vec.push_back(3);
    // cout<<vec.size()<<endl;//3
    // cout<<vec.capacity()<<endl;//4
    // // size and capacity are different.

    // vec.emplace_back(4);
    // for(int val : vec){
    //     cout<<val<<" ";
    // }
    // cout<<endl;
//push_back puts an already-made item into the list, while emplace_back builds the item directly inside the list

// vec.pop_back();
// cout<<"Affter pop_back ";
// for(int val : vec){
//         cout<<val<<" ";
//     }
// cout<<endl;

// cout<<"Val at idx 2 is "<<vec[2]<<" or "<<vec.at(2)<<endl;

// cout<<"Front "<<vec.front()<<endl;
// cout<<"Last "<<vec.back()<<endl;



//vector<int>vec={1,2,3,4,5};

//vector<int>vec(10, -5);//10 is the size and -5 is the value of every 10 index.




// vector<int>vec1={1,2,3,4,5};
// vector<int>vec2(vec1);
//     for(int val : vec2){
//         cout<<val<<" ";
//     }
//     cout<<endl;



/*******erase********/

// vector<int>vec={1,2,3,4,5};
// // vec.erase(vec.begin());
// // vec.erase(vec.begin() + 2);
// vec.erase(vec.begin() + 1, vec.begin() + 3);
//     for(int val : vec){
//         cout<<val<<" ";
//     }
//     cout<<endl;



/*******insert********/

// vector<int>vec={1,2,3,4,5};

// vec.insert(vec.begin() + 2, 100);
//     for(int val : vec){
//         cout<<val<<" ";
//     }
//     cout<<endl;



/*******clear********/

vector<int>vec={1,2,3,4,5};

vec.clear();
    for(int val : vec){
        cout<<val<<" ";
    }
    cout<<endl;

cout<<"Vec size = "<<vec.size()<<endl;
cout<<"Vec capacity = "<<vec.capacity()<<endl;
cout<<"Vec empty = "<<vec.empty();//it return 0 or false.


    return 0;
}