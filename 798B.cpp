#include <bits/stdc++.h>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
#define fastScan ios_base::sync_with_stdio(0); cin.tie(NULL);
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define pb push_back
#define MOD 1000000007
#define INF 2000000000
#define BINF 20000000000000000LL
#define trace(x)                 cerr << #x << ": " << x << endl;
#define trace1(x)                cerr << #x << ": " << x << endl;
#define trace2(x, y)             cerr << #x << ": " << x << " | " << #y << ": " << y << endl;
#define trace3(x, y, z)          cerr << #x << ": " << x << " | " << #y << ": " << y << " | " << #z << ": " << z << endl;
#define trace4(a, b, c, d)       cerr << #a << ": " << a << " | " << #b << ": " << b << " | " << #c << ": " << c << " | " << #d << ": " << d << endl;
#define trace5(a, b, c, d, e)    cerr << #a << ": " << a << " | " << #b << ": " << b << " | " << #c << ": " << c << " | " << #d << ": " << d << " | " << #e << ": " << e << endl;
#define trace6(a, b, c, d, e, f) cerr << #a << ": " << a << " | " << #b << ": " << b << " | " << #c << ": " << c << " | " << #d << ": " << d << " | " << #e << ": " << e << " | " << #f << ": " << f << endl;
typedef long long ll;
typedef long double ld;
typedef pair<ll,ll> pl;
const ld PI = acos(-1.0);

string str[55];
set<string> rotations;

bool possible(int N)
{
	for(int i = 0; i < N; ++i)
		if(rotations.find(str[i]) == rotations.end())
			return false;

	return true;
}

string rotateStr(string s)
{
	string ans = s.substr(1,s.size()-1);
	ans += s[0];
	return ans;
}

int main()
{
	fastScan;
	int N,i,j,M;
	cin >> N;
	for(i = 0; i < N; ++i)	
		cin >> str[i];
	M = str[0].size();

	string s = str[0];
	for(i = 0; i < M; ++i)
	{
		rotations.insert(s);
		s = rotateStr(s);
	}

	if(!possible(N))
	{
		cout << -1;
		return 0;
	}

	s = str[0];
	int ans = INF;
	for(i = 0; i < M; ++i)
	{	
		int tans = 0;
		for(j = 0; j < N; ++j)
		{
			string tmp = str[j];
			while(tmp != s)
			{
				tmp = rotateStr(tmp);
				++tans;
			}
		}
		ans = MIN(ans, tans);
		s = rotateStr(s);
	}

	cout << ans ;

	return 0;
}