// FUN_0043ba90  Windows 0x43ba90

void __thiscall FUN_0043ba90(int *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar1 = param_1 + 6;
  if ((*param_3 & 0x10000) == 0) {
    *piVar1 = 0;
  }
  else {
    (**(code **)(*param_2 + 0x4c))(piVar1);
  }
  if (*piVar1 != 0) {
    FUN_0043adb0(param_2,param_1 + 3);
  }
  FUN_0043ac80(param_2,param_1);
  if (0 < param_1[2]) {
    pfVar2 = (float *)*param_1;
    fStack_10 = *pfVar2;
    fStack_c = pfVar2[1];
    fStack_8 = pfVar2[2];
    fStack_4 = pfVar2[3];
  }
  iVar3 = 1;
  if (1 < param_1[2]) {
    iVar4 = 0x10;
    do {
      pfVar2 = (float *)(*param_1 + iVar4);
      if (*pfVar2 * fStack_10 +
          pfVar2[3] * fStack_4 + fStack_8 * pfVar2[2] + *(float *)(*param_1 + 4 + iVar4) * fStack_c
          < 0.0) {
        pfVar2[1] = -pfVar2[1];
        pfVar2[2] = -pfVar2[2];
        pfVar2[3] = -pfVar2[3];
        *pfVar2 = -*pfVar2;
      }
      fStack_10 = *pfVar2;
      fStack_c = pfVar2[1];
      fStack_8 = pfVar2[2];
      fStack_4 = pfVar2[3];
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar3 < param_1[2]);
  }
  return;
}

