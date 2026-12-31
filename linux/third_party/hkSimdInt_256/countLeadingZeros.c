// hkSimdInt<256>::countLeadingZeros() const  Linux 0x11354b0

/* hkSimdInt<256>::countLeadingZeros() const */

int __thiscall hkSimdInt<256>::countLeadingZeros(hkSimdInt<256> *this)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = *(ulong *)(this + 8);
  if (uVar1 == 0) {
    iVar5 = 1;
    uVar3 = 0x40;
  }
  else {
    lVar2 = 0x3f;
    if (uVar1 != 0) {
      for (; uVar1 >> lVar2 == 0; lVar2 = lVar2 + -1) {
      }
    }
    uVar3 = (uint)lVar2 ^ 0x3f;
    iVar5 = (int)uVar3 >> 6;
  }
  uVar1 = *(ulong *)this;
  uVar4 = 0x40;
  if (uVar1 != 0) {
    lVar2 = 0x3f;
    if (uVar1 != 0) {
      for (; uVar1 >> lVar2 == 0; lVar2 = lVar2 + -1) {
      }
    }
    uVar4 = (uint)lVar2 ^ 0x3f;
  }
  iVar5 = uVar3 + uVar4 * iVar5;
  uVar1 = *(ulong *)(this + 0x18);
  if (uVar1 == 0) {
    iVar6 = 1;
    uVar3 = 0x40;
  }
  else {
    lVar2 = 0x3f;
    if (uVar1 != 0) {
      for (; uVar1 >> lVar2 == 0; lVar2 = lVar2 + -1) {
      }
    }
    uVar3 = (uint)lVar2 ^ 0x3f;
    iVar6 = (int)uVar3 >> 6;
  }
  uVar1 = *(ulong *)(this + 0x10);
  uVar4 = 0x40;
  if (uVar1 != 0) {
    lVar2 = 0x3f;
    if (uVar1 != 0) {
      for (; uVar1 >> lVar2 == 0; lVar2 = lVar2 + -1) {
      }
    }
    uVar4 = (uint)lVar2 ^ 0x3f;
  }
  if (0x7f < iVar5) {
    iVar5 = uVar3 + 0x80 + uVar4 * iVar6;
  }
  return iVar5;
}

