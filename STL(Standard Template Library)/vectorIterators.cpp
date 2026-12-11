#include<iostream>
#include<vector>
using namespace std;
int main(){

    vector<int>vec={1,2,3,4,5};

    // cout<<"vec begin "<<  *(vec.begin()) <<endl;
    // cout<<"vec end "<<  *(vec.end()) <<endl;//Its point to n not (n-1)


    vector<int>::iterator it;//create iterator
     

    //forward loop
    for(it=vec.begin(); it!=vec.end(); it++){
        cout<< *(it) <<" ";
    }
 
    cout<<endl;
     
    vector<int>::reverse_iterator i;

    //backward loop
 for(i=vec.rbegin(); i!=vec.rend(); i++){
        cout<< *(i) <<" ";
    }
cout<<endl;


// Instead of create Iterator we can use auto in the for loop

 for(auto itr=vec.rbegin(); itr!=vec.rend(); itr++){
        cout<< *(itr) <<" ";
    }


    return 0;
}