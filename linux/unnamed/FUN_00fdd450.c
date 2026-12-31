// FUN_00fdd450  Linux 0xfdd450

undefined8 FUN_00fdd450(int param_1,undefined8 *param_2,int param_3)

{
  float __x;
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  
  if (param_1 < 1) {
    return 0;
  }
  pfVar2 = (float *)*param_2;
  pfVar3 = pfVar2 + ((ulong)(param_1 - 1) * 3 + 3) * 0x10;
  while( true ) {
    __x = *pfVar2;
    fVar4 = floorf(__x);
    iVar1 = (int)fVar4;
    if (0.5 < __x - fVar4) {
      iVar1 = (int)fVar4 + 1;
    }
    if (param_3 == iVar1) break;
    pfVar2 = pfVar2 + 0x30;
    if (pfVar2 == pfVar3) {
      return 0;
    }
  }
  return 1;
}

