#include <iostream>
using namespace std;
int main(){
    int freq[200002]
int t;
cin>>t;
while(t--)
int n;
cin >> n;
for (int i =1; i<=n; i++){
  freq[i]=0;
}
int ans =-1;
for (int i=0 ;i<n; i++){

int x;
cin>> x;
freq[x]++;
}
if(freq [x]==3){
    ans=x;
}
cout<<ans <<"\n"

    return 0;
}