#include <stdio.h>

int main() {
  int i ;
  printf("Enter a value: ");
  scanf("%d",&i);
  
  do {
    printf("%d\n",i);
    i--;
  }
  while (i >= 1);
  
  return 0;
}