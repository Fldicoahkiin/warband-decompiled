// FUN_011937b0  Linux 0x11937b0

void FUN_011937b0(hkVariant *param_1,hkVariant *param_2)

{
  hkClassMember *phVar1;
  ushort *puVar2;
  char *pcVar3;
  hkClassMemberAccessor ahStack_a8 [16];
  hkClassMemberAccessor ahStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_a8,param_1,"collidable");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,param_2,"collidable");
  uStack_88 = hkClassMemberAccessor::getAddress(ahStack_a8);
  phVar1 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_a8);
  uStack_80 = hkClassMember::getClass(phVar1);
  uStack_78 = hkClassMemberAccessor::getAddress(ahStack_98);
  phVar1 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_98);
  uStack_70 = hkClassMember::getClass(phVar1);
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_68,(hkVariant *)&uStack_88,"broadPhaseHandle");
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_58,(hkVariant *)&uStack_78,"broadPhaseHandle");
  uStack_48 = hkClassMemberAccessor::getAddress(ahStack_68);
  phVar1 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_68);
  uStack_40 = hkClassMember::getClass(phVar1);
  uStack_38 = hkClassMemberAccessor::getAddress(ahStack_58);
  phVar1 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_58);
  uStack_30 = hkClassMember::getClass(phVar1);
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_28,(hkVariant *)&uStack_48,"objectQualityType");
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_18,(hkVariant *)&uStack_38,"objectQualityType");
  puVar2 = (ushort *)hkClassMemberAccessor::asUint16(ahStack_28,0);
  pcVar3 = (char *)hkClassMemberAccessor::asInt8(ahStack_18,0);
  *pcVar3 = (char)*puVar2 - (*puVar2 < 4);
  return;
}

