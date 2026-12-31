// FUN_0118dd10  Linux 0x118dd10

void FUN_0118dd10(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  ushort *puVar2;
  byte *pbVar3;
  hkClassMember *this;
  int iVar4;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"deactivationNumInactiveFrames");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"deactivationNumInactiveFrames");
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

