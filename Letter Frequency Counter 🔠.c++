#include <iostream>
#include <map>
using namespace std;

int main(){
    string s; getline(cin,s);
    map<char,int> freq;
    for(char c:s) if(isalpha(c)) freq[tolower(c)]++;
    for(auto &p:freq) cout<<p.first<<":"<<p.second<<"\n";
}