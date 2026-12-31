// FUN_01197a90  Linux 0x1197a90

void FUN_01197a90(undefined8 param_1,hkVariant *param_2)

{
  long lVar1;
  int iVar2;
  hkClassMember *phVar3;
  char *pcVar4;
  hkClass *this;
  long *plVar5;
  int iVar6;
  hkClassMemberAccessor ahStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  hkClassMemberAccessor ahStack_58 [16];
  long lStack_48;
  hkClass *phStack_40;
  hkClassMemberAccessor ahStack_38 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_2,"embeddedTrianglesSubpart");
  uStack_68 = hkClassMemberAccessor::getAddress(ahStack_78);
  phVar3 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_78);
  uStack_60 = hkClassMember::getClass(phVar3);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,(hkVariant *)&uStack_68,"stridingType");
  pcVar4 = (char *)hkClassMemberAccessor::asInt8(ahStack_38,0);
  if ('\0' < *pcVar4) {
    pcVar4 = (char *)hkClassMemberAccessor::asInt8(ahStack_38,0);
    *pcVar4 = *pcVar4 + '\x01';
  }
  iVar6 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"trianglesSubparts");
  phVar3 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_58);
  this = (hkClass *)hkClassMember::getClass(phVar3);
  plVar5 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_58,0);
  if (0 < (int)plVar5[1]) {
    do {
      lStack_48 = 0;
      lVar1 = *plVar5;
      phStack_40 = this;
      iVar2 = hkClass::getObjectSize(this);
      lStack_48 = lVar1 + iVar2 * iVar6;
      hkClassMemberAccessor::hkClassMemberAccessor
                (ahStack_38,(hkVariant *)&lStack_48,"stridingType");
      pcVar4 = (char *)hkClassMemberAccessor::asInt8(ahStack_38,0);
      if ('\0' < *pcVar4) {
        pcVar4 = (char *)hkClassMemberAccessor::asInt8(ahStack_38,0);
        *pcVar4 = *pcVar4 + '\x01';
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)plVar5[1]);
  }
  return;
}

