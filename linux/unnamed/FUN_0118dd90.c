// FUN_0118dd90  Linux 0x118dd90

void FUN_0118dd90(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  ushort *puVar2;
  byte *pbVar3;
  hkClassMember *this;
  int iVar4;
  undefined1 auVar5 [16];
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_1,"motion");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_2,"motion");
  ahStack_28._0_16_ = hkClassMemberAccessor::object(ahStack_78);
  uStack_58 = ahStack_28._0_8_;
  auVar5 = hkClassMemberAccessor::object(ahStack_78);
  uStack_50 = auVar5._8_8_;
  ahStack_28._0_16_ = auVar5;
  auVar5 = hkClassMemberAccessor::object(ahStack_68);
  uStack_48 = auVar5._0_8_;
  ahStack_28._0_16_ = auVar5;
  auVar5 = hkClassMemberAccessor::object(ahStack_68);
  uStack_40 = auVar5._8_8_;
  ahStack_28._0_16_ = auVar5;
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_38,(hkVariant *)&uStack_58,"deactivationNumInactiveFrames");
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_28,(hkVariant *)&uStack_48,"deactivationNumInactiveFrames");
  iVar4 = 0;
  while( true ) {
    this = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_28);
    iVar1 = hkClassMember::getCstyleArraySize(this);
    if (iVar1 <= iVar4) break;
    puVar2 = (ushort *)hkClassMemberAccessor::asUint16(ahStack_28,iVar4);
    pbVar3 = (byte *)hkClassMemberAccessor::asUint8(ahStack_38,iVar4);
    *puVar2 = (ushort)*pbVar3;
    iVar4 = iVar4 + 1;
  }
  return;
}

