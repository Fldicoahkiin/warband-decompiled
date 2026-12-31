// FUN_0118f050  Linux 0x118f050

/* WARNING: Removing unreachable block (ram,0x0118ee99) */
/* WARNING: Removing unreachable block (ram,0x0118eec0) */

void FUN_0118f050(hkVariant *param_1,hkVariant *param_2)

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
  ushort *puVar10;
  int iVar11;
  long lVar12;
  undefined1 auVar13 [16];
  hkClassMemberAccessor ahStack_98 [16];
  hkClassMemberAccessor ahStack_88 [16];
  long lStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,param_1,"globalTransitions");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_2,"globalTransitions");
  lVar4 = hkClassMemberAccessor::asSimpleArray(ahStack_98,0);
  iVar1 = *(int *)(lVar4 + 8);
  ahStack_48._0_16_ = hkClassMemberAccessor::object(ahStack_98);
  uStack_70 = ahStack_48._8_8_;
  auVar13 = hkClassMemberAccessor::object(ahStack_88);
  uStack_60 = auVar13._8_8_;
  ahStack_48._0_16_ = auVar13;
  phVar5 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_98);
  phVar6 = (hkClass *)hkClassMember::getStructClass(phVar5);
  iVar2 = hkClass::getObjectSize(phVar6);
  phVar5 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_88);
  phVar6 = (hkClass *)hkClassMember::getStructClass(phVar5);
  iVar3 = hkClass::getObjectSize(phVar6);
  if (0 < iVar1) {
    lVar12 = 0;
    lVar4 = 0;
    iVar11 = 0;
    do {
      plVar7 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_98,0);
      lStack_78 = *plVar7 + lVar4;
      plVar7 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_88,0);
      lStack_68 = *plVar7 + lVar12;
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,(hkVariant *)&lStack_78,"flags");
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)&lStack_68,"flags");
      puVar8 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_48,0);
      puVar9 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_58,0);
      *puVar8 = *puVar9;
      puVar10 = (ushort *)hkClassMemberAccessor::asInt16(ahStack_48,0);
      lVar4 = lVar4 + iVar2;
      *puVar10 = *puVar10 | 0x800;
      lVar12 = lVar12 + iVar3;
      iVar11 = iVar11 + 1;
    } while (iVar11 != iVar1);
  }
  return;
}

