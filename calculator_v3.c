#include <stdio.h>
int main()
{
	int option;
	float results, num1, num2, sum, diff, product, quot;
	
	printf("\nENTER FIRST NUMBERS:  ");
	scanf("%f", &num1);
	
	printf("\nENTER SECOND NUMBERS:  ");
	scanf("%f", &num2);
	
	printf("\n1. ADD\n2. SUB\n3. MULT\n4. DIV\n\n");
	scanf("%d", & option);
	
	switch (option){
	   case 1:
	   	    results = num1 + num2;
	   	    printf("\nRESULTS:  %.2f\n", results);
	   	    break;
		case 2:
	   	    results = num1 - num2;
	   	    printf("\nRESULTS:  %.2f\n", results);
	   	    break;
		case 3:
	   	  results = num1 * num2;
	   	  printf("\nRESULTS:  %.2f\n", results);
	   	  break;
	   	case 4:
	   	    results = num1 * num2;
	   	    printf("\nRESULTS:  %.2f\n", results);
	   	    break;
	   	default:
	   		printf("\nINVALID OPTION SELECTED:  \n");
			   }
	   		
return	0;
}
