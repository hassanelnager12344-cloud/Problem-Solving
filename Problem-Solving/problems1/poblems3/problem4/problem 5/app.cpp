#include <bits/stdc++>
using namespace std;
int main(){
map<char,int> score;

for(int i=0;i<3;i++){
string s;
cin>> s;
if(s[1]=='>')
score[s[0]]++;
else
score[s[2]]++
}
vector<pair<int,char>>v;
for(auto x:score)
v.push_back({x.second, x.first});
 if(v[0].first ==v[1].first||v[1].first)
cout<<"impossible";
else{
fore(auto x:v)
cout<<x.second;
return 0;
}








return 0;
}