// hkClassMember::getAlignment() const  macOS 0x1007fccb0

int FUN_1007fccb0(long param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  bVar1 = *(byte *)(param_1 + 0x18);
  if ((bVar1 == 0x18) || (bVar1 == 0x1f)) {
    bVar1 = *(byte *)(param_1 + 0x19);
  }
  if (bVar1 == 0x19) {
    iVar3 = FUN_10080e440(*(undefined8 *)(param_1 + 8));
    iVar5 = 1;
    if (0 < iVar3) {
      iVar3 = 0;
      do {
        uVar6 = FUN_10080e460(*(undefined8 *)(param_1 + 8),iVar3);
        iVar4 = FUN_1007fccb0(uVar6);
        if (iVar5 < iVar4) {
          uVar6 = FUN_10080e460(*(undefined8 *)(param_1 + 8),iVar3);
          iVar5 = FUN_1007fccb0(uVar6);
        }
        iVar3 = iVar3 + 1;
        iVar4 = FUN_10080e440(*(undefined8 *)(param_1 + 8));
      } while (iVar3 < iVar4);
    }
  }
  else {
    iVar5 = (int)*(short *)(&DAT_1012be102 + (ulong)bVar1 * 0x18);
  }
  uVar2 = *(ushort *)(param_1 + 0x1c);
  if ((uVar2 & 0x980) != 0) {
    iVar3 = 0x20;
    if ((uVar2 & 0x800) == 0) {
      iVar3 = ((uVar2 & 0x100) >> 5) + 8;
    }
    if (iVar5 <= iVar3) {
      iVar5 = iVar3;
    }
  }
  return iVar5;
}

