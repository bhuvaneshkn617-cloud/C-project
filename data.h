#pragma once
        
extern struct TimeData { int Hr[2]; int min[2]; } TimeData[];
extern struct VehicleData { int VehicleType;int VehicleID; char VehicleName[20]; char VechileNow;} VehicleData[];
extern struct rate {int rate[2];} rate2hours; 
extern struct rate {int rate[2];} rateExtraHours; 
void saveVehicleData(int sno);

void InDataUpdate(int sno);

void OutDataUpdate(int sno);

int readPreviousData(int sno);

void getRateData();