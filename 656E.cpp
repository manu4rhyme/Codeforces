#include <bits/stdc++.h>
using namespace std;

int dists[12][12];
int maxxi;

int inLoop(int i, int j, int N)
{
	scanf("%d", &dists[i][j]);
	++j;

	i = (j == N) ? i+1:i;
	j = (j == N) ? 0:j;

	return (i == N) ? 1 : inLoop(i,j,N);
}

int myLoop(int i, int j, int k, int N)
{
	dists[j][k] = (dists[j][k] > dists[j][i] + dists[i][k]) ? dists[j][i] + dists[i][k] : dists[j][k];
	++k;

	j = (k == N) ? j+1:j;
	k = (k == N) ? 0:k;
	i = (j == N) ? i+1:i;
	j = (j == N) ? 0:j;

	return (i == N) ? 1 : myLoop(i,j,k,N);
}

int ansLoop(int i, int j, int N)
{
	maxxi = (maxxi < dists[i][j]) ? dists[i][j] : maxxi;
	//printf("%d %d\n", i,j);
	++j;
	i = (j == N) ? i+1:i;
	j = (j == N) ? i+1:j;

	return (i == N || j == N) ? 1 : ansLoop(i,j,N);
}

int main()
{
	int N;
	scanf("%d",&N);

	inLoop(0,0,N);	
	//printf("sex\n");
	myLoop(0,0,0,N);
	//printf("sex\n");
	maxxi = -1;
	ansLoop(0,1,N);

	printf("%d\n", maxxi);

	return 0;
}