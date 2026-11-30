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
    printf("For first 2 hours");
     for(int i=0;i<2;i++)
        {   
            printf("Rate of Vehicle Type %d: \n", i);
            scanf("%d",&rate2hours.rate[i]);
            fprintf(file1,"(%d) %d",i,rate2hours.rate[i]);
        }
     printf("For Extra hours");
     for(int i=0;i<2;i++)
        {   
            printf("Rate of Vehicle Type %d: \n", i);
            scanf("%d",&rateExtraHours.rate[i]);
            fprintf(file1,"(%d) %d",i,rateExtraHours.rate[i]);
        }
    fclose(file1);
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
{     printf("Enter Vehicle ID: ");
      scanf("%d",&VehicleData[sno].VehicleID);
      printf("Enter Vehicle Name: ");
      scanf("%s",VehicleData[sno].VehicleName);
      printf("Enter Vehicle Type: ");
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

