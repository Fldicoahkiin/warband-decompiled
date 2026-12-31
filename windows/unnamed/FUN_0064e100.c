// FUN_0064e100  Windows 0x64e100

undefined1 * FUN_0064e100(undefined1 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00645ff0();
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00645ff0();
    if (*pcVar1 != '\0') {
      pcVar1 = (char *)FUN_00645ff0();
      if (*pcVar1 != '\0') {
        *param_1 = 1;
        return param_1;
      }
    }
  }
  *param_1 = 0;
  return param_1;
}

