long long income_tax(long long p) {
	long long s=p-60000;
	long long tax=0;
 	if(s>960000){
   		tax=(s-960000)*45;
   		s=960000;
 	}
  	if(s>660000){
   		tax+=(s-660000)*35;
    	s=660000;
  	}
  	if(s>420000){
   		tax+=(s-420000)*30;
   		s=420000;
 	}
  	if(s>300000){
   		tax+=(s-300000)*25;
   		s=300000;
  	}
  	if(s>144000){
   		tax+=(s-144000)*20;
   		s=144000;
  	}
  	if(s>36000){
   		tax+=(s-36000)*10;
   		s=36000;
  	}
  	if(s>0){
    	tax+=s*3;
  	}
    long long tax2=tax/100;
    return tax2;
}

#include<stdio.h>
long long income_tax(long long p);
int main()
{
	int T;
	scanf("%d",&T);
	long long tax,min=60000,max=1000000000+60000,mid;
	while(min<max){
		mid=(max+min+1)/2;
		tax=income_tax(mid);
		if(tax>T){
			max=mid-1;
		}else{
			min=mid;
		}
	}
	printf("%lld",min);
	return 0;
}
