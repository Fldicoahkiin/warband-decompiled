// FUN_0058fe50  Windows 0x58fe50

void FUN_0058fe50(undefined4 *param_1,int *param_2,uint param_3,int *param_4,uint param_5,
                 int *param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  for (; (param_2 != param_4 || (param_3 != param_5)); param_3 = param_3 + 1) {
    uVar4 = param_3 >> 2;
    if (param_2 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *param_2;
    }
    if (*(uint *)(iVar2 + 0x14) <= uVar4) {
      if (param_2 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *param_2;
      }
      uVar4 = uVar4 - *(int *)(iVar2 + 0x14);
    }
    if (param_2 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *param_2;
    }
    uVar1 = param_7 >> 2;
    if (param_6 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *param_6;
    }
    if (*(uint *)(iVar3 + 0x14) <= uVar1) {
      if (param_6 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *param_6;
      }
      uVar1 = uVar1 - *(int *)(iVar3 + 0x14);
    }
    if (param_6 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *param_6;
    }
    *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x10) + uVar1 * 4) + (param_7 & 3) * 4) =
         *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x10) + uVar4 * 4) + (param_3 & 3) * 4);
    param_7 = param_7 + 1;
  }
  *param_1 = param_6;
  param_1[1] = param_7;
  return;
}

