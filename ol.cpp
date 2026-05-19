#include<bits/stdc++.h>
using namespace std;
int main(){

int i,T,mx,st,en,N;
cin>>T;

while(T--){
cin>>N;
int A[N];

for(i=0;i<N;i++){

    cin>>A[i];

}



for(st=0;st<N;st++){
for(en=st;en<N;en++){
 mx=A[st];
for(i=st;i<=en;i++){
  if(A[i]>mx){
    mx=A[i];
 // we dont use cout here into if conditions, cuz if we do then mx wont able to update
  }
}
cout<<mx<<" ";

}
}



cout<<endl;
}

 return 0;
}

// link:https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/L
