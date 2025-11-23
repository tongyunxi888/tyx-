#include<stdio.h>
int main()
{
	long long v1,v2,v3,v4,v5;
	scanf("%lld %lld %lld %lld %lld",&v1,&v2,&v3,&v4,&v5);
	char ch;
	for(int i=0;i<5;i++){
		int max=0;
		if(v1>max){
			max=v1;
			ch='Q';
		}
		if(v2>max){
			max=v2;
			ch='S';
		}
		if(v3>max){
			max=v3;
			ch='M';
		}
		if(v4>max){
			max=v4;
			ch='J';
		}
		if(v5>max){
			max=v5;
			ch='C';
		}
		if(i<4){
			printf("%c ",ch);
		}else{
			printf("%c",ch);
		}
		switch (ch){
			case 'Q':v1=0;break;
			case 'S':v2=0;break;
			case 'M':v3=0;break;
			case 'J':v4=0;break;
			case 'C':v5=0;break;
		}
	}
	return 0;
}
