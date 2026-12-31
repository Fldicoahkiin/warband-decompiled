// FUN_0118e950  Linux 0x118e950

void FUN_0118e950(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  hkClassMember *phVar5;
  hkClass *phVar6;
  int iVar7;
  long lVar8;
  void *pvVar9;
  long lVar10;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_1,"controlDataPalette");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"controlDataPalette");
  plVar3 = (long *)hkClassMemberAccessor::asRaw(ahStack_58);
  plVar4 = (long *)hkClassMemberAccessor::asRaw(ahStack_48);
  phVar5 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_58);
  phVar6 = (hkClass *)hkClassMember::getStructClass(phVar5);
  iVar1 = hkClass::getObjectSize(phVar6);
  phVar5 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_48);
  phVar6 = (hkClass *)hkClassMember::getStructClass(phVar5);
  iVar2 = hkClass::getObjectSize(phVar6);
  if (0 < (int)plVar3[1]) {
    lVar10 = 0;
    lVar8 = 0;
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      pvVar9 = (void *)(*plVar3 + lVar8);
      lVar8 = lVar8 + iVar1;
      hkString::memCpy((void *)(*plVar4 + lVar10),pvVar9,iVar2);
      lVar10 = lVar10 + iVar2;
    } while (iVar7 < (int)plVar3[1]);
  }
  return;
}

