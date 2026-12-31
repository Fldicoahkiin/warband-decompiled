// FUN_00662ff0  Windows 0x662ff0

undefined1 __fastcall FUN_00662ff0(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return 0;
    }
    if (((cVar1 < '!') || (cVar1 == '=')) || (cVar1 == ';')) break;
    cVar1 = param_1[1];
    param_1 = param_1 + 1;
  }
  return 1;
}

