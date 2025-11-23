#include<stdio.h>
int main()
{
	char c;
	c=getchar();
	if(c>='a'&&c<='z'){
		if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
			printf("v");
		}else{
			printf("c");
		}
	}
	if(c>='A'&&c<='Z'){
		if(c=='A'||c=='E'||c=='I'||c=='O'||c=='U'){
			printf("V");
		}else{
			printf("C");
		}
	}
	if(c=='1'||c=='3'||c=='5'||c=='7'||c=='9'){
		printf("O");
	}
	if(c=='0'||c=='2'||c=='4'||c=='6'||c=='8'){
		printf("E");
	}
	if((c>=' '&&c<'0')||(c>=':'&&c<='@')||(c>='['&&c<='`')||(c>=123&&c<=127)){
		printf("S");
	}
	return 0;
}
