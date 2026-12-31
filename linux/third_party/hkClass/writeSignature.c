// hkClass::writeSignature(hkStreamWriter*) const  Linux 0x10f4530

/* hkClass::writeSignature(hkStreamWriter*) const */

void __thiscall hkClass::writeSignature(hkClass *this,hkStreamWriter *param_1)

{
  short sVar1;
  char *pcVar2;
  long lVar3;
  hkClass *this_00;
  long lVar4;
  hkClassMember hVar5;
  int iVar6;
  int iVar7;
  hkClassMember hVar8;
  hkClassEnum *phVar9;
  ushort uVar10;
  long lVar11;
  hkClassMember *this_01;
  long local_80;
  int local_74;
  ushort local_68;
  ushort local_64;
  hkOArchive local_58 [40];
  
  hkOArchive::hkOArchive(local_58,param_1,0);
  hkOArchive::write32(local_58,*(int *)(this + 0x14));
  iVar7 = *(int *)(this + 0x20);
  if (0 < iVar7) {
    lVar11 = 0;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      phVar9 = (hkClassEnum *)(*(long *)(this + 0x18) + lVar11);
      lVar11 = lVar11 + 0x28;
      hkClassEnum::writeSignature(phVar9,param_1);
      iVar7 = *(int *)(this + 0x20);
    } while (iVar6 < iVar7);
  }
  hkOArchive::write32(local_58,iVar7);
  iVar7 = *(int *)(this + 0x30);
  if (0 < iVar7) {
    local_80 = 0;
    local_74 = 0;
    do {
      this_01 = (hkClassMember *)(local_80 + *(long *)(this + 0x28));
      pcVar2 = *(char **)this_01;
      hVar5 = this_01[0x18];
      lVar11 = *(long *)(this_01 + 8);
      hVar8 = this_01[0x19];
      lVar3 = *(long *)(this_01 + 0x10);
      uVar10 = *(ushort *)(this_01 + 0x1c);
      sVar1 = *(short *)(this_01 + 0x1a);
      if ((hVar5 == (hkClassMember)0x1f) || (hVar5 == (hkClassMember)0x18)) {
        lVar4 = hkClassMember::getClassMemberTypeProperties();
        hVar8 = (hkClassMember)0x0;
        uVar10 = uVar10 ^ *(short *)(lVar4 + 0x10) << 3;
      }
      if ((uVar10 & 0x400) == 0) {
        local_64 = (ushort)(byte)hVar5;
        local_68 = 0;
        hVar5 = hVar8;
      }
      else {
        uVar10 = uVar10 ^ 0x400;
        if (hVar8 == (hkClassMember)0x0) {
          local_64 = 0x13;
          local_68 = 0;
        }
        else {
          local_68 = (ushort)(byte)hVar8;
          local_64 = 0x13;
        }
      }
      if (((lVar11 != 0) && (this_01[0x18] != (hkClassMember)0x14)) &&
         (this_01[0x19] != (hkClassMember)0x14)) {
        for (this_00 = (hkClass *)hkClassMember::getClass(this_01); this_00 != (hkClass *)0x0;
            this_00 = (hkClass *)getParent(this_00)) {
          writeSignature(this_00,param_1);
        }
      }
      if (lVar3 != 0) {
        phVar9 = (hkClassEnum *)hkClassMember::getEnumClass(this_01);
        hkClassEnum::writeSignature(phVar9,param_1);
      }
      hkString::strLen(pcVar2);
      hkOArchive::writeRaw(local_58,(int)pcVar2);
      hkOArchive::write16(local_58,local_64);
      hkOArchive::write16(local_58,(ushort)(byte)hVar5);
      if (local_68 != 0) {
        hkOArchive::write16(local_58,local_68);
      }
      hkOArchive::write16(local_58,sVar1);
      hkOArchive::write16(local_58,uVar10);
      iVar7 = *(int *)(this + 0x30);
      local_74 = local_74 + 1;
      local_80 = local_80 + 0x28;
    } while (local_74 < iVar7);
  }
  hkOArchive::write32(local_58,iVar7);
  hkOArchive::~hkOArchive(local_58);
  return;
}

