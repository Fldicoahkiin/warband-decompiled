// hkClassMember::getSizeInBytes() const  Linux 0x10f5320

/* hkClassMember::getSizeInBytes() const */

int __thiscall hkClassMember::getSizeInBytes(hkClassMember *this)

{
  hkClassMember hVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  hkClass *this_00;
  
  hVar1 = this[0x18];
  if ((byte)hVar1 < 0x23) {
    uVar4 = 1L << ((byte)hVar1 & 0x3f);
    if ((uVar4 & 0x77c77fffe) != 0) {
      iVar2 = getCstyleArraySize(this);
      iVar3 = 1;
      if (iVar2 != 0) {
        iVar3 = getCstyleArraySize(this);
      }
      return *(short *)(&DAT_044e04b0 + (ulong)(byte)hVar1 * 0x18) * iVar3;
    }
    if ((uVar4 & 0x81000000) != 0) {
      iVar2 = getCstyleArraySize(this);
      iVar3 = 1;
      if (iVar2 != 0) {
        iVar3 = getCstyleArraySize(this);
      }
      return *(short *)(&DAT_044e04b0 + (ulong)(byte)this[0x19] * 0x18) * iVar3;
    }
    if ((uVar4 & 0x2000000) != 0) {
      iVar2 = getCstyleArraySize(this);
      iVar3 = 1;
      if (iVar2 != 0) {
        iVar3 = getCstyleArraySize(this);
      }
      this_00 = (hkClass *)getStructClass(this);
      iVar2 = hkClass::getObjectSize(this_00);
      return iVar2 * iVar3;
    }
  }
  return -1;
}

