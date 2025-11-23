#include<stdio.h>
int main(){
	long long b,n,m,result,sn,b1,sb=1;
	scanf("%ld %ld %ld",&b,&n,&m);
	b=b%m;
	if(n%2==0&&n!=0){
		sn=n/2;
		b=b*b;
		for(int i=0;i<sn;i++){
			sb=sb*b;
			sb=sb%m;
		}
	}
	if(n==0){
		sb=1;
	}
	if(n%2!=0&&n!=1){
		sn=(n-1)/2;
		b1=b;
		b=b*b;
		for(int j=0;j<sn;j++){
			sb=sb*b;
			sb=sb%m;
		}
		sb=sb*b1;
	}
    if(n==1){
      sb=b;
    }
	result=sb%m;
	printf("%ld",result);
	return 0;
}
