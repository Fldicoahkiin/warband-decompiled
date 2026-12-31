// FUN_007551b0  Windows 0x7551b0

void __thiscall
FUN_007551b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x10))(param_2,param_3,param_4,param_5);
  iVar1 = 0;
  if (0 < param_1[5]) {
    do {
      if (*(char *)(iVar1 + param_1[4]) == '\0') {
        *(undefined4 *)(param_5[1] + iVar1 * 4) = 0;
      }
      else {
        *(undefined4 *)(param_5[1] + iVar1 * 4) = *param_5;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[5]);
  }
  return;
}

