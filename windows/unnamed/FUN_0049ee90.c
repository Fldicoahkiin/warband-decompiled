// FUN_0049ee90  Windows 0x49ee90

void __thiscall FUN_0049ee90(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  param_4 = param_4 * 0x134;
  iVar4 = 0;
  iVar2 = **(int **)(param_1 + 0x714) + param_4;
  iVar5 = -100;
  if (0 < *(int *)(**(int **)(param_1 + 0x714) + 0x94 + param_4)) {
    iVar3 = 0;
    do {
      uVar1 = *(uint *)(*(int *)(iVar2 + 0x90) + iVar3 + 4);
      iVar2 = 0;
      if ((uVar1 & 0x1000000) != 0) {
        iVar2 = (-(uint)((*(byte *)(param_1 + 0x71c) & 4) != 0) & 0xc) - 10;
      }
      if ((uVar1 & 0x2000000) != 0) {
        if (((*(byte *)(param_1 + 0x71c) & 8) == 0) || (*(int *)(param_1 + 0x114) == -1)) {
          iVar2 = iVar2 + -10;
        }
        else {
          iVar2 = iVar2 + 2;
        }
      }
      if (iVar2 == iVar5) {
        param_2[iVar4] = 0x3f800000;
      }
      else if (iVar5 < iVar2) {
        param_2[iVar4] = 0x3f800000;
        if (0 < iVar4) {
          puVar6 = param_2;
          for (iVar5 = iVar4; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          }
        }
        iVar5 = iVar2;
      }
      else {
        param_2[iVar4] = 0;
      }
      iVar4 = iVar4 + 1;
      iVar2 = **(int **)(param_1 + 0x714) + param_4;
      iVar3 = iVar3 + 0x13c;
    } while (iVar4 < *(int *)(iVar2 + 0x94));
  }
  return;
}

