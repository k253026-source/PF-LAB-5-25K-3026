#include<stdio.h> 
int main() {
	char room , action ;
	printf("A smart home system controls appliances based on the room and the desired action");
	printf("\nL for Living \nK for Kitchen");
	printf("\nEnter the room :");
	scanf(" %c" ,&room);
	switch(room) {
		case 'L' : 
		case 'l' : 
		          printf("Living Room");
		           printf("\nL for Lights \nT for thermostat\n");
	              	printf("Enter Action :");
		             scanf(" %c" ,&action);  
		    switch(action) {
		    	case 'L' :
		    	case 'l' : 
		    	          printf("Adjusting ambient lighting"); break;
		    	case 'T' :
				case 't' :
				           printf("Setting living room temperature"); break;
						    } break;
		case 'K' :
		case 'k' :
		                   printf("Kitchen\n");
		                   printf("L for Lights \nT for thermostat\n");
		                   printf("Enter Action :");
						   scanf(" %c" ,&action);
					switch(action) {
		    	case 'L' :
		    	case 'l' : 
		    	          printf("Turning on bright task lighting"); break;
		    	case 'T' :
				case 't' :
				           printf("Setting kitchen temperature"); break; 	   				            
			}         
	default : printf("Invalid");
	}
	return 0;
}
