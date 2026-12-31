// hkpListShape::getNextKey(unsigned int) const  Linux 0x120aff0

/* hkpListShape::getNextKey(unsigned int) const */

uint __thiscall hkpListShape::getNextKey(hkpListShape *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 + 1;
  if ((int)uVar1 < *(int *)(this + 0x30)) {
    if (0xff < uVar1) {
      return uVar1;
    }
    if ((*(uint *)(this + (ulong)(uVar1 >> 5) * 4 + 0x60) & 1 << ((byte)uVar1 & 0x1f)) != 0) {
      return uVar1;
    }
    while (uVar1 = uVar1 + 1, (int)uVar1 < *(int *)(this + 0x30)) {
      if (0xff < uVar1) {
        return uVar1;
      }
      if ((*(uint *)(this + (ulong)(uVar1 >> 5) * 4 + 0x60) & 1 << ((byte)uVar1 & 0x1f)) != 0) {
        return uVar1;
      }
    }
  }
  return 0xffffffff;
}

