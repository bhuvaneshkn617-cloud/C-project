#include"data.h"
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct TimeData    TimeData[101];
struct VehicleData VehicleData[101];
struct rate rate2hours;
struct rate rateExtraHours;

  void getRateData()
  { 
    FILE *file1=fopen("rate.txt","w");
    printf("For first 2 hours\n");
     for(int i=0;i<2;i++)
        {   
            printf("Rate of Vehicle Type %d: \n", i);
            scanf("%d",&rate2hours.rate[i]);
            fprintf(file1,"(%d) %d",i,rate2hours.rate[i]);
        }
     printf("\n\nFor Extra hours\n");
     for(int i=0;i<2;i++)
        {   
            printf("Rate of Vehicle Type %d: \n", i);
            scanf("%d",&rateExtraHours.rate[i]);
            fprintf(file1,"(%d) %d",i,rateExtraHours.rate[i]);
        }
    fclose(file1);
    system("cls");
  }

int  readPreviousData(int sno)
{   
     FILE *file1=fopen("rate.txt","r");
    int i=0,j=1;
    while(  fscanf(file1,"(%d) %d \n",&i,&rate2hours.rate[i])==2)
    {
        i++;
        if(i==1) break;
    }

     while(  fscanf(file1,"(%d) %d \n",&i,&rateExtraHours.rate[i])==2)
    {
        i++;
    }
    FILE *file=fopen("VehicleData.txt","r");
     while(fscanf(file,"(%d) %d %s %d\n",&sno,&VehicleData[sno].VehicleID,VehicleData[sno].VehicleName,&VehicleData[sno].VehicleType)==4)
    {
        sno++;
    }
     FILE *file2=fopen("VehicleIn.txt","r");
     while(fscanf(file,"(%d) %d %d \n",&j,&TimeData[j].Hr[0],&TimeData[j].min[0])==3)
     {
        j++;
     }
     fclose(file2);
    fclose(file1);
    fclose(file);
    return sno;
}
  
void saveVehicleData(int sno)
{     printf("\nEnter Vehicle ID: ");
      scanf("%d",&VehicleData[sno].VehicleID);
      printf("\nEnter Vehicle Name: ");
      scanf("%s",VehicleData[sno].VehicleName);
      printf("\n'0' for twowheelers \n '1'for fourwheelers \nEnter Vehicle Type: ");
      scanf("%d",&VehicleData[sno].VehicleType);
      FILE *file=fopen("VehicleData.txt","a");
      fprintf(file,"(%d) %d %s %d\n",sno,VehicleData[sno].VehicleID,VehicleData[sno].VehicleName,VehicleData[sno].VehicleType);
      fclose(file);
      system("cls");
}

void InDataUpdate(int sno)
{    
    FILE *file=fopen("VehicleIn.txt","a");
    fprintf(file,"(%d) %d %d \n",sno,TimeData[sno].Hr[0],TimeData[sno].min[0]);
     fclose(file);
}

void OutDataUpdate(int sno)
{    
    
    FILE *file=fopen("VehicleOut.txt","a");
    fprintf(file,"(%d) %d %d \n",sno,TimeData[sno].Hr[1],TimeData[sno].min[1]);
     fclose(file);
}

