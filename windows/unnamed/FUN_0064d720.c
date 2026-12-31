// FUN_0064d720  Windows 0x64d720

undefined1 * FUN_0064d720(undefined1 *param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  
  do {
    pcVar1 = (char *)FUN_0064d6d0((undefined1 *)&param_2);
    if (*pcVar1 == '\0') {
      *param_1 = 0;
      return param_1;
    }
    iVar2 = FUN_00648cb0();
  } while (iVar2 != 0);
  *param_1 = 1;
  return param_1;
}

