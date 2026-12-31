// FUN_007484e0  Windows 0x7484e0

void __thiscall FUN_007484e0(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    pcVar1 = (char *)(**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 0x14) + 4))
                               (&param_4,param_3,param_4);
    if (*pcVar1 == '\0') {
      *param_2 = 0;
      return;
    }
  }
  *param_2 = 1;
  return;
}

