#include<stdio.h>
long long calculate(long long a,char ch,long long b);
int main(){
	long long a,b,c,result;
	char ch1,ch2;
	scanf("%lld",&a);
	ch1=getchar();
	if(ch1=='\n'){
		printf("%lld",a);
	}else{
		ch1=getchar();
		scanf("%lld",&b);
		ch2=getchar();
		if(ch2=='\n'){
			result=calculate(a,ch1,b);
		}else{
			ch2=getchar();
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
	switch (ch){
		case '+':result=a+b;break;
		case '-':result=a-b;break;
		case '*':result=a*b;break;
		case '/':result=a/b;break;
		case '%':result=a%b;break;
	}
	return result;
}
