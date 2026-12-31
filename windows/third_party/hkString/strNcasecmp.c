// hkString::strNcasecmp(char const*, char const*, int)  Windows 0x6501e0

undefined4 FUN_006501e0(int param_1,char *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  undefined1 *extraout_EDX;
  int extraout_EDX_00;
  int iVar3;
  
  iVar3 = 0;
  param_1 = param_1 - (int)param_2;
  while( true ) {
    if (((param_2[param_1] == '\0') && (*param_2 == '\0')) || (param_3 <= iVar3)) {
      return 0;
    }
    cVar1 = FUN_006500e0(param_2[param_1]);
    cVar2 = FUN_006500e0(*extraout_EDX);
    if (cVar1 < cVar2) {
      return 0xffffffff;
    }
    if (cVar2 < cVar1) break;
    iVar3 = iVar3 + 1;
    param_2 = (char *)(extraout_EDX_00 + 1);
  }
  return 1;
}

