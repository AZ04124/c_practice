#include <stdio.h>
#include <stdlib.h>
#define N 3
#define M 7
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
/***********************回溯算法练习***********************/
/*①确定解向量X=(x1,x2,```,xn)，确定xi的取值范围;
  ②基于解向量，构造解空间树（子集树、排列树）；
  ③解空间树DFS；
  ④剪枝（约束条件）*/
/*子集树：{1,2,3}的子集*/
//xi表示第i个数有没有被选入子集,xi = 0 | 1
void backtrack(int i,int *x, int *a)		   //求解子集树的递归框架
{  if(i>N)			   //搜索到叶子结点,输出一个可行解
   {
   		int k;
   		printf("{");
   		for(k=1;k<=N;k++){
		   	if(x[k]){
			   	printf("%d",a[k]);
			}
		}
		printf("}\n");
   }
   else
   { int j; 
    for (j=0;j<=1;j++)   //用j枚举i所有可能的路径
      {  x[i]=j;		   //产生一个可能的解分量
         backtrack(i+1,x,a);	   //满足约束条件和限界函数,继续下一层
      }
   }
}

/*排列树：123的全排列*/
//xi表示排在第i个位置的是谁，xi=i:n
void swap(int *w1,int *w2){
	int temp;
	temp = *w1;
	*w1 = *w2;
	*w2 = temp;
}
void FullOrder(int i,int *a)		//求解排列树的递归框架
{  if(i>N)			//搜索到叶子结点,输出一个可行解
   {
   		int k;
   		for(k=1;k<=N;k++){
		   	printf("%d",a[k]);
		}
		printf("\n");
   }
   else
   {  int j;
      //注意理解循环中两次swap操作的含义
      for (j=i;j<=N;j++)	//用j枚举i所有可能的路径
      {  	//第i层的结点选择x[j]的操作
         swap(&a[i],&a[j]);	//为保证排列中每个元素不同,通过交换来实现,把第j个数排在下标i的位置上
	     FullOrder(i+1,a);
         swap(&a[i],&a[j]);	//恢复状态
       //第i层的结点选择x[j]的恢复操作
      }
   }
}
/*图的着色问题*/
//xi表示第i个城市染的什么颜色，假设一共3中颜色可选,xi = 1-3
int constraint(int i,int grpah[][M+1],int *XColor){//染色冲突返回0，不冲突返回1
	//对第i个城市染色的时候，前面i-1个已经染完了，不能和前面染完的和i相邻的冲突
	int k;
	for(k=1;k<=i-1;k++){
		if(grpah[i][k] && XColor[i] == XColor[k]){
			return 0;
		}
	}
	return 1;
}
void GraphColor(int i,int grpah[][M+1],int *XColor)		   //求解子集树的递归框架
{  if(i>M)			   //搜索到叶子结点,输出一个可行解
   {
   		int k;
   		printf("下面是一种染色方案\n");
   		for(k=1;k<=M;k++){
		   	printf("第%d个城市染%d号色\n",k,XColor[k]);
		}
		printf("\n");
   }
   else
   {  int j;
      for (j=1;j<=3;j++)   //用j枚举i所有可能的路径
      {  XColor[i]=j;		   //产生一个可能的解分量
         if (constraint(i,grpah,XColor))
            GraphColor(i+1,grpah,XColor);	   //满足约束条件和限界函数,继续下一层
      }
   }
}

//1.N皇后问题
//2.背包问题
//3.最大团问题
//4.迷宫问题

int main(int argc, char *argv[]) {
	int a[N+1]={0,1,2,3}; //为方便理解，舍弃下标0
	int x[N+1];
	printf("{1,2,3}的子集是：\n");
	backtrack(1,x,a);
	printf("\n{1,2,3}的全排列是：\n");
	FullOrder(1,a);
	//存图
	int XColor[M+1];//着色问题的解向量
	int graph[M+1][M+1]={
		// 1 2 3 4 5 6 7  城市编号
		{0,0,0,0,0,0,0,0},//0舍弃
		{0,0,1,1,1,0,0,0},//1
		{0,1,0,1,0,1,0,0},//2
		{0,1,1,0,1,1,0,0},//3
		{0,1,0,1,0,1,0,1},//4
		{0,0,1,1,1,0,1,1},//5
		{0,0,0,0,0,1,0,1},//6
		{0,0,0,0,1,1,1,0} //7
	};
	GraphColor(1,graph,XColor);
	return 0;
}
