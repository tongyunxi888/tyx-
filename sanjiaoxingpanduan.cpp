#include<stdio.h>
#include<math.h>
int main()
{
	double x1,x2,x3,y1,y2,y3,a,b,c,l,s,d1,d2,d3,d5,d6,d4,l1;
	scanf("%lf%lf%lf%lf%lf%lf",&x1,&y1,&x2,&y2,&x3,&y3);
	if((x1/y1==x2/y2&&x1/y1==x3/y3)||(x1==x2&&x2==x3)||(y1==y2&&y2==y3)){
		printf("-1 -1");
	}else{
		d1=x1-x2;
		d2=x2-x3;
		d3=x3-x1;
		d4=y1-y2;
		d5=y2-y3;
		d6=y3-y1;
		a=sqrt(d1*d1+d4*d4);
		b=sqrt(d2*d2+d5*d5);
		c=sqrt(d3*d3+d6*d6);
		l1=a+b+c;
		l=l1/2.0;
		s=sqrt(l*(l-a)*(l-b)*(l-c));
		printf("%.2f %.2f",l1,s);
	}
	return 0;
}
