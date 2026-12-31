// hkClassMember::getSizeInBytes() const  macOS 0x1007fcbf0

int FUN_1007fcbf0(long param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = (ulong)*(byte *)(param_1 + 0x18);
  iVar1 = -1;
  if (*(byte *)(param_1 + 0x18) < 0x23) {
    if ((0x77c77fffeU >> (uVar3 & 0x3f) & 1) != 0) {
      iVar1 = 1;
      if (*(short *)(param_1 + 0x1a) != 0) {
        iVar1 = (int)*(short *)(param_1 + 0x1a);
      }
      return *(short *)(&DAT_1012be100 + uVar3 * 0x18) * iVar1;
    }
    if ((0x81000000UL >> (uVar3 & 0x3f) & 1) == 0) {
      if (uVar3 == 0x19) {
        iVar1 = 1;
        if (*(short *)(param_1 + 0x1a) != 0) {
          iVar1 = (int)*(short *)(param_1 + 0x1a);
        }
        iVar2 = FUN_10080e760(*(undefined8 *)(param_1 + 8));
        return iVar2 * iVar1;
      }
    }
    else {
      iVar1 = 1;
      if (*(short *)(param_1 + 0x1a) != 0) {
        iVar1 = (int)*(short *)(param_1 + 0x1a);
      }
      iVar1 = *(short *)(&DAT_1012be100 + (ulong)*(byte *)(param_1 + 0x19) * 0x18) * iVar1;
    }
  }
  return iVar1;
}

