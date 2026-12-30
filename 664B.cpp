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

char str[100000];
vector<int> order;

int main()
{
	//fastScan;
	int N,i,p=1,m=0,qm=0;
	gets(str);
	order.pb(1);
	for(i = 0; str[i]; ++i)
	{
		if(str[i] == '?')
			++qm;
		else if(str[i] == '+')
		{
			++p;
			order.pb(1);
		}
		else if(str[i] == '-')
		{
			++m;
			order.pb(0);
		}
		else if(str[i] == '=')
			break;
	}
	N = atoi(str+i+2);
	int n = N+m;
	if(p <= n && p*N >= n)
	{
		printf("Possible\n");
		int arr[p];
		for(i = 0; i < p; ++i)
			arr[i] = 0;
		int sum = 0;
		for(i = 0; ; ++i)
		{
			if(i == p)
				i = 0;

			++arr[i];
			++sum;
			if(sum == n)
				break;
		}
		int c = 0;
		for(i = 0; i < order.size(); ++i)
		{
			if(order[i])
			{
				if(i) printf("+ ");
				printf("%d ", arr[c++]);
			}
			else
				printf("- 1 ");
		}
		printf("= %d", N);
	}
	else
		printf("Impossible\n");
	return 0;
}