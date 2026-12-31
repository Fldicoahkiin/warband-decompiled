// FUN_006b7dd0  Windows 0x6b7dd0

void FUN_006b7dd0(undefined1 *param_1)

{
  char *pcVar1;
  undefined1 local_2;
  undefined1 local_1;
  
  pcVar1 = (char *)FUN_00648630(&local_2,0x3a83126f);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00648630(&local_1,0x3a83126f);
    if (*pcVar1 != '\0') {
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}

