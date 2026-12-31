// FUN_00645ab0  Windows 0x645ab0

void __thiscall FUN_00645ab0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (0x2000 < param_2) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(param_2,param_3);
    return;
  }
  if (param_2 < 0x221) {
    iVar3 = (int)*(char *)((param_2 + 0xf >> 4) + 0x104 + param_1);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x128 + (param_2 + -1 >> 10) * 4);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x38 + iVar3 * 8);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_00645580();
    return;
  }
  piVar1 = (int *)(param_1 + 0x3c + iVar3 * 8);
  *piVar1 = *piVar1 + -1;
  *(undefined4 *)(param_1 + 0x38 + iVar3 * 8) = *puVar2;
  return;
}

