long long r1=1,r2=1,r;
for(int i=k;i<=n;i++){
	r1=r1*i;
}
for(int j=1;j<=k;j++){
	r2=r2*j;
}
r=r1/r2;
return r;
