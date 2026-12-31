// FUN_00748fd0  Windows 0x748fd0

void __thiscall
FUN_00748fd0(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    pcVar1 = (char *)(*(code *)**(undefined4 **)(*(int *)(param_1 + 0x30) + 0xc))
                               (&param_9,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    if (*pcVar1 == '\0') {
      *param_2 = 0;
      return;
    }
  }
  *param_2 = 1;
  return;
}

