// hkpCompressedMeshShape::isValidShapeKey(unsigned int)  Linux 0x122bc20

/* hkpCompressedMeshShape::isValidShapeKey(unsigned int) */

char __thiscall hkpCompressedMeshShape::isValidShapeKey(hkpCompressedMeshShape *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  Chunk *this_00;
  char cVar5;
  int local_28 [6];
  
  uVar2 = param_1 >> ((byte)*(undefined4 *)(this + 0x28) & 0x1f);
  iVar3 = (int)(param_1 & *(uint *)(this + 0x2c)) >> ((byte)*(undefined4 *)(this + 0x24) & 0x1f);
  if (uVar2 == 0) {
    cVar5 = iVar3 != 0;
  }
  else {
    iVar1 = uVar2 - 1;
    cVar5 = '\x02';
    if (iVar1 < *(int *)(this + 0xa8)) {
      this_00 = (Chunk *)((long)iVar1 * 0x60 + *(long *)(this + 0xa0));
      if (*(ushort *)(this_00 + 0x54) != 0xffff) {
        this_00 = (Chunk *)((ulong)*(ushort *)(this_00 + 0x54) * 0x60 + *(long *)(this + 0xa0));
      }
      uVar4 = param_1 & *(uint *)(this + 0x2c) & *(uint *)(this + 0x30);
      uVar2 = Chunk::getNextIndex(this_00,uVar4 - 1,local_28);
      cVar5 = '\x03';
      if (uVar2 == uVar4) {
        return (local_28[0] != iVar3) << 2;
      }
    }
  }
  return cVar5;
}

