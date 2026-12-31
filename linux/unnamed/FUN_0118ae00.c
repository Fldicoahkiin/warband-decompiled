// FUN_0118ae00  Linux 0x118ae00

void FUN_0118ae00(hkVariant *param_1,hkVariant *param_2)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  long lVar7;
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  undefined8 uStack_58;
  undefined1 *puStack_50;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_2,"childShapes");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"childInfo");
  cVar1 = hkClassMemberAccessor::isOk(ahStack_78);
  if ((cVar1 == '\0') || (cVar1 = hkClassMemberAccessor::isOk(ahStack_68), cVar1 == '\0')) {
    return;
  }
  plVar2 = (long *)hkClassMemberAccessor::asRaw(ahStack_68);
  plVar3 = (long *)hkClassMemberAccessor::asRaw(ahStack_78);
  *plVar3 = 0;
  *(undefined4 *)(plVar3 + 1) = 0;
  *(undefined4 *)((long)plVar3 + 0xc) = 0x80000000;
  iVar6 = (int)plVar2[1];
  if (0 < iVar6) {
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar3,iVar6,8);
  }
  *(int *)(plVar3 + 1) = iVar6;
  lVar7 = 0;
  iVar6 = 0;
  if (0 < (int)plVar2[1]) {
    do {
      iVar6 = iVar6 + 1;
      *(undefined8 *)(*plVar3 + lVar7) = *(undefined8 *)(*plVar2 + lVar7 * 2);
      lVar7 = lVar7 + 8;
    } while (iVar6 < (int)plVar2[1]);
  }
  puStack_50 = hkHavok403r1Classes::hkConvexShapeClass;
  uStack_58 = *(undefined8 *)*plVar2;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"radius");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,(hkVariant *)&uStack_58,"radius");
  puVar4 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_48,0);
  puVar5 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_38,0);
  *puVar4 = *puVar5;
  return;
}

