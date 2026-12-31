// FUN_006b8170  Windows 0x6b8170

void FUN_006b8170(undefined1 *param_1)

{
  char *pcVar1;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  pcVar1 = (char *)FUN_00648630(&uStack_2,0x3a83126f);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00648630(&uStack_1,0x3a83126f);
    if (*pcVar1 != '\0') {
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}

