#include <stdio.h>
#include <string.h>
#define N 1001
int data[N][N], diff[N+1][N+1];
int main()
{
    memset(data, 0, sizeof(data));
    memset(diff, 0, sizeof(diff));
    int n, m;
    int x1, y1, x2, y2;
    scanf("%d %d", &n, &m);
    for (int i=0; i<m; i++){
        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        diff[x1][y1]++; diff[x2+1][y2+1]++;
        diff[x2+1][y1]--; diff[x1][y2+1]--;
    }
    for (int i=1; i<n+1; i++){
        for (int j=1; j<n+1; j++){
            data[i][j] = diff[i][j] + data[i-1][j] + data[i][j-1] - data[i-1][j-1];
            printf("%d ", data[i][j]);
        }
        printf("\n");
    }
}