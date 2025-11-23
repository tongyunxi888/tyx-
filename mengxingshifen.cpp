#include<stdio.h>
int main()
{
	int A,B,C,D,f,s;
	scanf("%2d:%2d %2d:%2d",&A,&B,&C,&D);
	if(B+D>=60){
		s=A+C+1;
		f=B+D-60;
	}else{
		s=A+C;
		f=B+D;
	}
	if(s>=24){
		s=s-24;
	}
	printf("%02d:%02d",s,f); 
	return 0;
}
