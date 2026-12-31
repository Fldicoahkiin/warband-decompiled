// FUN_00666c60  Windows 0x666c60

void __thiscall FUN_00666c60(int param_1,undefined4 param_2,int param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(**(int **)(param_1 + 0x18) + 0x3c))(param_2,param_3,param_4);
  iVar3 = 0;
  if (3 < param_3) {
    iVar2 = (param_3 - 4U >> 2) + 1;
    iVar3 = iVar2 * 4;
    pfVar1 = (float *)(param_4 + 0x18);
    do {
      iVar2 = iVar2 + -1;
      pfVar1[-6] = *(float *)(param_1 + 0x20) + pfVar1[-6];
      pfVar1[-5] = pfVar1[-5] + *(float *)(param_1 + 0x24);
      pfVar1[-4] = *(float *)(param_1 + 0x28) + pfVar1[-4];
      pfVar1[-2] = *(float *)(param_1 + 0x20) + pfVar1[-2];
      pfVar1[-1] = pfVar1[-1] + *(float *)(param_1 + 0x24);
      *pfVar1 = *(float *)(param_1 + 0x28) + *pfVar1;
      pfVar1[2] = pfVar1[2] + *(float *)(param_1 + 0x20);
      pfVar1[3] = pfVar1[3] + *(float *)(param_1 + 0x24);
      pfVar1[4] = *(float *)(param_1 + 0x28) + pfVar1[4];
      pfVar1[6] = pfVar1[6] + *(float *)(param_1 + 0x20);
      pfVar1[7] = pfVar1[7] + *(float *)(param_1 + 0x24);
      pfVar1[8] = *(float *)(param_1 + 0x28) + pfVar1[8];
      pfVar1 = pfVar1 + 0x10;
    } while (iVar2 != 0);
  }
  if (iVar3 < param_3) {
    param_3 = param_3 - iVar3;
    pfVar1 = (float *)(iVar3 * 0x10 + 8 + param_4);
    do {
      param_3 = param_3 + -1;
      pfVar1[-2] = pfVar1[-2] + *(float *)(param_1 + 0x20);
      pfVar1[-1] = pfVar1[-1] + *(float *)(param_1 + 0x24);
      *pfVar1 = *(float *)(param_1 + 0x28) + *pfVar1;
      pfVar1 = pfVar1 + 4;
    } while (param_3 != 0);
  }
  return;
}

