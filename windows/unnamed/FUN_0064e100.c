// FUN_0064e100  Windows 0x64e100

void FUN_0064e100(undefined1 *param_1)

{
  char *pcVar1;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  pcVar1 = (char *)FUN_00645ff0(&local_3);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00645ff0(&local_2);
    if (*pcVar1 != '\0') {
      pcVar1 = (char *)FUN_00645ff0(&local_1);
      if (*pcVar1 != '\0') {
        *param_1 = 1;
        return;
      }
    }
  }
  *param_1 = 0;
  return;
}

