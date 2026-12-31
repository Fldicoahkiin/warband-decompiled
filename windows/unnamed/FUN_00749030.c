// FUN_00749030  Windows 0x749030

void __thiscall
FUN_00749030(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    pcVar1 = (char *)(*(code *)**(undefined4 **)(*(int *)(param_1 + 0x2c) + 0x10))
                               (&param_6,param_3,param_4,param_5,param_6);
    if (*pcVar1 == '\0') {
      *param_2 = 0;
      return;
    }
  }
  *param_2 = 1;
  return;
}

