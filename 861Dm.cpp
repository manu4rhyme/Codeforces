#include <bits/stdc++.h>

using namespace std;

typedef long long int ll;
typedef pair<ll, ll> pll;
typedef vector<ll> vll;
typedef vector<int> vi;

#define pb push_back

const ll INF=1e18;

const int mod=1000000007;


vector<string> S[70009];

int main()
{
    clock_t startTime = clock();
    ll t,n,m,i,j,k,l,x,y,z;
    scanf ("%lld",&n);
    map<string,ll> M;
    for (i=0;i<n;++i)
    {
        string s;
        map<string,ll> Z;
        cin>>s;
        for (j=1;j<10;++j)
            for (k=0;k<9-j+1;++k)
            {
                string p=s.substr(k,j);
                if (Z.find(p)==Z.end())
                {
                    Z[p]=1;
                    M[p]++;
                    S[i].push_back(p);
                }
            }
    }
    for (i=0;i<n;++i)
    {
        for (j=0;j<S[i].size();++j)
        {
            if (M[S[i][j]]==1)
            {
                cout<<S[i][j]<<endl;
                break;
            }
        }
    }
    cerr << double( clock() - startTime ) / (double)CLOCKS_PER_SEC<< " seconds." << endl;
	return 0;
}