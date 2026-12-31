// ValidatedClassNameRegistry::validateClassRegistry(hkClass const&, hkStringMap<unsigned int, hkContainerHeapAllocator>&, hkResult (*)(hkDynamicClassNameRegistry&, hkClass const&, void*), void*)  Windows 0x6600b0

undefined4 __thiscall
FUN_006600b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  
  uVar4 = param_2;
  uVar2 = FUN_00648ca0();
  uVar1 = param_3;
  uVar2 = FUN_00756120(uVar2);
  FUN_00756050(&param_2,uVar2);
  uVar2 = param_5;
  if ((char)param_2 != '\0') {
    return 0;
  }
  iVar3 = (*param_4)(param_1,uVar4,param_5);
  if (iVar3 == 1) {
    return 1;
  }
  uVar4 = FUN_00648ca0();
  FUN_00756070(uVar4,1);
  iVar3 = FUN_00648cb0();
  if (iVar3 != 0) {
    uVar4 = uVar1;
    pcVar7 = param_4;
    uVar5 = FUN_00648cb0(uVar1,param_4,uVar2);
    iVar3 = FUN_006600b0(uVar5,uVar4,pcVar7,uVar2);
    if (iVar3 == 1) {
      return 1;
    }
  }
  iVar6 = 0;
  iVar3 = FUN_00648ed0();
  if (0 < iVar3) {
    do {
      iVar3 = FUN_00648ee0(iVar6);
      if (*(int *)(iVar3 + 4) != 0) {
        uVar4 = uVar1;
        pcVar7 = param_4;
        uVar2 = param_5;
        uVar5 = FUN_00654000(uVar1,param_4,param_5);
        iVar3 = FUN_006600b0(uVar5,uVar4,pcVar7,uVar2);
        if (iVar3 == 1) {
          return 1;
        }
      }
      iVar6 = iVar6 + 1;
      iVar3 = FUN_00648ed0();
    } while (iVar6 < iVar3);
  }
  return 0;
}

