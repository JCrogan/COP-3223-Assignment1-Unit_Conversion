#include <stdio.h>

char selected;
int swapUnits;
double userVal;
double result;

void drawUI(int, char*, char*, double, double, char*);
void temp();
void direction();
void weight();
void speed();

//needs to take in n
void drawUI(int selected, char *unit1, char *unit2, double userVal, double result, char *calcUnit)
{

printf("\n");
printf("+--------------+----------------------+\n");
printf("| CATEGORIES   | CONVERSION           |\n");
printf("+--------------+----------------------+\n");

printf("| %c Temp       | Value : %.2lf         \n", selected == 1 ? '>': ' ', userVal);
printf("| %c Distance   | From  :%s|\n", selected == 2 ? '>': ' ',unit1);
printf("| %c Weight     | To    :%s|\n", selected == 3 ? '>': ' ',unit2);
printf("| %c Speed      |                      |\n", selected == 4 ? '>': ' ');

printf("|              |                      |\n");
printf("|              | RESULT: %.2lf %s       \n", result, calcUnit);
printf("|              |                      |\n");

printf("+--------------+----------------------+\n");
printf("| NAV: 1-4 |                | QUIT: 5 |\n");
printf("+-------------------------------------+\n");

}

int main(void){
    drawUI(0, " WELCOME!     ", " SELECT 1-4   ",0.0,0.0,"");
do {
    fscanf(stdin, "%s", &selected);

    switch (selected) {
        case '1':
            temp();
            break;

        case '2':
            direction();
            break;

        case '3':
            weight();
            break;

        case '4':
            speed();
            break;

        case '5':
            printf("+--Program Closed, Please Come Again--+\n");
            break;

        default:
            printf("\033[A\33[2K\r"); // looked up online; (\033[A) moves cusor up 1 line, (\33[2L)] clears the line, and \r carriage return
            printf("+--Input %s Not Recognized, Try Again--+\n", &selected);
            while (fgetc(stdin) != '\n');
            break;
    }

} while (selected != 5);

return 0;
}

void temp(){
    char* ForC = "°F";
    drawUI(1, " Fahrenheit   ", " Celsius      ",0.0,0.0,"");
  do{  
    // Handles swapping the units
    printf("Swap Units? (1/2): ");
    fscanf(stdin, "%d", &swapUnits);

    switch (swapUnits){

        case 1:
            drawUI(1,  " Celsius      "," Fahrenheit   ",0.0,0.0,""); 
            ForC="°C";
            
            printf("\nEnter Temperature %s: ", ForC);
            fscanf(stdin, "%lf", &userVal);
            result = (userVal * 1.8) + 32;
            drawUI(1,  " Celsius      "," Fahrenheit   ",userVal, result, ForC); 
            break;
        case 2:
            printf("\nEnter Temperature %s: ", ForC);
            fscanf(stdin, "%lf", &userVal);
            result = (userVal - 32) * (5.0/9.0);

            drawUI(1, " Fahrenheit   ", " Celsius      ",userVal, result, ForC);
            break;
        case 5:
            printf("Returned to Menu\n");
            return;
        default:
            printf("Invalid Direction. Try Again.\n");
            while (fgetc(stdin) != '\n');
            userVal=0;
            break;
    }
    }while(userVal==0);

}
void direction(){ 
    char* Mi_or_Km = "Miles";
    drawUI(2, " MILES        ", " KM           ",0.0,0.0,"");
  do{  
    // Handles swapping the units
    printf("Swap Units? (1/2): ");
    fscanf(stdin, "%d", &swapUnits);

    switch (swapUnits){

        case 1:
            drawUI(2, " MILES        ", " KM           ",0.0,0.0,"");
            Mi_or_Km ="km";
            
            printf("\nEnter Distance %s: ", Mi_or_Km );
            fscanf(stdin, "%lf", &userVal);
                printf( "\n%lf\n", userVal);
            result = userVal / 1.60934; // solves for km
                 printf( "\nHEL\n%lf\n", result);
            drawUI(2, " MILES        ", " KM           ",userVal, result, Mi_or_Km ); 
            break;
        case 2:
            printf("\nEnter Distance %s: ", Mi_or_Km );
            fscanf(stdin, "%lf", &userVal);
            result = userVal * 1.60934;//solves for mi
            drawUI(2, " KM           ", " MILES        ",userVal, result, Mi_or_Km );
            break;
        case 5:
            printf("Returned to Menu\n");
            return;
        default:
            printf("Invalid Direction. Try Again.\n");
            while (fgetc(stdin) != '\n');
            userVal=0;
            break;
    }
    }while(userVal==0);


}
void weight(){
   
  char* LB_or_Kg = "kg";
     drawUI(3, " LBS          ", " KG           ",0.0,0.0,"");
  do{  
    // Handles swapping the units
    printf("Swap Units? (1/2): ");
    fscanf(stdin, "%d", &swapUnits);

    switch (swapUnits){

        case 1:
            drawUI(3, " LBS          ", " KG            ",0.0,0.0,"");
            LB_or_Kg ="lbs";
            
            printf("\nEnter Weight %s: ", LB_or_Kg );
            fscanf(stdin, "%lf", &userVal);
                printf( "\n%lf\n", userVal);
            result = userVal / 0.453592; // solves for lbs
                 printf( "\nHEL\n%lf\n", result);
            drawUI(3, " KG          ", " LBS          ",userVal, result, LB_or_Kg ); 
            break;
        case 2:
            printf("\nEnter Weightg %s: ", LB_or_Kg );
            fscanf(stdin, "%lf", &userVal);
            result = userVal * 0.453592;//solves for kg
            drawUI(3, " LBS          ", " KG           ",userVal, result, LB_or_Kg );
            break;
        case 5:
            printf("Returned to Menu\n");
            return;
        default:
            printf("Invalid Direction. Try Again.\n");
            while (fgetc(stdin) != '\n');
            userVal=0;
            break;
    }
    }while(userVal==0);

return;

}
void speed(){
    
  char* MPH_or_KPH = "mph";
     drawUI(4, " MPH          ", " KPH          ",0.0,0.0,"");
  do{  
    // Handles swapping the units
    printf("Swap Units? (1/2): ");
    fscanf(stdin, "%d", &swapUnits);

    switch (swapUnits){

        case 1:
            drawUI(4, " MPH          ", " KPH          ",0.0,0.0,"");
            MPH_or_KPH ="kph";
            
            printf("\nEnter Speed %s: ", MPH_or_KPH );
            fscanf(stdin, "%lf", &userVal);
                printf( "\n%lf\n", userVal);
            result = userVal * 1.60934; // solves for kph
                 printf( "\nHEL\n%lf\n", result);
            drawUI(4, " KPH          ", " MPH          ",userVal, result, MPH_or_KPH ); 
            break;
        case 2:
            printf("\nEnter Speed %s: ", MPH_or_KPH );
            fscanf(stdin, "%lf", &userVal);
            result = userVal / 1.60934;//solves for mph
            drawUI(4, " KPH          ", " MPH          ",userVal, result, MPH_or_KPH );
            break;
        case 5:
            printf("Returned to Menu\n");
            return;
        default:
            printf("Invalid Direction. Try Again.\n");
            while (fgetc(stdin) != '\n');
            userVal=0;
            break;
    }
    }while(userVal==0);

return;

return;

}