// FUN_10099c484  macOS 0x10099c484

void FUN_10099c484(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x2b8 + (long)param_2 * 4);
  iVar2 = (int)fVar3;
  uVar1 = 0;
  do {
    fVar3 = (float)FUN_10099c4d6(fVar3,0x3f800000,param_1);
    if (0x3e6 < uVar1) {
      return;
    }
    uVar1 = uVar1 + 1;
  } while ((int)fVar3 <= iVar2);
  return;
}

