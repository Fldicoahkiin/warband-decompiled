// hkpCompressedMeshShape::getMaterial(unsigned int) const  Linux 0x122c190

/* hkpCompressedMeshShape::getMaterial(unsigned int) const */

long __thiscall hkpCompressedMeshShape::getMaterial(hkpCompressedMeshShape *this,uint param_1)

{
  hkpCompressedMeshShape hVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(long *)(this + 0xf8) == 0) {
    return 0;
  }
  uVar3 = param_1 & *(uint *)(this + 0x30);
  uVar4 = param_1 >> ((byte)*(undefined4 *)(this + 0x28) & 0x1f);
  if (uVar4 == 0) {
    uVar4 = *(uint *)((long)(int)uVar3 * 0x10 + *(long *)(this + 0x90) + 8);
  }
  else {
    if (uVar4 == (1 << (0x20 - (byte)*(undefined4 *)(this + 0x28) & 0x1f)) - 1U) {
      return 0;
    }
    lVar2 = ((long)(int)uVar4 * 3 + -3) * 0x20 + *(long *)(this + 0xa0);
    if (*(ushort *)(lVar2 + 0x54) != 0xffff) {
      lVar2 = (ulong)*(ushort *)(lVar2 + 0x54) * 0x60 + *(long *)(this + 0xa0);
    }
    uVar4 = *(uint *)(lVar2 + 0x50);
    hVar1 = this[0x39];
    if (hVar1 == (hkpCompressedMeshShape)0x2) {
      uVar4 = (uint)*(byte *)(*(long *)(this + 0x60) + (long)(int)(uVar3 + uVar4));
    }
    else if ((byte)hVar1 < 3) {
      if (hVar1 != (hkpCompressedMeshShape)0x1) {
        return 0;
      }
    }
    else if (hVar1 == (hkpCompressedMeshShape)0x3) {
      uVar4 = (uint)*(ushort *)(*(long *)(this + 0x50) + (long)(int)(uVar3 + uVar4) * 2);
    }
    else {
      if (hVar1 != (hkpCompressedMeshShape)0x4) {
        return 0;
      }
      uVar4 = *(uint *)(*(long *)(this + 0x40) + (long)(int)(uVar3 + uVar4) * 4);
    }
  }
  return *(long *)(this + 0xf8) + (long)(int)(*(ushort *)(this + 0x100) * uVar4);
}

