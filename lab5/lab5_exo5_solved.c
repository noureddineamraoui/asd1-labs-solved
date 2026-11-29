#include <stdio.h>

int prime1(){
	int n, prime;
	printf("Enter a number: ");
	scanf("%d", &n);
	prime=1;
	for (int i=2;i<=n/2; i++){
		if(n%i==0){
			prime=0;
			break;
		}
	}
	if(prime==1){
		printf("%d is prime", n);
	}else{
		printf("%d is not prime", n);
	}
}

int prime2(){
	int n, prime;
	printf("Enter a number: ");
	scanf("%d", &n);
	prime=1;
	int i=2;
	while(i<=n/2){
		if(n%i==0){
			prime=0;
			break;
		}
		i++;
	}
	if(prime==1){
		printf("%d is prime", n);
	}else{
		printf("%d is not prime", n);
	}
}

int prime3(){
	int n;
	printf("enter a nbr: ");
	scanf("%d", &n);
	for(int x=2; x<=n; x++){
		int i=2;
		while(i<n/2){
			if(n%i==0){
				printf("%d is not prime", n);
				break;	
			}
			i++;
		}
	}
	printf("%d is prime", n);
}

int main(){
	prime1();
	prime2();
	prime3();
	return 0;
}