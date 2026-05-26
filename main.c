#include <stdio.h>
#define MAX_VERTICES 8

int parent[MAX_VERTICES];

void set_init(int n) {
	for (int i = 0; i < n; i++) {
		parent[i] = -1;
	}
}

int set_find(int curr) {
	if (parent[curr] == -1) return curr;
	while (parent[curr] != -1) curr = parent[curr];
	return curr;
}

void set_union(int a, int b) {
	int root1 = set_find(a);
	int root2 = set_find(b);
	if (root1 != root2) parent[root1] = root2; // ref. 기본서 예시(p.404)
	//parent[root2] = root1; // ref.학원교재 예시
}

int main() {
	int i;
	
	set_init(MAX_VERTICES);
	set_union(0, 1);
	set_union(2, 3);
	set_union(4, 5);
	set_union(6, 7);
	set_union(0, 2);
	set_union(4, 6);
	set_union(0, 4);
	
	for (i = 0; i < MAX_VERTICES; i++) {
		printf("%d ", parent[i]);
	}

	printf("\n%d ", set_find(7));

}
