  long long b1=1,b2;
  b=b%m;
  if(n==0){
    b1=1;
    b1=b1%m;
  }else if(b==0){
  	b1=0;
  	b1=b1%m;
  }else{
  	b2=b;
  	b=b*b%m;
  		if(n%2==0){
  			for(long long i=0;i<n/2;i++){
			b1=b1*b;
			b1=b1%m;
			}
 		}else{
 			for(long long i=0;i<(n-1)/2;i++){
			b1=b1*b;
			b1=b1%m;
			}
			b1=b1*b2%m;
		 }
   	}
   	return b1;

