
#include<bits/stdc++.h>
#include <iostream>
#include <cmath>
//#define int long long
#define pi 3.141597653
#define o 0
#define l 1
#define el endl
#define test int harrdy;cin>>harrdy;while(harrdy--)
#define loop(j,a,b) for(int j=a; j<b; j++)
#define JAYSHRIRAM ios_base::sync_with_stdio(false),cin.tie(0),cout.tie(NULL);
using namespace std;

int main() {
	JAYSHRIRAM
	// your code goes here
	test{
	    int n;
	    cin>>n;
	    string s;
	    cin>>s;
	    int cnt=0;
	    int f=0;
	    loop(j,0,n){
	        if(s[j]=='a'||s[j]=='e'||s[j]=='i'||s[j]=='o'||s[j]=='u'){
	           cnt=0; 
	        }
	        else{
	            cnt++;
	        }
	        if(cnt>3){
	        f=l;
	        }
	        }
	        //cout<<cnt<<el;
	    
	    if(f==l){
	        cout<<"NO\n";
	    }     
	    else{
	        cout<<"YES\n";
	    
	    }

	}
return 0;
//Mr.Harrdy
}
