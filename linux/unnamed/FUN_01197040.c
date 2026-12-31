// FUN_01197040  Linux 0x1197040

void FUN_01197040(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  hkClassMember *this;
  int iVar4;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"contactShapeKey");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"contactShapeKey");
  puVar2 = (undefined4 *)hkClassMemberAccessor::asUint32(ahStack_18,0);
  puVar3 = (undefined4 *)hkClassMemberAccessor::asUint32(ahStack_28,0);
  *puVar2 = *puVar3;
  iVar4 = 1;
  while( true ) {
    this = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_18);
    iVar1 = hkClassMember::getCstyleArraySize(this);
    if (iVar1 <= iVar4) break;
    puVar2 = (undefined4 *)hkClassMemberAccessor::asUint32(ahStack_18,iVar4);
    *puVar2 = 0xffffffff;
    iVar4 = iVar4 + 1;
  }
  return;
}

