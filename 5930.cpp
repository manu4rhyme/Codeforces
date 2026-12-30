// Code by manu4rhyme

#include <cstdio>
#include <cmath>
#include <cstring>
#include <cstdlib>
#include <algorithm>
#include <vector>
#include <map>
#include <queue>
#include <stack>
#include <set>
#include <climits>
#include <iostream>
#define bitcount    __builtin_popcountll
#define tr(it,c)  for(auto it=(c).begin();it!=(c).end();it++)
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define pb push_back
#define MOD 1000000007
#define INF 2000000000
#define BINF 20000000000000000LL

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

int counts[26][26];
char words[110][2000];

int main()
{
	int T,i,len,maxlen,j,k,l;
	scanf("%d",&T);

	maxlen = -1;
	for(i = 0; i < T; ++i)
		scanf("%s", words[i]);

	for(i = 0; i < 26; ++i)
	{
		for(j = i+1; j < 26; ++j)
		{
			for(k = 0; k < T; ++k)
			{
				//printf("%s\n", words[k]);
				for(l = 0; l < strlen(words[k]); ++l)
				{
					if((words[k][l] != (char)('a'+i)) && (words[k][l] != (char)('a'+j)))
						break;
				}

				if(l == strlen(words[k]))
				{
					counts[i][j] += strlen(words[k]);
					//printf("sex\n");
				}
			}
		}
	}

	maxlen = -1;
	for(i = 0; i < 26; ++i)
		for(j = 0; j < 26; ++j)
			if(counts[i][j] > maxlen)
				maxlen = counts[i][j];

	printf("%d\n", maxlen);
	return 0;
}