// hkpVehicleDefaultSteering::calcSteering(float, hkpVehicleInstance const*, hkpVehicleDriverInput::FilteredDriverInputOutput const&, hkpVehicleSteering::SteeringAnglesOutput&)  Windows 0x755110

void __thiscall FUN_00755110(int param_1,undefined4 param_2,int param_3,int param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar1 = *(int *)(param_3 + 0x18);
  iVar2 = *(int *)(param_3 + 0x1c);
  *param_5 = *(float *)(param_4 + 8) * *(float *)(param_1 + 8);
  FUN_00646270(iVar1 + 0xf0,iVar2 + 0x40);
  iVar1 = *(int *)(param_3 + 0x18);
  fVar3 = *(float *)(iVar1 + 0x1b8) * local_18 +
          *(float *)(iVar1 + 0x1b0) * local_20 + *(float *)(iVar1 + 0x1b4) * local_1c;
  if (*(float *)(param_1 + 0xc) < fVar3) {
    fVar3 = *(float *)(param_1 + 0xc) / fVar3;
    *param_5 = fVar3 * fVar3 * *param_5;
    return;
  }
  return;
}

