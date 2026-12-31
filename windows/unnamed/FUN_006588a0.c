// FUN_006588a0  Windows 0x6588a0

void __thiscall FUN_006588a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  pcVar1 = (char *)FUN_00648ce0(&param_2,param_3);
  if (*pcVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x10) = 1;
    FUN_00644790();
  }
  return;
}

