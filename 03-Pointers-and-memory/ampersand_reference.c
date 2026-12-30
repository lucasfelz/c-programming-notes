#include <stdio.h>
#include <stdlib.h>

void addition( int a, int b, int *target){
  *target = a + b;
  return;
}

int main(){
  int x, y, answer;
  x = 5;
  y = 15;
  
  addition( x, y, &answer);
  printf("%d", answer);
  return 0;
}
