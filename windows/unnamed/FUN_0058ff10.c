// FUN_0058ff10  Windows 0x58ff10

void FUN_0058ff10(undefined4 *param_1,int *param_2,uint param_3,int *param_4,uint param_5,
                 int *param_6,uint param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  while( true ) {
    if ((param_2 == param_4) && (param_3 == param_5)) break;
    param_5 = param_5 - 1;
    uVar2 = param_5 >> 2;
    if (param_4 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *param_4;
    }
    if (*(uint *)(iVar3 + 0x14) <= uVar2) {
      if (param_4 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *param_4;
      }
      uVar2 = uVar2 - *(int *)(iVar3 + 0x14);
    }
    if (param_4 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *param_4;
    }
    puVar1 = (undefined4 *)(*(int *)(*(int *)(iVar3 + 0x10) + uVar2 * 4) + (param_5 & 3) * 4);
    param_7 = param_7 - 1;
    uVar2 = param_7 >> 2;
    if (param_6 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *param_6;
    }
    if (*(uint *)(iVar3 + 0x14) <= uVar2) {
      if (param_6 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *param_6;
      }
      uVar2 = uVar2 - *(int *)(iVar3 + 0x14);
    }
    if (param_6 == (int *)0x0) {
      *(undefined4 *)(*(int *)(iRam00000010 + uVar2 * 4) + (param_7 & 3) * 4) = *puVar1;
    }
    else {
      *(undefined4 *)(*(int *)(*(int *)(*param_6 + 0x10) + uVar2 * 4) + (param_7 & 3) * 4) = *puVar1
      ;
    }
  }
  *param_1 = param_6;
  param_1[1] = param_7;
  return;
}

