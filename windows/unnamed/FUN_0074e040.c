// FUN_0074e040  Windows 0x74e040

void __thiscall FUN_0074e040(int param_1,int param_2,byte param_3,undefined4 param_4)

{
  float *pfVar1;
  uint uVar2;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  uVar2 = (uint)param_3;
  pfVar1 = (float *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x8c) + uVar2 * 0x28);
  local_1c = (*(float *)(*(int *)(*(int *)(param_2 + 0x34) + 8) + 0x20 + uVar2 * 0x30) + *pfVar1) *
             0.5;
  local_20 = *pfVar1;
  local_18 = pfVar1[2] * 0.5;
  local_14 = 0;
  local_30 = 0;
  local_2c = -local_1c;
  local_28 = 0;
  local_24 = 0;
  FUN_00674130(uVar2 * 0x60 + 0x10 + *(int *)(param_1 + 0x10),&local_20,&local_30,0,param_4);
  return;
}

