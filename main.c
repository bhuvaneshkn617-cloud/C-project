
#include"Billing.h"
#include"data.h"
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
int sno=1;
int totalFees=0;
int noOf_0=0;
int noOf_1=0;
  
extern int rate[];
int main()
{   sno =  readPreviousData(sno);
    while(1)
    {         
        printf("1. In Bill\n");
        printf("2. Out Bill\n");
        printf("3. Display vechile details\n");
        printf("4. Display rate\n");
        printf("5. Fix rate\n");
        printf("6. Report \n");
        printf("7. Vechiles list\n");
        printf("8. Exit\n");
        printf("select your choice\n ");
        char choice = getch();
        system("cls");
    
        switch(choice)
        {
            case '1':
                {   
                   
                    printf(" sno:%d \n", sno);
                    saveVehicleData(sno);
                    printf("Enter In Time (Hr min): ");
                    scanf("%d %d", &TimeData[sno].Hr[0], &TimeData[sno].min[0]);
                    InDataUpdate(sno);
                    InBill(sno);
                    display(sno,'I');
                    getch();
                    system("cls");
                    VehicleData[sno].VechileNow='I';
                     sno++;
                    
                }
                break;
            case '2':
                {   
                    char InOut='O';
                    int dum;
                    printf("Enter sno: ");
                    scanf("%d", &dum);
                     printf("Enter Out Time (Hr min): ");
                    scanf("%d %d", &TimeData[dum].Hr[1], &TimeData[dum].min[1]);
                    system("cls");
                    OutDataUpdate(dum);
                    OutBill(dum);
                    display(dum,'O');
                    getch();
                    system("cls");
                    if(VehicleData[dum].VehicleType == 0) noOf_0++;
                    else noOf_1++;
                    totalFees += ratecalaculate(TotalMinutes(dum),VehicleData[dum].VehicleType);
                    VehicleData[sno].VechileNow='O';
                }
                break;
            case '3':
                {
                    int dum;
                    printf("Enter sno: ");
                    scanf("%d", &dum);
                    display(dum,'O');
                    getch();
                    system("cls");
                }
                break;
            case '4':
                {
                    displayRate();
                    getch();
                    system("cls");
                    break;
                }
            case '5':
                {
                    getRateData();
                    break;
                }
            case '6':
                {
                    report(totalFees, noOf_0, noOf_1);
                    system("cls");
                    break;
                }
                case '7':
                {
                    displayVechile(sno);
                    getch();
                    system("cls");
                    break;
                }
            case '8':
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n\n\n");
        }
    }
}
