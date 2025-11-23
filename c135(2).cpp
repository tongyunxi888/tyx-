#include<stdio.h>
long long calculate(long long a,char ch,long long b);
int main()
{
	long long result,a;
	scanf("%lld",&a);
	char ch1,ch2;
	ch1=getchar();
	if(ch1=='\n'){
		printf("%lld",a);
	}else{
		ch1=getchar();
		long long b;
		scanf("%lld",&b);
		ch2=getchar();
		if(ch2=='\n'){
			result=calculate(a,ch1,b);
		}else{
			ch2=getchar();
			long long c;
			scanf("%lld",&c);
			if((ch1=='+'||ch1=='-')&&(ch2=='*'||ch2=='/'||ch2=='%')){
				result=calculate(a,ch1,calculate(b,ch2,c));
			}else{
				result=calculate(calculate(a,ch1,b),ch2,c);
			}
		}
		printf("%lld",result);
	}
	return 0;
}




long long calculate(long long a,char ch,long long b){
	long long result;
	switch(ch){
		case '+':result=a+b;break;
		case '-':result=a-b;break;
		case '*':result=a*b;break;
		case '/':result=a/b;break;
		case '%':result=a%b;break;
	}
	return result;
}
