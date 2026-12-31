// FUN_004a5ab0  Windows 0x4a5ab0

char * __fastcall FUN_004a5ab0(char *param_1)

{
  char *pcVar1;
  
  if ((*param_1 == '\0') && (pcVar1 = (char *)FUN_004a5860(param_1 + 0x1b4), pcVar1 != (char *)0x0))
  {
    return pcVar1;
  }
  return param_1 + 4;
}

