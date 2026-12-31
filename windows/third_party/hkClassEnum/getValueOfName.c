// hkClassEnum::getValueOfName(char const*, int*) const  Windows 0x655240

undefined4 __thiscall FUN_00655240(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      iVar1 = FUN_00650190(param_2,*(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 8));
      if (iVar1 == 0) {
        *param_3 = *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 8);
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 8));
  }
  return 1;
}

