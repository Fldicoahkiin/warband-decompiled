// hkpListShape::disableChild(unsigned int)  Linux 0x120aad0

/* hkpListShape::disableChild(unsigned int) */

void __thiscall hkpListShape::disableChild(hkpListShape *this,uint param_1)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = (long)(int)(param_1 >> 5) + 0x18;
  uVar1 = ~(1 << ((byte)param_1 & 0x1f)) & *(uint *)(this + lVar2 * 4);
  if (*(uint *)(this + lVar2 * 4) != uVar1) {
    *(uint *)(this + lVar2 * 4) = uVar1;
    *(short *)(this + 0x3a) = *(short *)(this + 0x3a) + 1;
  }
  return;
}

