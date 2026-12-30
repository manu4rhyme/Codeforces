#include <bits/stdc++.h>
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
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<ll,ll> pl;
const ld PI = acos(-1.0);

string str;
set<int> poss;
int lps[100010];

int main()
{
	fastScan;
	int N,i,k;
	cin >> str;
	N = str.size();

	lps[0] = -1;
	for(i = 1; i <= N; ++i)
	{
		k = lps[i-1];
		while(k > -1 && str[k] != str[i-1]) k = lps[k];
		lps[i] = k + 1; 
	}

	int tm = lps[N];
	if(tm <= 0)
	{
		cout << "Just a legend" << endl;
		return 0;
	}
	while(tm > 0)
	{
		poss.insert(tm);
		tm = lps[tm];
	}

	for(auto it : poss)
		cerr << it << endl;

	for(i = 0; i <= N; ++i)
		cerr << lps[i] << " ";
	cerr << endl;

	int ans = -1;

	i=1,k=0;
	while(str[i+1])
	{
		while(k > -1 && str[k] != str[i]) k = lps[k];
		++k; ++i;
		//trace(k);
		if(k > ans)
		{
			if(poss.find(k) != poss.end())
			{
				ans = MAX(ans,k);
			}
		}
	}

	if(ans == -1)
		cout << "Just a legend" << endl;
	else
	{
		for(i = 0; i < ans; ++i)
			cout << str[i];
	}
	return 0;
}