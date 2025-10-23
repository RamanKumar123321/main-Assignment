#include<stdio.h>
#include <math.h>
// Function used to reverse digits of a number
int reverseDigits(int n) {
    int t = 0;
    while (n > 0) {
        t = t * 10 + n % 10;
        n /= 10;
    }
    return t;
}
// Funtion to check if number is Armstrong number
int isArmstrong(int num) {
    int temp = num, rem, sum = 0, digits = 0;
    while (temp != 0) {
        digits++;
        temp /= 10;
    }
    temp = num;
    while (temp != 0) {
        rem = temp % 10;
        sum += pow(rem, digits);
        temp /= 10;
    }
    return sum == num;
}
// Funtion to check if number is an Adams number
int isAdams(int num) {
    int sq = num * num;
    int rev = reverseDigits(num);
    int revsq = rev * rev;
    return sq == reverseDigits(revsq);
}

// Funtion to check if number is prime
int isPrime(int num) {
    if (num <= 1) return 0;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return 0;
    }
    return 1;
}

// Funtion to Check if number is Prime Palindrome
int isPrimePalindrome(int num) {
    return isPrime(num) && num == reverseDigits(num);
}
//Main menu-driven program
int main(){
	int choice,num;
	
	do{
		printf("\n=====MENU=====\n");
		printf("1.Check Armstrong Number\n");
		printf("2.Check Adams Number\n");
		printf("3.Check Prime Palindrome Number\n");
		printf("4.Exit\n");
		printf("Enter your choice:");
		scanf("%d", &choice);
		if(choice==4){
			printf("Exiting program. Goodbye!\n");
			break;
		}
		printf("Enter a number:");
		scanf("%d", &num);
		
		switch(choice){
			case 1:
				if (isArmstrong(num))
				  printf("%d is an Armstrong number.\n", num);
				else
				 printf("%d is NOT an Armstrong number.\n", num);
				break;
			case 2:
				if (isAdams(num))
				  printf("%d is an Adams number.\n", num);
				else
				  printf("%d is NOT an Adams number.\n", num);
				break;  
			case 3:
				if (isPrimePalindrome(num))
				  printf("%d is a Prime Palindrome number.\n", num);
				else
				  printf("%d is NOT a Prime Palindrome number.\n", num);
				break;
			
			default:
			  printf("Invalid choice! Please select between 1-4.\n");
			  	  				   
		}
	}while(choice !=4);
	
	return 0;
}

