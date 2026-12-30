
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
string str1;

map<char,char> maps;

int main()
{
	fastScan;
	int N,i;
	cin >> str;
	cin >> str1;
	char a, b;
	for(i = 0; str[i]; ++i)
	{
		a = str[i]; b = str1[i];
		//trace2(a,b);
		if(maps.find(a) == maps.end() && maps.find(b) == maps.end())
		{
			maps[a] = b;
			maps[b] = a;
		}
		else
		{
			if(maps[a] != b || maps[b] != a)
			{
				cout << -1;
				return 0;
			}
		}
	}
	set< pair<char,char> > ans;
	for(auto it: maps)
	{
		if(it.first == it.second)
			continue;
		
		a = it.first;
		b = it.second;
		if(b < a)
		{
			char tmp = b;
			b = a;
			a = tmp;
		}
		ans.insert(mp(a,b));
	}

	cout << ans.size() << endl;
	for(auto it : ans)
		cout << it.first << " " << it.second << endl;


	return 0;
}