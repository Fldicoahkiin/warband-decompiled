// FUN_00680b50  Windows 0x680b50

void __thiscall
FUN_00680b50(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  uVar2 = param_6;
  iVar1 = *(int *)(param_1 + 0x24);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      *param_2 = 1;
      return;
    }
    pcVar3 = (char *)(*(code *)**(undefined4 **)
                                 (*(int *)(*(int *)(param_1 + 0x20) + iVar1 * 4) + 0x10))
                               (&param_6,param_3,param_4,param_5,uVar2);
  } while (*pcVar3 != '\0');
  *param_2 = 0;
  return;
}

