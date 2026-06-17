#include <stdio.h>
#include <stdbool.h>
#include <string.h>

typedef struct{
	char name[50];
	float cost;

}Expense;

int main (void){
	int choice = 0;
	int total = 0;
	Expense expenses[100];
	
	FILE *fileP = fopen("Expenses.txt", "r");
	if (fileP == NULL){
		printf("[System] No saved data found. Starting fresh!\n");
	}
	else{
		while (fscanf(fileP, " %[^,],%f", expenses[total].name, &expenses[total].cost) == 2){
			total++;
		}
		fclose(fileP);
		fileP = NULL;
	}
	
	
	while (true){
		printf("\n1. Add Expense\n");
		printf("2. View Expense\n");
		printf("3. Exit\n");
		printf("Enter choice: ");
		if (scanf("%d", &choice) != 1){
			printf("Please enter a valid integer (1 - 3)\n");
			while (getchar() != '\n');
			continue;
		}
		while (getchar() != '\n');
		switch (choice){
			case 1:
				printf("\nEnter expense name: ");
				if (fgets(expenses[total].name, sizeof(expenses[total].name), stdin) == NULL){
					printf("Please enter valid characters\n");
					while (getchar() != '\n');
					continue;
				}
				printf("Enter cost (RM): ");
				if (scanf("%f", &expenses[total].cost) != 1){
					printf("Please enter valid numbers\n");
					while (getchar() != '\n');
					continue;
				}
				expenses[total].name[strcspn(expenses[total].name, "\n")] = '\0';
				while (getchar() != '\n');
				total++;
				printf("Success!\n");
				break;
			case 2:
				if (total == 0){
					printf("No expenses tracked yet !\n");
					break;
				}
				else{
					printf("\n");
					float totalCost = 0;
					for (int i = 0; i < total; i++){
						printf("%-3d. %-30s RM %7.2f\n", i + 1, expenses[i].name, expenses[i].cost);
						totalCost += expenses[i].cost;
					}
					printf("\n%-35s RM %7.2f\n","Total Cost", totalCost);

				}
				break;
		 	case 3: {
		 		FILE *fileP = fopen("Expenses.txt", "w");
		 		if (fileP == NULL){
		 			printf("Error saving file!\n");
		 			return 1;
		 		}
		 		for (int i = 0; i < total; i++){
		 			fprintf(fileP, "%s,%.2f\n", expenses[i].name, expenses[i].cost);
		 		}
		 		fclose(fileP);
		 		fileP = NULL;
		 		printf("Thank you for using !\n");
				return 0;
			}
			default:
				printf("Invalid choice\n");
				continue;
		}
	}
	
	
	
	return 0;
}
