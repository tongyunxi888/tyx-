#include<stdio.h>
int main()
{
	int T,s,yu,m,k,she;
	double t,t1,t2,t3,t4,t5,t6;
	scanf("%d",&T);
	t1=36000*0.03;
	t2=t1+(144000-36000)*0.1;
	t3=t2+(300000-144000)*0.2;
	t4=t3+(420000-300000)*0.25;
	t5=t4+(660000-420000)*0.3;
	t6=t5+(960000-660000)*0.35;
	if(T<=t1){
		k=240;//测试数据以一定区间增加 
		s=0;
		for(int i=0;i<240;i++){//确定收入区间 
			s=s+k;
			t=s*0.03;
			yu=t;
			if(yu>=T){
				break;
			}
		}
		for(int j=0;j<k;j++){//在区间内从大到小递减一找到对应 s
			s=s-1;
			t=s*0.03;
			yu=t;
			if(yu==T){
				break;
			}
		}
		if(s<=35967){
			m=s+60000;
			printf("%d",m);
		}else{
			for(int l=0;l<10;l++){//找到最大舍去值 
				she=9;
				if((36000-s)*0.03+she*0.1<1&&she>0){
					m=s+she+60000;
					printf("%d",m);
					break;
				}
				she=she-1;
			}
		}
	}else if(T<=t2){
		k=400;
		s=36000;
		for(int i=0;i<400;i++){
			s=s+k;
			t=t1+(s-36000)*0.1;
			yu=t;
			if(yu>=T){
				break;
			}
		}
		s=s+1;
		for(int j=0;j<k;j++){
			s=s-1;
			t=t1+(s-36000)*0.1;
			yu=t;
			if(yu==T){
				break;
			}
		}
		if(s<=143990){
			m=s+60000;
			printf("%d",m);
		}else{
			for(int l=0;l<5;l++){//找到最大舍去值 
				she=4;
				if((144000-s)*0.1+she*0.2<1&&she>0){
					m=s+she+60000;
					printf("%d",m);
					break;
				}
				she=she-1;
			}
		}
	}else if(T<=t3){
		k=400;
		s=144000;
		for(int i=0;i<400;i++){
			s=s+k;
			t=t2+(s-144000)*0.2;
			yu=t;
			if(yu>=T){
				break;
			}
		}
		s=s+1;
		for(int j=0;j<k;j++){
			s=s-1;
			t=t2+(s-144000)*0.2;
			yu=t;
			if(yu==T){
				break;
			}
		}
		if(s<=299995){
			m=s+60000;
			printf("%d",m);
		}else{
			for(int l=0;l<4;l++){//找到最大舍去值 
				she=3;
				if((300000-s)*0.2+she*0.25<1&&she>0){
					m=s+she+60000;
					printf("%d",m);
					break;
				}
				she=she-1;
			}
		}
	}else if(T<=t4){
		k=400;
		s=300000;
		for(int i=0;i<400;i++){
			s=s+k;
			t=t3+(s-300000)*0.25;
			yu=t;
			if(yu>=T){
				break;
			}
		}
		s=s+1;
		for(int j=0;j<k;j++){
			s=s-1;
			t=t3+(s-300000)*0.25;
			yu=t;
			if(yu==T){
				break;
			}
		}
		if(s<=41996){
			m=s+60000;
			printf("%d",m);
		}else{
			for(int l=0;l<4;l++){//找到最大舍去值 
				she=3;
				if((420000-s)*0.25+she*0.3<1&&she>0){
					m=s+she+60000;
					printf("%d",m);
					break;
				}
				she=she-1;
			}
		}
	}else if(T<=t5){
		k=500;
		s=420000;
		for(int i=0;i<500;i++){
			s=s+k;
			t=t4+(s-420000)*0.3;
			yu=t;
			if(yu>=T){
				break;
			}
		}
		s=s+1;
		for(int j=0;j<k;j++){
			s=s-1;
			t=t4+(s-420000)*0.3;
			yu=t;
			if(yu==T){
				break;
			}
		}
		if(s<=659997){
			m=s+60000;
			printf("%d",m);
		}else{
			for(int l=0;l<4;l++){//找到最大舍去值 
				she=3;
				if((660000-s)*0.3+she*0.35<1&&she>0){
					m=s+she+60000;
					printf("%d",m);
					break;
				}
				she=she-1;
			}
		}
	}else if(T<=t6){
		k=600;
		s=660000;
		for(int i=0;i<600;i++){
			s=s+k;
			t=t5+(s-660000)*0.35;
			yu=t;
			if(yu>=T){
				break;
			}
		}
		s=s+1;
		for(int j=0;j<k;j++){
			s=s-1;
			t=t5+(s-660000)*0.35;
			yu=t;
			if(yu==T){
				break;
			}
		}
		if(s<=959998){
			m=s+60000;
			printf("%d",m);
		}else{
			for(int l=0;l<3;l++){//找到最大舍去值 
				she=2;
				if((960000-s)*0.35+she*0.45<1&&she>0){
					m=s+she+60000;
					printf("%d",m);
					break;
				}
				she=she-1;
			}
		}
	}else{
		k=1000;
		s=960000;
		for(int i=0;;i++){
			s=s+k;
			t=t6+(s-960000)*0.45;
			yu=t;
			if(yu>=T){
				break;
			}
		}
		s=s+1;
		for(int j=0;j<k;j++){
			s=s-1;
			t=t6+(s-960000)*0.45;
			yu=t;
			if(yu==T){
				m=s+60000+2;
				printf("%d",m);
				break;
			}
		}
	}
	return 0;
}
