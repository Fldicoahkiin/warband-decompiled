// hkpCompressedMeshShape::setWeldingInfo(unsigned int, short)  Linux 0x122a950

/* hkpCompressedMeshShape::setWeldingInfo(unsigned int, short) */

void __thiscall
hkpCompressedMeshShape::setWeldingInfo(hkpCompressedMeshShape *this,uint param_1,short param_2)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = param_1 >> ((byte)*(undefined4 *)(this + 0x28) & 0x1f);
  if (uVar1 == 0) {
    *(short *)((long)(int)(param_1 & *(uint *)(this + 0x2c)) * 0x10 + *(long *)(this + 0x90) + 0xc)
         = param_2;
    return;
  }
  lVar2 = (long)(int)(uVar1 - 1) * 0x60 + *(long *)(this + 0xa0);
  if (*(ushort *)(lVar2 + 0x54) != 0xffff) {
    lVar2 = (ulong)*(ushort *)(lVar2 + 0x54) * 0x60 + *(long *)(this + 0xa0);
  }
  *(short *)(*(long *)(lVar2 + 0x40) + (long)(int)(param_1 & *(uint *)(this + 0x30)) * 2) = param_2;
  return;
}

