// hkClassMember::getArrayMemberSize() const  Linux 0x10f5280

/* hkClassMember::getArrayMemberSize() const */

ulong __thiscall hkClassMember::getArrayMemberSize(hkClassMember *this)

{
  int iVar1;
  hkClass *this_00;
  ulong uVar2;
  
  iVar1 = getArrayType(this);
  if (iVar1 != 0x18) {
    iVar1 = getArrayType(this);
    if (iVar1 != 0x1f) {
      iVar1 = getArrayType(this);
      if (iVar1 == 0x19) {
        this_00 = (hkClass *)getStructClass(this);
        uVar2 = hkClass::getObjectSize(this_00);
        return uVar2;
      }
      iVar1 = getArrayType(this);
      return (ulong)(uint)(int)*(short *)(&DAT_044e04b0 + (long)iVar1 * 0x18);
    }
  }
  return 0xffffffff;
}

