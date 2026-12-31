// hkString::strLen(char const*)  Windows 0x6514c0

void FUN_006514c0(void)

{
  int iVar1;
  int unaff_ESI;
  int *unaff_EDI;
  
  if (unaff_ESI == 0) {
    (**(code **)(*unaff_EDI + 0x10))(&DAT_00822454,6);
    return;
  }
  iVar1 = *unaff_EDI;
  FUN_00650280();
  (**(code **)(iVar1 + 0x10))();
  return;
}

