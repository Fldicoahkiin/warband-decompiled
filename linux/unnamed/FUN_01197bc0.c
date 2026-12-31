// FUN_01197bc0  Linux 0x1197bc0

void FUN_01197bc0(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  hkClassMember *this;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  hkClassMemberAccessor ahStack_98 [16];
  hkClassMemberAccessor ahStack_88 [16];
  long lStack_78;
  hkClass *phStack_70;
  long lStack_68;
  hkClass *phStack_60;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,param_1,"wheelsInfo");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_2,"wheelsInfo");
  plVar4 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_98,0);
  plVar5 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_88,0);
  lStack_78 = 0;
  phStack_70 = (hkClass *)0x0;
  ahStack_48._0_16_ = hkClassMemberAccessor::object(ahStack_98);
  phStack_70 = ahStack_48._8_8_;
  lStack_68 = 0;
  phStack_60 = (hkClass *)0x0;
  auVar12 = hkClassMemberAccessor::object(ahStack_88);
  phStack_60 = auVar12._8_8_;
  ahStack_48._0_16_ = auVar12;
  iVar1 = hkClass::getObjectSize(phStack_70);
  iVar2 = hkClass::getObjectSize(phStack_60);
  if (0 < (int)plVar4[1]) {
    lVar11 = 0;
    lVar10 = 0;
    iVar9 = 0;
    do {
      lStack_78 = *plVar4 + lVar10;
      lStack_68 = *plVar5 + lVar11;
      hkClassMemberAccessor::hkClassMemberAccessor
                (ahStack_58,(hkVariant *)&lStack_78,"contactShapeKey");
      hkClassMemberAccessor::hkClassMemberAccessor
                (ahStack_48,(hkVariant *)&lStack_68,"contactShapeKey");
      puVar6 = (undefined4 *)hkClassMemberAccessor::asUint32(ahStack_48,0);
      puVar7 = (undefined4 *)hkClassMemberAccessor::asUint32(ahStack_58,0);
      *puVar6 = *puVar7;
      iVar8 = 1;
      while( true ) {
        this = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_48);
        iVar3 = hkClassMember::getCstyleArraySize(this);
        if (iVar3 <= iVar8) break;
        puVar6 = (undefined4 *)hkClassMemberAccessor::asUint32(ahStack_48,iVar8);
        *puVar6 = 0xffffffff;
        iVar8 = iVar8 + 1;
      }
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + iVar1;
      lVar11 = lVar11 + iVar2;
    } while (iVar9 < (int)plVar4[1]);
  }
  return;
}

