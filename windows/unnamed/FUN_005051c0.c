// FUN_005051c0  Windows 0x5051c0

void FUN_005051c0(int *param_1,int param_2,int *param_3,int *param_4,int param_5,undefined1 param_6)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_8;
  int iStack_4;
  
  iVar3 = *param_1;
  if (iVar3 < param_1[2]) {
    if (param_1[1] == 0) {
      lVar1 = (ulonglong)(uint)param_1[2] * 0xa4;
      iVar2 = FUN_00623e32(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
      param_1[1] = iVar2;
    }
    piVar4 = (int *)(iVar3 * 0xa4 + param_1[1]);
    piVar4[0x27] = 0;
    *piVar4 = param_2;
    FUN_004ff2f0(&local_8,param_3 + 0xc);
    piVar4[1] = local_8;
    piVar4[2] = iStack_4;
    piVar4[0x19] = param_5;
    piVar4[3] = 0;
    iVar3 = param_2 * 0xa8 + DAT_008b8574;
    param_5 = param_5 + *(int *)(iVar3 + 0x98) * 0x1e;
    piVar4[0x19] = param_5;
    iVar3 = *(int *)(iVar3 + 0x98);
    *(undefined1 *)(piVar4 + 0x28) = param_6;
    piVar4[0x19] = param_5 % iVar3;
    piVar4[0x15] = *param_4;
    piVar4[0x16] = param_4[1];
    piVar4[0x17] = param_4[2];
    piVar4[0x18] = param_4[3];
    piVar4 = piVar4 + 5;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = *param_3;
      param_3 = param_3 + 1;
      piVar4 = piVar4 + 1;
    }
    *param_1 = *param_1 + 1;
  }
  return;
}

