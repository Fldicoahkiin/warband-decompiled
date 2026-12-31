// FUN_00644d50  Windows 0x644d50

void FUN_00644d50(undefined1 *param_1)

{
  char *pcVar1;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  pcVar1 = (char *)FUN_00645ff0(&uStack_2);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_006484b0(&uStack_1);
    if (*pcVar1 != '\0') {
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}

