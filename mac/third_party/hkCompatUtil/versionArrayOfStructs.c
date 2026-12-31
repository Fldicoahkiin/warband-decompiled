// hkCompatUtil::versionArrayOfStructs(hkClassMemberAccessor&, hkClassMemberAccessor&, void (*)(hkVariant&, hkVariant&, hkObjectUpdateTracker&), hkObjectUpdateTracker&)  macOS 0x10072d930

void FUN_10072d930(undefined8 param_1,undefined8 param_2,code *param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  
  uVar3 = FUN_1007f3370();
  iVar1 = FUN_1007fcd80(uVar3);
  uVar3 = FUN_1007f3370(param_2);
  iVar2 = FUN_1007fcd80(uVar3);
  plVar4 = (long *)FUN_1007f3240(param_1);
  plVar5 = (long *)FUN_1007f3240(param_2);
  iVar8 = (int)plVar4[1];
  uVar3 = FUN_1007f3370(param_1);
  local_38 = FUN_1007fcca0(uVar3);
  uVar3 = FUN_1007f3370(param_2);
  local_48 = FUN_1007fcca0(uVar3);
  if (0 < iVar8) {
    lVar6 = *plVar5;
    lVar7 = *plVar4;
    do {
      local_50 = lVar6;
      local_40 = lVar7;
      (*param_3)(&local_40,&local_50,param_4);
      lVar7 = lVar7 + iVar1;
      lVar6 = lVar6 + iVar2;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return;
}

