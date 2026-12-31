// FUN_00650340  Windows 0x650340

char * FUN_00650340(char *param_1)

{
  undefined1 uVar1;
  undefined1 *extraout_EDX;
  char *pcVar2;
  
  if (*param_1 != '\0') {
    pcVar2 = param_1;
    do {
      uVar1 = FUN_006500c0(*pcVar2);
      *extraout_EDX = uVar1;
      pcVar2 = extraout_EDX + 1;
    } while (*pcVar2 != '\0');
  }
  return param_1;
}

