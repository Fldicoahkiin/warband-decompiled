// hkClassMember::getAlignment() const  Linux 0x10f4d50

/* hkClassMember::getAlignment() const */

int __thiscall hkClassMember::getAlignment(hkClassMember *this)

{
  hkClassMember hVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  hkClassMember *phVar5;
  int iVar6;
  
  hVar1 = this[0x18];
  if ((hVar1 == (hkClassMember)0x1f) || (hVar1 == (hkClassMember)0x18)) {
    hVar1 = this[0x19];
  }
  if (hVar1 == (hkClassMember)0x19) {
    iVar6 = 1;
    for (iVar4 = 0; iVar3 = hkClass::getNumMembers(*(hkClass **)(this + 8)), iVar4 < iVar3;
        iVar4 = iVar4 + 1) {
      phVar5 = (hkClassMember *)hkClass::getMember(*(hkClass **)(this + 8),iVar4);
      iVar3 = getAlignment(phVar5);
      if (iVar6 < iVar3) {
        phVar5 = (hkClassMember *)hkClass::getMember(*(hkClass **)(this + 8),iVar4);
        iVar6 = getAlignment(phVar5);
      }
    }
  }
  else {
    iVar6 = (int)*(short *)(&DAT_044e04b2 + (ulong)(byte)hVar1 * 0x18);
  }
  uVar2 = *(ushort *)(this + 0x1c);
  if ((uVar2 & 0x980) != 0) {
    iVar4 = 0x20;
    if ((uVar2 & 0x800) == 0) {
      iVar4 = (-(uint)((uVar2 & 0x100) == 0) & 0xfffffff8) + 0x10;
    }
    if (iVar6 < iVar4) {
      iVar6 = iVar4;
    }
  }
  return iVar6;
}

