// hkClassMember::getArrayMemberSize() const  Windows 0x654230

int FUN_00654230(void)

{
  int iVar1;
  
  iVar1 = FUN_00654220();
  if (iVar1 != 0x18) {
    iVar1 = FUN_00654220();
    if (iVar1 != 0x1f) {
      iVar1 = FUN_00654220();
      if (iVar1 == 0x19) {
        FUN_00654000();
        iVar1 = FUN_00649030();
        return iVar1;
      }
      iVar1 = FUN_00654220();
      return (int)*(short *)(&DAT_00865278 + iVar1 * 0xc);
    }
  }
  return -1;
}

