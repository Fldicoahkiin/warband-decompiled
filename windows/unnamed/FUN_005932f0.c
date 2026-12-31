// FUN_005932f0  Windows 0x5932f0

void __thiscall FUN_005932f0(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  piVar4 = (int *)*param_1;
  iVar5 = param_1[6];
  if (param_2 != param_3) {
    while (param_3 = param_3 + -1, param_2 != param_3) {
      uVar7 = param_3 + iVar5;
      uVar11 = uVar7 >> 2;
      if (piVar4 == (int *)0x0) {
        iVar10 = 0;
      }
      else {
        iVar10 = *piVar4;
      }
      if (*(uint *)(iVar10 + 0x14) <= uVar11) {
        if (piVar4 == (int *)0x0) {
          iVar10 = 0;
        }
        else {
          iVar10 = *piVar4;
        }
        uVar11 = uVar11 - *(int *)(iVar10 + 0x14);
      }
      if (piVar4 == (int *)0x0) {
        iVar10 = 0;
      }
      else {
        iVar10 = *piVar4;
      }
      uVar1 = iVar5 + param_2;
      uVar8 = uVar1 >> 2;
      if (piVar4 == (int *)0x0) {
        iVar9 = 0;
      }
      else {
        iVar9 = *piVar4;
      }
      if (*(uint *)(iVar9 + 0x14) <= uVar8) {
        if (piVar4 == (int *)0x0) {
          iVar9 = 0;
        }
        else {
          iVar9 = *piVar4;
        }
        uVar8 = uVar8 - *(int *)(iVar9 + 0x14);
      }
      if (piVar4 == (int *)0x0) {
        iVar9 = 0;
      }
      else {
        iVar9 = *piVar4;
      }
      puVar2 = (undefined4 *)(*(int *)(*(int *)(iVar10 + 0x10) + uVar11 * 4) + (uVar7 & 3) * 4);
      puVar3 = (undefined4 *)(*(int *)(*(int *)(iVar9 + 0x10) + uVar8 * 4) + (uVar1 & 3) * 4);
      if (puVar3 != puVar2) {
        uVar6 = *puVar3;
        *puVar3 = *puVar2;
        *puVar2 = uVar6;
      }
      param_2 = param_2 + 1;
      if (param_2 == param_3) {
        return;
      }
    }
  }
  return;
}

