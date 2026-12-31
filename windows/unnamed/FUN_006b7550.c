// FUN_006b7550  Windows 0x6b7550

void __thiscall FUN_006b7550(int param_1,undefined1 *param_2)

{
  char *pcVar1;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  pcVar1 = (char *)FUN_00648630((int)&uStack_4 + 2,0x3a83126f);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00648630((int)&uStack_4 + 3,0x3a83126f);
    if ((*pcVar1 != '\0') &&
       ((*(char *)(param_1 + 0xa2) == '\0' || (*(char *)(param_1 + 0xc2) != '\0')))) {
      *param_2 = 1;
      return;
    }
  }
  *param_2 = 0;
  return;
}

