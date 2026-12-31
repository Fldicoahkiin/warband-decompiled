// FUN_00680a80  Windows 0x680a80

void __thiscall FUN_00680a80(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  uVar2 = param_4;
  iVar1 = *(int *)(param_1 + 0x2c);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      *param_2 = 1;
      return;
    }
    pcVar3 = (char *)(**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x28) + iVar1 * 4) + 8) + 4))
                               (&param_4,param_3,uVar2);
  } while (*pcVar3 != '\0');
  *param_2 = 0;
  return;
}

