// FUN_00564a50  Windows 0x564a50

undefined4 FUN_00564a50(char param_1)

{
  int iVar1;
  
  iVar1 = _isalpha((int)param_1);
  if (iVar1 == 0) {
    iVar1 = _isdigit((int)param_1);
    if ((((iVar1 == 0) && (param_1 != '-')) && (param_1 != '.')) && (param_1 != ':')) {
      return 0;
    }
  }
  return 1;
}

