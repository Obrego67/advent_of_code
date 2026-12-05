#include <vector>
#include <utility>
#include<map>
#include<fstream>
#include<iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(){
    ifstream datos("input");
    string val, max1="1", max2="2", max3="3";
    map<string, int> count;

    while (datos>>val){
	count[val]+=1;
    }
    vector<pair<int, string>> res;
    for (const auto &a : count){
	res.push_back(pair(a.second, a.first));
    }
    sort(res.begin(),res.end());
    max1 = res[0].second;
    max2 = res[1].second;
    max3 = res[2].second;

    cout<<stoi(max1)*stoi(max2)*stoi(max3)<<endl;
    //SEGONA PART

}

