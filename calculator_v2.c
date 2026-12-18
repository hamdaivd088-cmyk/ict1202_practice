#include<stdio.h>
int main(void)
{
	 float num1,num2,sum,diff,product,quotient;
	 int option, result;
	 
	 printf("ENTER THE FIRST NUMBER: ");
	 scanf("%f",&num1);
	 
	 printf("ENTER THE SECOND NUMBER: ");
	 scanf("%f",&num2);
	 
	 printf("\nOPERATIONS AVAILABLE: ");
	 
	 printf("\n1-ADD,2-SUBTRACT,3-DIVIDE,4-MULTIPLY\n");
	 scanf("%d",&option);
	
	 if(option == 1){
	   result = num1 + num2;
	   printf("\nRESULT= %.1F",result);
}
	else if(option == 2){
	   result = num1 - num2;
	   printf("\nRESULT= %.1F",result);
}
	else if(option == 3){
	
	   result = num1/num2;
	   printf("\nRESULT= %.1F",result);
	   }
	else if(option == 4){
	   result = num1 * num2;
	   printf("\nRESULT= %.1F",result);
	   }
	else{
	
	   printf("Invaild Input!");
	   
	   printf("\nRESULT= %.1F",result);	  }  
	 return 0;
}

