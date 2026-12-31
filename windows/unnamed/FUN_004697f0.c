// FUN_004697f0  Windows 0x4697f0

int FUN_004697f0(byte param_1)

{
  int iVar1;
  
  if (param_1 < 0x7f) {
    iVar1 = _isalpha((uint)param_1);
    return iVar1;
  }
  return 1;
}

