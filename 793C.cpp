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

int main()
{
	fastScan;
	int N,i,x1,y1,x2,y2,rx,ry,vx,vy;
	cin >> N;
	cin >> x1 >> y1 >> x2 >> y2;

	bool np = false;
	double maxEt = -1, minEt = BINF, t1;

	for(i = 0; i < N; ++i)
	{
		set<double> times;
		cin >> rx >> ry >> vx >> vy;

		if(rx > x1 && rx < x2 && ry > y1 && ry < y2)
			times.insert(0);

		if(vx == 0 && vy == 0)
		{
			if(rx > x1 && rx < x2 && ry > y1 && ry < y2)
				times.insert(BINF);
		}
		else
		{
			if(vx != 0)
			{
				t1 = x1-rx;
				t1 /= vx;
				if(t1 >= 0)
				{
					double ty = ry + vy*t1;
					if(ty > y1 && ty < y2)
						times.insert(t1);
					else if(vy && ty >= y1 && ty <= y2)
						times.insert(t1);
				}
		
				t1 = x2-rx;
				t1 /= vx;
				if(t1 >= 0)
				{
					double ty = ry + vy*t1;
					if(ty > y1 && ty < y2)
						times.insert(t1);
					else if(vy && ty >= y1 && ty <= y2)
						times.insert(t1);
				}
			}

			if(vy != 0)
			{
				t1 = y1-ry;
				t1 /= vy;
				if(t1 >= 0)
				{
					double tx = rx + vx*t1;
					if(tx > x1 && tx < x2)
						times.insert(t1);
					else if(vx && tx >= x1 && tx <= x2)
						times.insert(t1);
				}


				t1 = y2-ry;
				t1 /= vy;
				if(t1 >= 0)
				{
					double tx = rx + vx*t1;
					if(tx > x1 && tx < x2)
						times.insert(t1);
					else if(vx && tx >= x1 && tx <= x2)
						times.insert(t1);
				}
			}
				
		}

		/*for(auto it : times)
			cout << it << " ";
		cout << endl;*/

		if(times.size() != 2)
			np = true;
		else
		{
			//sort(times.begin(), times.end());
			maxEt = MAX(maxEt, *times.begin());
			minEt = MIN(minEt, *(--times.end()));
		}
	}

	//trace2(maxEt, minEt);

	if(maxEt > minEt)
		np = true;

	if(np)
		cout << -1;
	else
		cout << setprecision(15) << maxEt;

	return 0;
}