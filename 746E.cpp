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

int arr[200010];
set<int> ods;
set<int> evs;
map<int,int> counts;
set< pair<int,int> > odcs;
set< pair<int,int> > evcs;

map<int,vector<int> > swaps;
map<int,int> swapinds;

int main()
{
	fastScan;
	int N,M,i,oc = 0,ec = 0;
	cin >> N >> M;

	for(i = 0; i < N; ++i)
	{
		cin >> arr[i];
		if(arr[i] & 1)
		{
			ods.insert(arr[i]);
			++oc;
		}
		else
		{
			evs.insert(arr[i]);
			++ec;
		}

		++counts[arr[i]];
	}

	for(auto it : counts)
	{
		if(it.second > 0)
		{
			if(it.first & 1)
				odcs.insert(mp(it.second, it.first));
			else
				evcs.insert(mp(it.second, it.first));
		}
	}

	int osn = 1, esn = 2;

	if(oc > ec)
	{
		while(oc > ec)
		{
			auto it = odcs.end(); --it;
			odcs.erase(*it);
			pair<int,int> tmp = mp(it->first-1, it->second);
			if((it->first-1) > 0)
				odcs.insert(tmp);

			while(evs.find(esn) != evs.end())
				esn	+= 2;

			if(esn <= M) 
			{
				evs.insert(esn);
				swaps[it->second].pb(esn);
				swapinds[it->second] = 0;
				esn += 2;
				--oc;
				++ec;
			}
			else
			{
				cout << -1;
				return 0;
			}
		}
	}
	else if(oc < ec)
	{
		while(oc < ec)
		{
			auto it = evcs.end(); --it;
			evcs.erase(*it);
			pair<int,int> tmp = mp(it->first-1, it->second);
			if((it->first-1) > 0)
				evcs.insert(tmp);

			while(ods.find(osn) != ods.end())
				osn	+= 2;

			if(osn <= M) 
			{
				ods.insert(osn);
				swaps[it->second].pb(osn);
				swapinds[it->second] = 0;
				osn += 2;
				--ec;
				++oc;
			}
			else
			{
				cout << -1;
				return 0;
			}
		}
	}

	while(!odcs.empty())
	{
		auto it = odcs.end(); --it;
		odcs.erase(*it);
		if(it->first == 1)
			continue;
		pair<int,int> tmp = mp(it->first-1, it->second);
		if((it->first-1) > 1)
			odcs.insert(tmp);
		while(ods.find(osn) != ods.end())
			osn	+= 2;

		if(osn <= M) 
		{
			ods.insert(osn);
			swaps[it->second].pb(osn);
			swapinds[it->second] = 0;
			osn += 2;
		} 
		else
		{
			cout << -1;
			return 0;
		}
	}

	while(!evcs.empty())
	{
		auto it = evcs.end(); --it;
		evcs.erase(*it);
		if(it->first == 1)
			continue;
		pair<int,int> tmp = mp(it->first-1, it->second);
		if((it->first-1) > 1)
			evcs.insert(tmp);

		while(evs.find(esn) != evs.end())
			esn	+= 2;

		if(esn <= M) 
		{
			evs.insert(esn);
			swaps[it->second].pb(esn);
			swapinds[it->second] = 0;
			esn += 2;
		}
		else
		{
			cout << -1;
			return 0;
		}
	}

	/*for(auto it : swaps)
	{
		cout << it.first << " : ";
		for(auto jt : it.second)
			cout << jt << " ";
		cout << endl;
	}*/

	int c = 0;
	for(i = 0; i < N; ++i)
	{
		//trace(arr[i]);
		//trace(swapinds[arr[i]]);
		//trace(swapinds[arr[i]]);
		if(swapinds.find(arr[i]) != swapinds.end() && swapinds[arr[i]] < swaps[arr[i]].size())
		{
			int tmp = arr[i];
			arr[i] = swaps[arr[i]][swapinds[arr[i]]];
			//trace(swapinds[arr[i]]);
			++swapinds[tmp];
			++c;
			//trace(swapinds[arr[i]]);
		}
	}

	cout << c << endl;
	for(i = 0; i < N; ++i)
		cout << arr[i] << " ";

	return 0;
}