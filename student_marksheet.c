#include<stdio.h>
int main()
{
  int m1,m2,m3;
  int total;
  float average;
  printf("Enter three subject marks:");
  scanf("%d%d%d,&m1,&m2,&m3);
    total=m1+m2+m3;
    average=total/3.0;
    printf("\nTotal Marks=%d",total);
  printf("\nAverage=%.2f",average);
  return 0;
}
