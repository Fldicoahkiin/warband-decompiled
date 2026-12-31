// FUN_10099c484  macOS 0x10099c484

uint FUN_10099c484(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  
  fVar4 = *(float *)(param_1 + 0x2b8 + (long)param_2 * 4);
  iVar3 = (int)fVar4;
  uVar1 = 0;
  do {
    fVar4 = (float)FUN_10099c4d6(fVar4,0x3f800000,param_1);
    uVar2 = uVar1 + 1;
    if (0x3e6 < uVar1) {
      return uVar2;
    }
    uVar1 = uVar2;
  } while ((int)fVar4 <= iVar3);
  return uVar2;
}

