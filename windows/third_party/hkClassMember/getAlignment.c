// hkClassMember::getAlignment() const  Windows 0x654180

int __fastcall FUN_00654180(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = (uint)*(byte *)(param_1 + 0xc);
  if ((uVar1 == 0x18) || (uVar1 == 0x1f)) {
    uVar1 = (uint)*(byte *)(param_1 + 0xd);
  }
  if (uVar1 == 0x19) {
    iVar3 = 1;
    iVar4 = 0;
    iVar2 = FUN_00648e60();
    if (0 < iVar2) {
      do {
        FUN_00648e80(iVar4);
        iVar2 = FUN_00654180();
        if (iVar3 < iVar2) {
          FUN_00648e80(iVar4);
          iVar3 = FUN_00654180();
        }
        iVar4 = iVar4 + 1;
        iVar2 = FUN_00648e60();
      } while (iVar4 < iVar2);
    }
  }
  else {
    iVar3 = (int)*(short *)(&DAT_0086527a + uVar1 * 0xc);
  }
  if ((*(ushort *)(param_1 + 0x10) & 0x180) != 0) {
    iVar2 = (uint)((*(ushort *)(param_1 + 0x10) >> 8 & 1) != 0) * 8 + 8;
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}

