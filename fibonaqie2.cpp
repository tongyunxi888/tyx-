int f0=0,f1=1,f;
if(n==0){
	f=f0;
}else if(n==1){
	f=f1;
}else if{
	for(int i=1;i<n;i++){
		f=f0+f1;
		f0=f1;
		f1=f;
	}
}
return f;
