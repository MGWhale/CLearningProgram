#include <stdio.h>
int main()
{
  int x,y,t;
  scanf("%d",&x);
  y=0;
  while( x ){
    y=y*2+x%2;
    x=x/2;
  }
  printf("%d\n",y);

  return 0;
}