#include <bits/stdc++.h>
using namespace std;

int dp[5005][5005];
int ans[5005];
int main() {
	
	string s;
	cin>>s;
	int n = s.size();
	for(int i=0;i<n;i++){
		dp[i][i]=1;
	}
	for(int i=1;i<n;i++){
		if(s[i]==s[i-1]) dp[i-1][i]=1;
	}
	
	for(int len=2;len<=n;len++){
		for(int i=0;i<n;i++){
			if(i+len-1>=n) break;
			int j=i+len-1;
			if(s[i]==s[j]){
				if(dp[i+1][j-1]) dp[i][j]=1;
				
			}
		}
	}
	
	
	for(int i=0;i<n;i++){
		for(int j=i;j<n;j++){
			int len = j-i+1;
			int cnt = 1;
			while(len){
				if(dp[i][i+len-1]) ans[cnt]++;
				else break;
				cnt++;
				len = len/2;
			}
		}
	}
	
	for(int i=1;i<=n;i++) cout<<ans[i]<<" ";
	cout<<endl;
	
	return 0;
}