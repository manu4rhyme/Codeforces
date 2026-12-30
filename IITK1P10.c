#include <cstdio>
#include <algorithm>
#include <vector>
#include <queue>

#define ABS(x) (x < 0 ? (-1*x) : x)
#define MAX(x,y) (x > y ? x : y)
#define MIN(x,y) (x < y ? x : y)

using namespace std;

struct node
{
	int id;
	int wt;
	int Zs;
	int parent;
	vector<int> neighbs;
};

node* nodes;
queue<int> q;

void bfs()
{
	int i, id;
	while(!q.empty())
	{
		id = q.front();
		for(i = 0; i < nodes[id].neighbs.size(); ++i)
		{
			if(nodes[id].neighbs[i] != nodes[id].parent)
			{
				nodes[nodes[id].neighbs[i]].parent = id;
				q.push(nodes[id].neighbs[i]);
			}
		}
		q.pop();
	}
}


int main()
{
	int N,Q,x,y,i;
	scanf("%d",&N);
	
	nodes = (node*)malloc(sizeof(node)*N);

	for(i = 1; i < N; ++i)
	{
		scanf("%d", &x);
		scanf("%d", &y);

		nodes[x-1].neighbs.push_back(y-1);
		nodes[y-1].neighbs.push_back(x-1);
	}

	for(i = 0; i < N; ++i)
	{
		nodes[i].id = i;
		scanf("%d", &nodes[i].wt);
		nodes[i].Zs = 0;
	}
	nodes[0].parent = 0;
	q.push(0);
	bfs();

	for(i = 0; i < N; ++i)
	{
		printf("%d ", nodes[i].parent);
	}
	free(nodes);
	return 0;
}