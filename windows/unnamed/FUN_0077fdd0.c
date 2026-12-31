// FUN_0077fdd0  Windows 0x77fdd0

int FUN_0077fdd0(int param_1,int param_2,int *param_3,float param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 < *(int *)(param_1 + 0x38)) {
    iVar1 = *param_3;
    *(int *)(param_1 + 0x3c) = iVar2 + 1;
    *param_3 = *param_3 + 0x60;
    *param_5 = 0x3f800000;
    return iVar1;
  }
  if (1 < iVar2) {
    iVar2 = iVar2 + -1;
    iVar1 = param_2;
    do {
      if (*(float *)(param_2 + 0x10) < *(float *)(iVar1 + 0x70)) {
        param_2 = iVar1 + 0x60;
      }
      iVar2 = iVar2 + -1;
      iVar1 = iVar1 + 0x60;
    } while (iVar2 != 0);
  }
  if (param_4 < *(float *)(param_2 + 0x10)) {
    *param_5 = *(undefined4 *)(param_2 + 0x10);
    return param_2;
  }
  return 0;
}

