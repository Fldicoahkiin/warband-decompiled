// FUN_00765330  Windows 0x765330

undefined1 __thiscall
FUN_00765330(int param_1,float *param_2,float param_3,int *param_4,float *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  float local_8 [2];
  
  pfVar4 = param_5;
  if (param_5 == (float *)0x0) {
    pfVar4 = local_8;
  }
  param_4[1] = 0;
  *param_4 = 0;
  pfVar4[1] = 0.0;
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  *pfVar4 = 0.0;
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    fVar3 = (float)puVar1[6] * param_2[2] +
            *param_2 * (float)puVar1[4] + (float)puVar1[5] * param_2[1] + param_2[3];
    if (puVar1[1] == 0) {
      pfVar4[1] = fVar3;
      *pfVar4 = fVar3;
    }
    else {
      param_5 = (float *)*pfVar4;
      if (fVar3 < (float)param_5) {
        param_5 = (float *)fVar3;
      }
      *pfVar4 = (float)param_5;
      param_5 = (float *)pfVar4[1];
      if ((float)param_5 < fVar3) {
        param_5 = (float *)fVar3;
      }
      pfVar4[1] = (float)param_5;
    }
    if (param_3 <= ABS(fVar3)) {
      puVar1[0xb] = fVar3;
      if (fVar3 <= 0.0) {
        param_4[1] = param_4[1] + 1;
      }
      else {
        *param_4 = *param_4 + 1;
      }
    }
    else {
      puVar1[0xb] = 0;
    }
  }
  iVar2 = *param_4;
  if ((iVar2 != 0) && (param_4[1] != 0)) {
    return 3;
  }
  if (iVar2 < param_4[1]) {
    return 2;
  }
  return iVar2 != 0;
}

