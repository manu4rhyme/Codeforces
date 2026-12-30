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

int main()
{
	fastScan;
	int N,i,x;
	cin >> N;
	int lx = 1, ly = 1, rx = N, ry = N, lo, hi, mid;
	int lx1,ly1,rx1,ry1,lx2,ly2,rx2,ry2;

	lo = 1;
	hi = N;
	while(lo <= hi)
	{
		mid = (lo+hi)>>1;
		cout << "? " << lx << " " << ly << " " << rx << " " << mid << endl;
		fflush(stdout);
		cin >> x;
		if(x)
		{
			ry1 = mid;
			hi = mid-1;
		}
		else
			lo = mid+1;
	}

	lo = 1;
	hi = N;
	while(lo <= hi)
	{
		mid = (lo+hi)>>1;
		cout << "? " << lx << " " << mid << " " << rx << " " << ry << endl;
		fflush(stdout);
		cin >> x;
		if(x == 2)
		{
			ly1 = mid;
			lo = mid+1;
		}
		else
			hi = mid-1;
	}

	lo = 1;
	hi = N;
	while(lo <= hi)
	{
		mid = (lo+hi)>>1;
		cout << "? " << lx << " " << ly << " " << rx << " " << mid << endl;
		fflush(stdout);
		cin >> x;
		if(x == 2)
		{
			ry2 = mid;
			hi = mid-1;
		}
		else
			lo = mid+1;
	}

	lo = 1;
	hi = N;
	while(lo <= hi)
	{
		mid = (lo+hi)>>1;
		cout << "? " << lx << " " << mid << " " << rx << " " << ry << endl;
		fflush(stdout);
		cin >> x;
		if(x)
		{
			ly2 = mid;
			lo = mid+1;
		}
		else
			hi = mid-1;
	}

	lo = 1;
	hi = N;
	ly = ly1;
	ry = ry1;
	while(lo <= hi)
	{
		mid = (lo+hi)>>1;
		cout << "? " << lx << " " << ly << " " << mid << " " << ry << endl;
		fflush(stdout);
		cin >> x;
		if(x)		
		{
			rx1 = mid;
			hi = mid-1;
		}
		else
			lo = mid+1;
	}

	lo = 1;
	hi = N;
	while(lo <= hi)
	{
		mid = (lo+hi)>>1;
		cout << "? " << mid << " " << ly << " " << rx << " " << ry << endl;
		fflush(stdout);
		cin >> x;
		if(x == 2)
		{
			lx1 = mid;
			lo = mid+1;
		}
		else
			hi = mid-1;
	}

	lo = 1;
	hi = N;
	ly = ly2;
	ry = ry2;
	while(lo <= hi)
	{
		mid = (lo+hi)>>1;
		cout << "? " << lx << " " << ly << " " << mid << " " << ry << endl;
		fflush(stdout);
		cin >> x;
		if(x == 2)
		{
			rx2 = mid;
			hi = mid-1;
		}
		else
			lo = mid+1;
	}

	lo = 1;
	hi = N;
	while(lo <= hi)
	{
		mid = (lo+hi)>>1;
		cout << "? " << mid << " " << ly << " " << rx << " " << ry << endl;
		fflush(stdout);
		cin >> x;
		if(x)
		{
			lx2 = mid;
			lo = mid+1;
		}
		else
			hi = mid-1;
	}

	cout << "! " << lx1 << " " << ly1 << " " << rx1 << " " << ry1 << " " << lx2 << " " << ly2 << " " << rx2 << " " << ry2 << endl;
	return 0;
}