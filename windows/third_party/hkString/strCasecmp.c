// hkString::strCasecmp(char const*, char const*)  Windows 0x650190

undefined4 FUN_00650190(int param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  undefined1 *extraout_EDX;
  int extraout_EDX_00;
  
  param_1 = param_1 - (int)param_2;
  while( true ) {
    if ((param_2[param_1] == '\0') && (*param_2 == '\0')) {
      return 0;
    }
    cVar1 = FUN_006500e0(param_2[param_1]);
    cVar2 = FUN_006500e0(*extraout_EDX);
    if (cVar1 < cVar2) {
      return 0xffffffff;
    }
    if (cVar2 < cVar1) break;
    param_2 = (char *)(extraout_EDX_00 + 1);
  }
  return 1;
}

