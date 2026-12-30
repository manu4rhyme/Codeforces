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

set<string> possusers[500];
string chats[500];

int main()
{
	fastScan;
	int N,T,M,i,j;
	cin >> T;
		
	while(T--)
	{
		cin >> N;
		string str;
		set<string> users;
		for(i = 0; i < N; ++i)
		{
			cin >> str;
			//trace(str);
			users.insert(str);
		}

		cin >> M;

		for(i = 0; i < M; ++i)
		{
			possusers[i].clear();
			for(auto it : users)
				possusers[i].insert(it);
		}
		
		getline(cin, str);
		//trace(str);

		for(i = 0; i < M; ++i)
		{
			//trace(i)
			//cin >> c;
			//trace(c);
			getline(cin, str);
			//trace(str);
			string tmp;
			for(j = 0; str[j]; ++j)
			{
				if(str[j] == ':')
					break;
			}
			tmp = str.substr(0,j);
			str = str.substr(j+1, str.size()-j-1);
			chats[i] = str;
			//trace2(tmp,str);
			
			if(tmp == "?")
			{
				int poU = 0; string pous = "";

				for(j = 0; str[j]; ++j)
				{
					if((str[j] >= 'a' && str[j] <= 'z') || (str[j] >= 'A' && str[j] <= 'Z'))
					{
						poU = 1;
						pous += str[j];
					}
					else if(str[j] >= '0' && str[j] <= '9')
					{
						if(poU) pous += str[j];
					}
					else
					{
						possusers[i].erase(pous);
						pous = "";
						poU = 0;
					}
				}
				possusers[i].erase(pous);
				if(possusers[i].size() == 1)
				{
					tmp = *possusers[i].begin();
					//trace(tmp);
					if(i > 0) possusers[i-1].erase(tmp);
					if(i < M-1) possusers[i+1].erase(tmp);
				}
			}
			else
			{
				possusers[i].clear();
				possusers[i].insert(tmp);
				if(i > 0) possusers[i-1].erase(tmp);
				if(i < M-1) possusers[i+1].erase(tmp);
			}			
		}

		while(1)
		{
			int fl = 1;
			for(i = 0; i < M; ++i)
			{
				string tmp;
				if(possusers[i].size() >= 1)
				{
					tmp = *possusers[i].begin();
					possusers[i].clear();
					possusers[i].insert(tmp);
					if(i > 0)
					{
						if(possusers[i-1].find(tmp) != possusers[i-1].end())
						{
							fl = 0;
							possusers[i-1].erase(tmp);
						}
					}
					if(i < M-1)
					{
						if(possusers[i+1].find(tmp) != possusers[i+1].end())
						{
							possusers[i+1].erase(tmp);
							fl = 0;
						}
					}
				}
			}
			if(fl)
				break;
		}

		for(i = 0; i < M; ++i)
		{
			if(possusers[i].size() == 0)
				break;
		}

		if(i != M)
		{
			cout << "Impossible" << endl;
			continue;
		}

		for(i = 0; i < M; ++i)
		{
			cout << *possusers[i].begin() << ":" << chats[i] << endl;
		}
	}
	return 0;
}