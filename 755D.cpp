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

struct segT
{
	long long int sum;
	long long int toA;
};

segT ST[4000010];

long long int updatelazy(int l, int r, int ss, int se, int i, long long int v)
{
	long long int tmp;
	if(ss == l && se == r)
	{
		ST[i].sum += v*(r-l+1);
		if(l != r) ST[i].toA += v;
		//printf("%d to %d\n", ss, se);
		//printf("%lld %lld\n", ST[i].sum, ST[i].toA);
		return v*(r-l+1);
	}

	int mid = (ss + se)>>1, left = (i<<1), right = left+1;
 
	if(r <= mid)
		tmp = updatelazy(l,r,ss,mid,left,v);
	else if(l > mid)
		tmp = updatelazy(l,r,mid+1,se,right,v); 
	else
		tmp = (updatelazy(l,mid,ss,mid,left,v) + updatelazy(mid+1,r,mid+1,se,right,v));

	ST[i].sum += tmp;
	//printf("%d to %d\n", ss, se);
	//printf("%d %d\n", ST[i].sum, ST[i].toA);
	return tmp;
}

long long int query(int ss, int se, int qs, int ind, long long int toA)
{
    if (se == ss)
    	return ST[ind].sum + toA;

    toA += ST[ind].toA;
    int mid = (ss+se)>>1;

    if(qs <= mid)
    	return query(ss, mid, qs, 2*ind, toA);
   
    return query(mid+1, se, qs, 2*ind+1, toA);
}

void constructST(int x, int y, int i)
{
	//printf("%d ", i);
	ST[i].sum = 0;
	ST[i].toA = 0;

	if(x == y)
	{
		ST[i].sum = 0;
		return;
	}

	int mid = (x + y)>>1, left = i << 1;
	constructST(x, mid, left);
	constructST(mid+1, y, left+1);
}

int ans[1000010];

int main()
{
	//fastScan;
	int N,K,i,cnt=0,cur,nxt;
	cin >> N >> K;
	constructST(0,N-1,1);
	ans[0] = 1;
	cur = 1;

	for(i = 1; i <= N; ++i)
	{
		nxt = cur+K;
		/*trace(i);
		for(int j = 0; j < 5; ++j)
			cout << query(0,N-1,j,1,0) << endl;*/

		if(nxt <= N)
		{
			ans[i] = ans[i-1]+query(0,N-1,cur-1,1,0)+query(0,N-1,nxt-1,1,0)+1;
			updatelazy(cur,nxt-2,0,N-1,1,1);
		}
		else
		{
			nxt -= N;
			ans[i] = ans[i-1]+query(0,N-1,cur-1,1,0)+query(0,N-1,nxt-1,1,0)+1;
			if(cur < N) updatelazy(cur,N-1,0,N-1,1,1);
			if(nxt > 1) updatelazy(0,nxt-2,0,N-1,1,1);	
		}
		cur = nxt;
	}

	for(i = 1; i <= N; ++i)
		cout << ans[i] << " ";

	return 0;
}