// hkpListShape::getFirstKey() const  Linux 0x120b070

/* hkpListShape::getFirstKey() const */

uint __thiscall hkpListShape::getFirstKey(hkpListShape *this)

{
  uint uVar1;
  
  uVar1 = 0xffffffff;
  if (0 < (int)*(uint *)(this + 0x30)) {
    if (((byte)this[0x60] & 1) != 0) {
      return 0;
    }
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      if (uVar1 == *(uint *)(this + 0x30)) {
        return 0xffffffff;
      }
    } while ((uVar1 != 0x100) &&
            ((*(uint *)(this + (ulong)(uVar1 >> 5) * 4 + 0x60) & 1 << ((byte)uVar1 & 0x1f)) == 0));
  }
  return uVar1;
}

