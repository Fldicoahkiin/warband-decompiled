// FUN_00469810  Windows 0x469810

int FUN_00469810(byte param_1)

{
  int iVar1;
  
  if (param_1 < 0x7f) {
    iVar1 = _isalnum((uint)param_1);
    return iVar1;
  }
  return 1;
}

