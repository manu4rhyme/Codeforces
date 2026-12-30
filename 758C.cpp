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
#define BINF 200000000000000000LL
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

ll cnts[110][110];

int main()
{
	fastScan;
	ll N,M,K,k,x,y,i,j,mx=-1,mn;
	cin >> N >> M >> K >> x >> y;
	mn = K+INF;
	k = K;

	ll tmp = K/(2*N*M);

	for(i = 1; i <= N; ++i)
	{
		for(j = 1; j <= M; ++j)
		{
			cnts[i][j] += 2*tmp;
			K -= 2*tmp;
		}
	}
	
	cout << "AFTER ALL ROW EACH STU" << endl;
	for(i =1 ; i <= N; ++i)
	{
		for(j = 1; j <= M; ++j)
		{
			//mx = MAX(mx,cnts[i][j]);
			//mn = MIN(mn, cnts[i][j]);
			cout << cnts[i][j] << " ";
		}
		cout << endl;
	}

	tmp = (k/(2*N)) % M;
	trace(tmp);
	for(j = 1; j <= tmp; ++j)
	{
		for(i = 1; i <= N; ++i)
		{
			++cnts[i][j];
			--K;
		}
	}
	cout << "AFTER ALL ROW" << endl;
	for(i =1 ; i <= N; ++i)
	{
		for(j = 1; j <= M; ++j)
		{
			//mx = MAX(mx,cnts[i][j]);
			//mn = MIN(mn, cnts[i][j]);
			cout << cnts[i][j] << " ";
		}
		cout << endl;
	}

	++tmp;
	if(tmp == M+1) tmp -= M;
	int diff = 1;
	i = 1;
	trace2(tmp,K);
	while(K)
	{		
		trace3(tmp,K,i);
		cnts[i][tmp]++;
		--K;
		i += diff;
		if(i == 0)
		{
			i = 1;
			diff = 1;
			++tmp;
			if(tmp == M+1) tmp -= M;
		}
		else if(i == N+1)
		{
			i = N;
			diff = -1;
			++tmp;
			if(tmp == M+1) tmp -= M;
		}
	}
	cout << "ANS" << endl;
	for(i =1 ; i <= N; ++i)
	{
		for(j = 1; j <= M; ++j)
		{
			mx = MAX(mx,cnts[i][j]);
			mn = MIN(mn, cnts[i][j]);
			cout << cnts[i][j] << " ";
		}
		cout << endl;
	}

	cout << mx << " " << mn << " " << cnts[x][y];
	return 0;
}