// FUN_0118f440  Linux 0x118f440

void FUN_0118f440(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  long *plVar4;
  hkClassMember *phVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  long lVar8;
  hkClassMemberAccessor ahStack_98 [16];
  hkClassMemberAccessor ahStack_88 [16];
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,param_1,"numDeclaredMembers");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_2,"numDeclaredMembers");
  piVar3 = (int *)hkClassMemberAccessor::asInt32(ahStack_98,0);
  iVar1 = *piVar3;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_1,"declaredMembers");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_2,"declaredMembers");
  plVar4 = (long *)hkClassMemberAccessor::asPointer(ahStack_78,0);
  lVar2 = *plVar4;
  hkClassMemberAccessor::asPointer(ahStack_68,0);
  phVar5 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_78);
  uStack_50 = hkClassMember::getClass(phVar5);
  phVar5 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_68);
  hkClassMember::getClass(phVar5);
  if (0 < iVar1) {
    lVar8 = 0;
    do {
      uStack_58 = *(undefined8 *)(lVar2 + lVar8 * 8);
      lVar8 = lVar8 + 1;
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)&uStack_58,"flags");
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,(hkVariant *)&uStack_58,"flags");
      puVar6 = (undefined2 *)hkClassMemberAccessor::asUint16(ahStack_38,0);
      puVar7 = (undefined2 *)hkClassMemberAccessor::asUint16(ahStack_48,0);
      *puVar6 = *puVar7;
    } while ((int)lVar8 < iVar1);
  }
  return;
}

