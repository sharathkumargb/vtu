#include <stdio.h>
#define MAX 5
int s[MAX],top=-1;
void push(int x){if(top==MAX-1) puts("Overflow"); else s[++top]=x;}
void pop(void){if(top==-1) puts("Underflow"); else printf("Deleted %d\n",s[top--]);}
int main(void){push(10);push(20);pop();return 0;}
