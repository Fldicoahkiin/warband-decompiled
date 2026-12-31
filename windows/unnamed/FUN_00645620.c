// FUN_00645620  Windows 0x645620

void __thiscall FUN_00645620(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_10 [4];
  
  uVar2 = *(undefined4 *)(param_1 + 0xc0 + param_2 * 4);
  if (*(int *)(param_1 + 0x34) == 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(param_3,uVar2,param_4);
    return;
  }
  iVar3 = *(int *)(param_1 + 0x34) / 2;
  for (iVar7 = *(int *)(param_1 + 0x3c + param_2 * 8); iVar3 < iVar7; iVar7 = iVar7 - iVar6) {
    iVar6 = iVar7 - iVar3;
    if (4 < iVar6) {
      iVar6 = 4;
    }
    iVar5 = 0;
    if (0 < iVar6) {
      do {
        puVar4 = *(undefined4 **)(param_1 + 0x38 + param_2 * 8);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          piVar1 = (int *)(param_1 + 0x3c + param_2 * 8);
          *piVar1 = *piVar1 + -1;
          *(undefined4 *)(param_1 + 0x38 + param_2 * 8) = *puVar4;
        }
        local_10[iVar5] = (int)puVar4;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 8))(local_10,iVar6,uVar2,param_4);
  }
  piVar1 = (int *)(param_1 + 0x3c + param_2 * 8);
  *piVar1 = *piVar1 + 1;
  *param_3 = *(undefined4 *)(param_1 + 0x38 + param_2 * 8);
  *(undefined4 **)(param_1 + 0x38 + param_2 * 8) = param_3;
  return;
}

