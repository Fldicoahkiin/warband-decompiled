// FUN_00738410  Windows 0x738410

void FUN_00738410(float param_1,float param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  
  iVar3 = (int)param_2;
  pfVar1 = (float *)((int)param_2 + 0x50);
  pfVar2 = (float *)((int)param_2 + 100);
  param_2 = *pfVar1;
  if (*pfVar1 <= *pfVar2) {
    param_2 = *pfVar2;
  }
  if (param_2 <= *(float *)(iVar3 + 0x78)) {
    param_2 = *(float *)(iVar3 + 0x78);
  }
  param_1 = param_2 / param_1;
  if (*(float *)(iVar3 + 0x50) <= param_1) {
    param_2 = param_1;
  }
  else {
    param_2 = *(float *)(iVar3 + 0x50);
  }
  *(float *)(iVar3 + 0x50) = param_2;
  if (*(float *)(iVar3 + 100) <= param_1) {
    param_2 = param_1;
  }
  else {
    param_2 = *(float *)(iVar3 + 100);
  }
  *(float *)(iVar3 + 100) = param_2;
  if (*(float *)(iVar3 + 0x78) <= param_1) {
    *(float *)(iVar3 + 0x78) = param_1;
    return;
  }
  *(float *)(iVar3 + 0x78) = *(float *)(iVar3 + 0x78);
  return;
}

