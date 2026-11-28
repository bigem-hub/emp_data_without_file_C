
#include<stdio.h>
#include<string.h>

struct emp{
    int id;
    char name[100];
    int salary;
}e[100];

int main(){
    int i,n;
    int count = 1;
    printf("How many employees? ");
    scanf("%d", &n);

    for(i = 0; i < n; i++){
        printf("Details of employee no. %d\n", count);
        count += 1;
        printf("Id: ");
        scanf("%d", &e[i].id);
        printf("Name: ");
        scanf("%99s", e[i].name);
        printf("Salary: ");
        scanf("%d", &e[i].salary);
    }

    printf("Data Stored Successfully!\n");

    char choice;
    printf("Press Y to view the data, or press N to exit: ");
    scanf(" %c", &choice);

    if(choice == 'n' || choice == 'N'){
        printf("Thank you for your patience! Goodbye.");
    }
    else if(choice == 'Y' || choice == 'y') {
        printf("Id\tName\tSalary\n");

        for(i = 0; i < n; i++){
            printf("%d\t%s\t%d\n", e[i].id, e[i].name, e[i].salary);
        }

        char choice_two;
        printf("Do you wanna sort out data with salary?\nIf Yes press Y or N for No: ");
        scanf(" %c", &choice_two);

        if(choice_two == 'N' || choice_two == 'n'){
            printf("Goodbye.");
        }
        else if(choice_two == 'Y' || choice_two == 'y'){
            int comp;
            char emp_choice[100];
            char opp;

            printf("Enter the amount you wanna compare: ");
            scanf("%d", &comp);

            printf("Greater than or Lesser than? Enter the operator: ");
            scanf(" %c", &opp);

            printf("Enter the employee name you would like to compare with: ");
            scanf("%99s", emp_choice);

            int found = 0;

            for(i = 0; i < n; i++){
                if(strcmp(e[i].name, emp_choice) == 0){
                    found = 1;

                    char compare[200];

                    if(opp == '<'){
                        if(e[i].salary < comp){
                            sprintf(compare, "%s's salary is less than %d", e[i].name, comp);
                        }
                        else{
                            sprintf(compare, "%s's salary is not less than %d", e[i].name, comp);
                        }
                    }
                    else if(opp == '>'){
                        if(e[i].salary > comp){
                            sprintf(compare, "%s's salary is greater than %d", e[i].name, comp);
                        }
                        else{
                            sprintf(compare, "%s's salary is not greater than %d", e[i].name, comp);
                        }
                    }
                    else{
                        printf("Invalid Input!");
                        break;
                    }

                    printf("%s", compare);
                    break;
                }
            }

            if(found == 0){
                printf("No employee found!");
            }
        }
        else{
            printf("Invalid Input!");
        }
    }
    else{
        printf("Invalid Input!");
    }

    return 0;
};