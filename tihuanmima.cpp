#include<stdio.h>
int main()
{
	char zimu[]={'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z'};
	int d;
	scanf("%d",&d);
	getchar();
	char c1,c2;
	int s=0;
	for(int i=0;i<100;i++){
		c1=getchar();
		if(c1=='\n'){
			break;
		}
		if(c1==' '){
			continue;
		}
		for(int j=0;j<26;j++){
			if(c1==zimu[j]){
				if(j+d<=25){
					c2=zimu[j+d];
				}else{
					c2=zimu[j+d-26];
				}

				if(s==5){
					printf(" ");
					s=0;
				}
				s=s+1;
				putchar(c2);
			}
		}
	}
	return 0;
}
