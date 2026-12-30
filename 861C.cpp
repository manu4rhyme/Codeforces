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

string str;
vector<string> ans;
char vow[5] = {'a','e','i','o','u'};

bool isTypo(char a, char b, char c)
{
	set<char> q;

	for(ll i = 0; i < 5; ++i)
	{
		if(a == vow[i] || b == vow[i] || c == vow[i])
			return false;
	}

	q.insert(a); q.insert(b); q.insert(c);
	return (q.size() > 1);
}

int main()
{
	fastScan;
	ll N,i;
	cin >> str;
	N = str.size();

	if(N < 3)
	{
		cout << str;
		return 0;
	}

	string tmp = "";
	tmp += str[0];

	for(i = 1; i < N-1; ++i)
	{
		tmp += str[i];
		//trace(tmp);
		if(isTypo(str[i-1],str[i],str[i+1]))
		{
			ans.pb(tmp);
			tmp = "";
			str[i] = 'a';
		}
	}
	
	tmp += str[i];

	if(tmp != "")
		ans.pb(tmp);

	for(auto it : ans)
		cout << it << " ";

	return 0;
}