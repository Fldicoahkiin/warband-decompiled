// FUN_006456f0  Windows 0x6456f0

void __thiscall FUN_006456f0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_10 [4];
  
  uVar2 = *(undefined4 *)(param_1 + 0xc0 + param_2 * 4);
  for (iVar6 = *(int *)(param_1 + 0x3c + param_2 * 8); 0 < iVar6; iVar6 = iVar6 - iVar5) {
    iVar5 = 4;
    if (iVar6 < 5) {
      iVar5 = iVar6;
    }
    iVar4 = 0;
    if (0 < iVar5) {
      do {
        puVar3 = *(undefined4 **)(param_1 + 0x38 + param_2 * 8);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          piVar1 = (int *)(param_1 + 0x3c + param_2 * 8);
          *piVar1 = *piVar1 + -1;
          *(undefined4 *)(param_1 + 0x38 + param_2 * 8) = *puVar3;
        }
        local_10[iVar4] = (int)puVar3;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 8))(local_10,iVar5,uVar2,param_3);
  }
  return;
}

