// hkpEntity::activate()  macOS 0x1007c2f90

void FUN_1007c2f90(long param_1)

{
  byte bVar1;
  long lVar2;
  ushort uVar3;
  
  if ((((*(long *)(param_1 + 0x128) == 0) ||
       ((*(byte *)(*(long *)(param_1 + 0x128) + 0x32) & 4) == 0)) &&
      (*(char *)(param_1 + 0x15c) != '\x05')) && (*(long *)(param_1 + 0x10) != 0)) {
    *(undefined4 *)(param_1 + 0x15e) = 0;
    FUN_1007b0b90();
    lVar2 = *(long *)(param_1 + 0x10);
    bVar1 = *(byte *)(lVar2 + 0x3ee);
    uVar3 = 0xffff;
    if (*(byte *)(param_1 + 0x15d) <= *(byte *)(lVar2 + 0x3ef)) {
      uVar3 = 0;
    }
    *(ushort *)(param_1 + 0x15e) =
         *(ushort *)(param_1 + 0x15e) & 0x3fff |
         (-(ushort)((*(byte *)(lVar2 + 0x3ef) & 3) < (*(byte *)(param_1 + 0x15d) & 3)) ^
         (ushort)*(byte *)(lVar2 + 0x3ed)) << 0xe;
    *(ushort *)(param_1 + 0x160) = *(ushort *)(param_1 + 0x160) & 0x3fff | (uVar3 ^ bVar1) << 0xe;
  }
  return;
}

