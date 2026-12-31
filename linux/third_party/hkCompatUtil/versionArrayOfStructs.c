// hkCompatUtil::versionArrayOfStructs(hkClassMemberAccessor&, hkClassMemberAccessor&, void (*)(hkVariant&, hkVariant&, hkObjectUpdateTracker&), hkObjectUpdateTracker&)  Linux 0x11cb080

/* hkCompatUtil::versionArrayOfStructs(hkClassMemberAccessor&, hkClassMemberAccessor&, void
   (*)(hkVariant&, hkVariant&, hkObjectUpdateTracker&), hkObjectUpdateTracker&) */

void hkCompatUtil::versionArrayOfStructs
               (hkClassMemberAccessor *param_1,hkClassMemberAccessor *param_2,
               _func_void_hkVariant_ptr_hkVariant_ptr_hkObjectUpdateTracker_ptr *param_3,
               hkObjectUpdateTracker *param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  hkClassMember *phVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long local_58;
  undefined8 local_50;
  long local_48;
  undefined8 local_40;
  
  phVar4 = (hkClassMember *)hkClassMemberAccessor::getClassMember(param_1);
  iVar2 = hkClassMember::getArrayMemberSize(phVar4);
  phVar4 = (hkClassMember *)hkClassMemberAccessor::getClassMember(param_2);
  iVar3 = hkClassMember::getArrayMemberSize(phVar4);
  plVar5 = (long *)hkClassMemberAccessor::getAddress(param_1);
  plVar6 = (long *)hkClassMemberAccessor::getAddress(param_2);
  lVar1 = plVar5[1];
  phVar4 = (hkClassMember *)hkClassMemberAccessor::getClassMember(param_1);
  local_50 = hkClassMember::getStructClass(phVar4);
  phVar4 = (hkClassMember *)hkClassMemberAccessor::getClassMember(param_2);
  local_40 = hkClassMember::getStructClass(phVar4);
  lVar7 = *plVar5;
  lVar9 = *plVar6;
  if (0 < (int)lVar1) {
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      local_58 = lVar7;
      local_48 = lVar9;
      (*param_3)((hkVariant *)&local_58,(hkVariant *)&local_48,param_4);
      lVar7 = lVar7 + iVar2;
      lVar9 = lVar9 + iVar3;
    } while (iVar8 != (int)lVar1);
  }
  return;
}

