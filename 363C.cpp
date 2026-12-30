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

int main()
{
	fastScan;
	int N,i;
	cin >> str;
	N = str.size();
	vector< pair<char,int> > blocks;
	int cnt = 1; char ch = str[0];

	for(i = 1; str[i]; ++i)
	{
		if(str[i] == str[i-1])
			++cnt;
		else
		{
			blocks.pb(mp(ch,cnt));
			cnt = 1; ch = str[i];
		}
	}
	blocks.pb(mp(ch,cnt));

	/*for(i = 1; i < blocks.size(); ++i)
	{
		if(blocks[i].second == 2 && blocks[i-1].second == 2)
			blocks[i].second = 1;
	}*/

	for(i = 0; i < blocks.size(); ++i)
	{
		if(blocks[i].second < 3)
			continue;
		blocks[i].second = 2;
	}

	for(i = 1; i < blocks.size(); ++i)
	{
		if(blocks[i].second == 2 && blocks[i-1].second == 2)
			blocks[i].second = 1;
	}

	for(i = 0; i < blocks.size(); ++i)
	{
		while(blocks[i].second--)
			cout << blocks[i].first;
	}

	return 0;
}