// ValidatedClassNameRegistry::validateClassRegistry(hkClass const&, hkStringMap<unsigned int, hkContainerHeapAllocator>&, hkResult (*)(hkDynamicClassNameRegistry&, hkClass const&, void*), void*)  Windows 0x6600b0

undefined4 __thiscall
FUN_006600b0(undefined4 param_1,undefined4 param_2,void *param_3,code *param_4,undefined4 param_5)

{
  void *this;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  code *pcVar6;
  
  uVar3 = param_2;
  uVar1 = FUN_00648ca0();
  this = param_3;
  iVar2 = FUN_00756120(uVar1);
  FUN_00756050(this,&param_2,iVar2);
  uVar1 = param_5;
  if ((char)param_2 != '\0') {
    return 0;
  }
  iVar2 = (*param_4)(param_1,uVar3,param_5);
  if (iVar2 == 1) {
    return 1;
  }
  uVar3 = FUN_00648ca0();
  FUN_00756070(uVar3,1);
  iVar2 = FUN_00648cb0();
  if (iVar2 != 0) {
    pvVar5 = this;
    pcVar6 = param_4;
    uVar3 = FUN_00648cb0(this,param_4,uVar1);
    iVar2 = FUN_006600b0(uVar3,pvVar5,pcVar6,uVar1);
    if (iVar2 == 1) {
      return 1;
    }
  }
  iVar4 = 0;
  iVar2 = FUN_00648ed0();
  if (0 < iVar2) {
    do {
      iVar2 = FUN_00648ee0(iVar4);
      if (*(int *)(iVar2 + 4) != 0) {
        pvVar5 = this;
        pcVar6 = param_4;
        uVar3 = param_5;
        uVar1 = FUN_00654000(this,param_4,param_5);
        iVar2 = FUN_006600b0(uVar1,pvVar5,pcVar6,uVar3);
        if (iVar2 == 1) {
          return 1;
        }
      }
      iVar4 = iVar4 + 1;
      iVar2 = FUN_00648ed0();
    } while (iVar4 < iVar2);
  }
  return 0;
}

