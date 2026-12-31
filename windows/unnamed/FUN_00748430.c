// FUN_00748430  Windows 0x748430

void __thiscall
FUN_00748430(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    pcVar1 = (char *)(*(code *)**(undefined4 **)(*(int *)(param_1 + 0x28) + 0xc))
                               (&param_9,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    if (*pcVar1 == '\0') {
      *param_2 = 0;
      return;
    }
  }
  *param_2 = 1;
  return;
}

