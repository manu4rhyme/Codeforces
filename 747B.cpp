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

int countss[300];

char getchh(int a)
{
	if(a % 4 == 0)
		return 'A';
	else if(a % 4 == 1)
		return 'T';
	else if(a % 4 == 2)
		return 'G';
	
	return 'C';
}

int main()
{
	fastScan;
	int N,i,j,AC,TC,GC,CC,QC;
	cin >> N;
	string str;
	cin >> str;

	for(i = 0; i < N; ++i)
		++countss[str[i]];

	set< pair<int,char> > counts;

	counts.insert(mp(countss['A'],'A'));
	counts.insert(mp(countss['T'],'T'));
	counts.insert(mp(countss['G'],'G'));
	counts.insert(mp(countss['C'],'C'));
	QC = countss['?'];

	auto jt = counts.end();
	--jt;
	i = 0;
	for(auto it : counts)
	{
		int diff = jt->first-it.first, done = 0;

		for(; i < N; ++i)
		{
			if(done == diff)
				break;

			if(str[i] == '?')
			{
				str[i] = it.second;
				++done;
			}
		}
		if(done != diff)
		{
			cout << "===";
			return 0;
		}
		QC -= done;
	}
	//trace2(str,QC);
	if(QC % 4 == 0)
	{
		j = 0;
		for(; i < N; ++i)
		{
			//trace(str);
			if(str[i] == '?')
			{
				str[i] = getchh(j);
				++j;
			}
			//trace(str);
		}
		cout << str;
	}
	else
		cout << "===";

	return 0;
}