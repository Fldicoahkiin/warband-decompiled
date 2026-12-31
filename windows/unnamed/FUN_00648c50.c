// FUN_00648c50  Windows 0x648c50

int __thiscall FUN_00648c50(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_1[1]) {
    iVar2 = 0;
    do {
      iVar1 = FUN_00650150(*(undefined4 *)(iVar2 + *param_1),param_2);
      if (iVar1 == 0) {
        return *param_1 + 4 + iVar3 * 0xc;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < param_1[1]);
  }
  return 0;
}

