#include <stdio.h>

struct cell {
    int r;
    int c;
};

int count_neighbour(int g[][30],int R ,int C , int r,int c){
int count =0;
if (g[r][c]==0){
    return 0;
}
if (r>0&&g[r-1][c]==1 )count ++;
if(r<R-1 && g[r+1][c]==1)count ++;
if(c>0 && g[r][c-1]==1)count ++;
if (c<C-1 && g[r][c+1]==1)count ++;
return count ;
}

int list_high_risk(int g[][30] ,int R,int C,struct cell out [], int maxout){
int k=0;
for (int i=0;i<R;i++){
    for(int j=0;j<C;j++){
        if (g[i][j]==1 && count_neighbour(g,R,C,i,j) <2){
            if (k <maxout){
                out[k].c=j;
                out[k].r=i;
                k++;
            }
        }
    }
}

return k;
}


int main (){
int n;
scanf("%d",&n);
int g[30][30];
struct cell out[900];
int C,R;
printf(" enter C:%d enter c: %d");
scanf("%d %d",&C,&R);

for (int i=0;i<R;i++){
    for(int j=0;j<C;j++){
scanf("%d ", &g[i][j]);


    }
}

int list = list_high_risk(g,R,C,out,900);

printf("list :%d",list );
for (int i=0;i<list ;i++){
    print("%d %d ", out[i].c,out[i].r);
}
return 0;
}
