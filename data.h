#pragma once
        
extern struct TimeData { int Hr[2]; int min[2]; } TimeData[];
extern struct VehicleData { int VehicleType;int VehicleID; char VehicleName[20]; char VechileNow;} VehicleData[];

void saveVehicleData(int sno);

void InDataUpdate(int sno);

void OutDataUpdate(int sno);

int readPreviousData(int sno);

void getRateData();