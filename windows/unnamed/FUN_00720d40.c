// FUN_00720d40  Windows 0x720d40

void __fastcall FUN_00720d40(int param_1,int param_2,short param_3,int param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  
  if ((*(uint *)(param_4 + 0xc) & 1) == 0) {
    if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
      FUN_00645410(param_5,8);
    }
    puVar1 = (undefined4 *)(*param_5 + param_5[1] * 8);
    param_5[1] = param_5[1] + 1;
    *puVar1 = *(undefined4 *)(param_2 + 0xc);
    puVar1[1] = *(undefined4 *)(param_4 + 0xc);
    return;
  }
  uVar3 = *(uint *)(param_4 + 0xc) & 0xfffffffe;
  iVar2 = *(int *)(uVar3 + 8 + param_1);
  param_1 = uVar3 + param_1;
  iVar4 = 0;
  if (0 < iVar2) {
    psVar5 = *(short **)(param_1 + 4);
    do {
      if (*psVar5 == param_3) goto LAB_00720db0;
      iVar4 = iVar4 + 1;
      psVar5 = psVar5 + 1;
    } while (iVar4 < iVar2);
  }
  iVar4 = -1;
LAB_00720db0:
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar4 * 2) =
       *(undefined2 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 2);
  return;
}

