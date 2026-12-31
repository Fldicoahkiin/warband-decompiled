// hkLifoAllocator::slowBlockFree(void*, int)  Windows 0x645b20

void __thiscall FUN_00645b20(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    if (param_3 < 0x2001) {
      if (param_3 < 0x221) {
        iVar2 = (int)*(char *)((param_3 + 0xf >> 4) + 0x104 + param_1);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x128 + (param_3 + -1 >> 10) * 4);
      }
      if (*(int *)(param_1 + 0x3c + iVar2 * 8) < *(int *)(param_1 + 0x34)) {
        piVar1 = (int *)(param_1 + 0x3c + iVar2 * 8);
        *piVar1 = *piVar1 + 1;
        *param_2 = *(undefined4 *)(param_1 + 0x38 + iVar2 * 8);
        *(undefined4 **)(param_1 + 0x38 + iVar2 * 8) = param_2;
        return;
      }
      FUN_00645620(iVar2,param_2,param_4);
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(param_2,param_3,param_4);
  }
  return;
}

