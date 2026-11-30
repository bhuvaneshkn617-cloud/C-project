#include"Billing.h"
#include<stdio.h>
#include"data.h"
#include<conio.h>

extern int rate[];

void report(int total,int o0,int o1)
{
    printf("Total revenue:%d\n",total);
    printf("Total number of 2wheelers:%d \n",o0);
    printf("Total number of 4wheelers:%d \n",o1);
    getch();
}

void displayRate()
{
    printf("For first 2 hours\n");
    printf("vechile type 1 rate:%d\n",rate2hours.rate[0]);
    printf("vechile type 2 rate:%d\n",rate2hours.rate[1]);
    printf("\nFor first Extrahours\n");
    printf("vechile type 1 rate:%d\n",rateExtraHours.rate[0]);
    printf("vechile type 2 rate:%d\n",rateExtraHours.rate[1]);
}


void displayVechile(int sno)
{
  for(int i=1;i<sno ;i++)
  {
    printf("SNO : (%d) \n ID : %d \n NAME : %s \n TYPE: %d\n\n",i,VehicleData[i].VehicleID,VehicleData[i].VehicleName,VehicleData[i].VehicleType);
  }
}

int TotalMinutes(int sno)
{
    int in  = TimeData[sno].Hr[0]*60 + TimeData[sno].min[0];
    int out = TimeData[sno].Hr[1]*60 + TimeData[sno].min[1];
    if (out < in) out += 24*60;        
    return out - in;
}

int ratecalaculate(int TotalMinutes,int type)
{   
   if(TotalMinutes>=720) return 150;
    else if(TotalMinutes<=120) return TotalMinutes*(rate2hours.rate[type]/60);
    int extraBillTime =  TotalMinutes-120;
    return 120*(rate2hours.rate[type]/60)+extraBillTime*(rateExtraHours.rate[type]/60);


}
  

void display(int sno,char InOut)
{
    printf("SNO : %d \n ID : %d \n NAME : %s \n TYPE: %d\n\n",VehicleData[sno].VehicleID,VehicleData[sno].VehicleName,VehicleData[sno].VehicleType);
     printf("In Time: %d:%d\n",TimeData[sno].Hr[0],TimeData[sno].min[0]);
     if(InOut == 'I') goto END;
     printf("Out Time: %d:%d\n",TimeData[sno].Hr[1],TimeData[sno].min[1]);
     printf("Total Minutes: %d\n",TotalMinutes(sno));
     printf("Total Bill: %d\n",ratecalaculate(TotalMinutes(sno),VehicleData[sno].VehicleType));

     END:
}



void InBill(int sno)
{
    FILE *file=fopen("customerBill.txt","w");
    fprintf(file,"sno:%d \nIn Time: %d:%d\n",sno,TimeData[sno].Hr[0],TimeData[sno].min[0]);
    fclose(file);
}

void OutBill(int sno)
{
   
    FILE *file=fopen("customerBill.txt","w");
    FILE *file1=fopen("BillHistory.txt","a");
    fprintf(file1," SNO:%d \n ID:%d \n Name:%s \n Type:%d\n",sno,VehicleData[sno].VehicleID,VehicleData[sno].VehicleName,VehicleData[sno].VehicleType);
    fprintf(file," SNO:%d \n ID:%d \n Name:%s \n Type:%d\n",sno,VehicleData[sno].VehicleID,VehicleData[sno].VehicleName,VehicleData[sno].VehicleType);
    fprintf(file,"SNO:%d \nIn Time: %d:%d\n",sno,TimeData[sno].Hr[0],TimeData[sno].min[0]);
    fprintf(file1,"SNO:%d \nIn Time: %d:%d\n",sno,TimeData[sno].Hr[0],TimeData[sno].min[0]);
    fprintf(file,"Out Time: %d:%d\nTotal Minutes: %d\n",TimeData[sno].Hr[1],TimeData[sno].min[1],TotalMinutes(sno));
    fprintf(file1,"Out Time: %d:%d\nTotal Minutes: %d\n",TimeData[sno].Hr[1],TimeData[sno].min[1],TotalMinutes(sno));
    fprintf(file,"Total Bill: %d\n",ratecalaculate(TotalMinutes(sno),VehicleData[sno].VehicleType));
    fprintf(file1,"Total Bill: %d\n\n",ratecalaculate(TotalMinutes(sno),VehicleData[sno].VehicleType));

    fclose(file);
    fclose(file1);
}

