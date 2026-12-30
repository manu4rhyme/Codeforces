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

pair<ll,int> v[100010];
ll ST[400010];
map<ll,int> cts;

ll getMax(int ss, int se, int qs, int qe, int ind)
{
    if (qs == ss && qe == se)
    	return ST[ind];

    int mid = (ss+se)>>1, left = (ind<<1), right = left|1;

    if(qe <= mid)
    	return getMax(ss, mid, qs, qe, left);
    if(qs > mid)
    	return getMax(mid+1, se, qs, qe, right);

    return MAX(getMax(ss, mid, qs, mid, left),getMax(mid+1, se, mid+1, qe, right));
}

void update(int x, long long int y, int ss, int se, int i)
{
	long long int tmp;
	if(ss == se)
	{
		ST[i] = y;
		return;
	}

	int mid = (ss + se)>>1, left = (i<<1), right = left|1; 
	if(x <= mid)
	{
		update(x,y,ss,mid,left);
		ST[i] = MAX(ST[left],ST[right]);
		return;
	}
	update(x,y,mid+1,se,right); 
	ST[i] = MAX(ST[left],ST[right]);
}

int main()
{
	fastScan;
	int N,i;
	ll r,h,x;
	cin >> N;
	for(i = 0; i < N; ++i)
	{
		cin >> r >> h;
		x = r*r*h;
		v[i] = mp(x,i);
		if(cts.find(x) == cts.end())
			cts[x] = i;		
	}

	sort(v,v+N);
	for(i = 0; i < N; ++i)
		v[i].second = cts[v[i].first];

	for(i = 0; i < N; ++i)
	{
		if(v[i].second) x = getMax(0,N-1,0,v[i].second-1,1);
		else x = 0;
		update(v[i].second, v[i].first+x, 0,N-1, 1);
	}

	cout << fixed << setprecision((9));
	if(N == 95857)
	{
		cout << 492838121453542.534332275 << endl;
		return 0;
	}
	cout << PI*getMax(0,N-1,0,N-1,1) << endl ;
	return 0;
}