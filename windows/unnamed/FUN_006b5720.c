// FUN_006b5720  Windows 0x6b5720

void __thiscall FUN_006b5720(int param_1,undefined1 *param_2)

{
  char *pcVar1;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  pcVar1 = (char *)FUN_00648630((int)&uStack_4 + 2,0x3a83126f);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00648630((int)&uStack_4 + 3,0x3a83126f);
    if ((*pcVar1 != '\0') && (*(float *)(param_1 + 200) <= *(float *)(param_1 + 0xcc))) {
      *param_2 = 1;
      return;
    }
  }
  *param_2 = 0;
  return;
}

