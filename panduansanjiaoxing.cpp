#include<stdio.h>
#include<math.h>
int main()
{
	int N;
	scanf("%d",&N);
	for(int i=0;i<N;i++){
		double A,B,C,s,j;
		scanf("%lf%lf%lf",&A,&B,&C);
			if(A<B+C&&B<A+C&&C<A+B){
				j=(A+B+C)/2.0;
				s=sqrt(j*(j-A)*(j-B)*(j-C));	
				printf("%.2f\n",s);
			}else{
				printf("-1\n");
			}
	}
	return 0;
}
