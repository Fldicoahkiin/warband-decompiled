// FUN_0118f040  Linux 0x118f040

/* WARNING: Removing unreachable block (ram,0x0118ef60) */
/* WARNING: Removing unreachable block (ram,0x0118ef90) */
/* WARNING: Removing unreachable block (ram,0x0118f030) */

void FUN_0118f040(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  hkClassMember *phVar5;
  hkClass *phVar6;
  long *plVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  long lVar10;
  int iVar11;
  undefined1 auVar12 [16];
  hkClassMemberAccessor ahStack_98 [16];
  hkClassMemberAccessor ahStack_88 [16];
  long lStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,param_1,"transitions");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_2,"transitions");
  lVar4 = hkClassMemberAccessor::asSimpleArray(ahStack_98,0);
  iVar1 = *(int *)(lVar4 + 8);
  ahStack_48._0_16_ = hkClassMemberAccessor::object(ahStack_98);
  uStack_70 = ahStack_48._8_8_;
  auVar12 = hkClassMemberAccessor::object(ahStack_88);
  uStack_60 = auVar12._8_8_;
  ahStack_48._0_16_ = auVar12;
  phVar5 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_98);
  phVar6 = (hkClass *)hkClassMember::getStructClass(phVar5);
  iVar2 = hkClass::getObjectSize(phVar6);
  phVar5 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_88);
  phVar6 = (hkClass *)hkClassMember::getStructClass(phVar5);
  iVar3 = hkClass::getObjectSize(phVar6);
  if (0 < iVar1) {
    lVar10 = 0;
    lVar4 = 0;
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      plVar7 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_98,0);
      lStack_78 = *plVar7 + lVar4;
      plVar7 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_88,0);
      lStack_68 = *plVar7 + lVar10;
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,(hkVariant *)&lStack_78,"flags");
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)&lStack_68,"flags");
      puVar8 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_48,0);
      puVar9 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_58,0);
      lVar4 = lVar4 + iVar2;
      lVar10 = lVar10 + iVar3;
      *puVar8 = *puVar9;
    } while (iVar11 != iVar1);
  }
  return;
}

