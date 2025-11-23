/*
#include<stdio.h>
int main()
{
	long n;
	for(int i=0;i<100;i++){
		scanf("%ld",&n);
		if(n==EOF){
			break;
		}
		long p=0;
		for(long t=n;t!=0;t=t/10){
			p=p*10+t%10;
		}
		if(p==n){
			printf("%ld %ld\n",1,n);
		}else{
			printf("%ld %ld\n",0,n);
		}
	}
	return 0;
 } 
 */
 
 #include<stdio.h>
int main(void){
    for(int i=1;i<=100;i++){
        long n;
        int f=scanf("%ld",&n);
        if(f==EOF) break;
        long p=0;
        for(long t=n;t !=0;t=t/10){
            p=p*10+t%10;
        }
        if(p==n){
            printf("%ld %ld\n",1,n);
        }else{
            printf("%ld %ld\n",0,n);
        }
        }
    return 0;
}
