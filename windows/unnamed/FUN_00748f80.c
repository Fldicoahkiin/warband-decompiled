// FUN_00748f80  Windows 0x748f80

void __thiscall
FUN_00748f80(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    pcVar1 = (char *)(**(code **)(*(int *)(*(int *)(param_1 + 0x30) + 0xc) + 4))
                               (&param_7,param_3,param_4,param_5,param_6,param_7);
    if (*pcVar1 == '\0') {
      *param_2 = 0;
      return;
    }
  }
  *param_2 = 1;
  return;
}

