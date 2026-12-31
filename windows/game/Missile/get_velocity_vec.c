// Missile::get_velocity_vec() const  Windows 0x4e3280

void __thiscall FUN_004e3280(int param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  
  pfVar1 = (float *)(*(int *)(param_1 + 0x10) * 0x10 + 0xdc + param_1);
  iVar7 = *(int *)(param_1 + 0x14) * 0x10;
  iVar2 = iVar7 + 0xdc + param_1;
  fVar3 = *(float *)(iVar2 + 4);
  fVar4 = pfVar1[1];
  fVar5 = *(float *)(iVar2 + 8);
  fVar6 = pfVar1[2];
  *param_2 = (*(float *)(iVar7 + 0xdc + param_1) - *pfVar1) * 50.0;
  param_2[1] = (fVar3 - fVar4) * 50.0;
  param_2[2] = (fVar5 - fVar6) * 50.0;
  return;
}

