// FUN_00680ae0  Windows 0x680ae0

void __thiscall
FUN_00680ae0(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  uVar2 = param_7;
  iVar1 = *(int *)(param_1 + 0x28);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      *param_2 = 1;
      return;
    }
    pcVar3 = (char *)(**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + iVar1 * 4) + 0xc) + 4
                                 ))(&param_7,param_3,param_4,param_5,param_6,uVar2);
  } while (*pcVar3 != '\0');
  *param_2 = 0;
  return;
}

