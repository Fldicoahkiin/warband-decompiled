// hkVertexFormat::calculateSharingType() const  Linux 0x11d3750

/* hkVertexFormat::calculateSharingType() const */

char __thiscall hkVertexFormat::calculateSharingType(hkVertexFormat *this)

{
  int iVar1;
  int iVar2;
  
  if (0 < *(int *)(this + 0x100)) {
    iVar2 = 0;
    iVar1 = 0;
    do {
      if (((byte)this[(long)iVar2 * 8 + 4] & 8) != 0) {
        iVar1 = iVar1 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != *(int *)(this + 0x100));
    if (iVar1 != 0) {
      return (iVar1 != iVar2) + '\x01';
    }
  }
  return '\0';
}

