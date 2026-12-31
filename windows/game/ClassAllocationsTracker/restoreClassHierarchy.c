// hkBindingClassNameRegistry::ClassAllocationsTracker::restoreClassHierarchy(hkClass const&, hkBindingClassNameRegistry const*, hkStringMap<char const*, hkContainerHeapAllocator> const&, hkStringMap<hkClass*, hkContainerHeapAllocator>&)  Windows 0x661b50

undefined4 FUN_00661b50(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  int local_10;
  int local_8;
  
  FUN_00661ab0();
  uVar1 = FUN_00648ca0();
  uVar2 = FUN_00648ca0();
  uVar1 = FUN_00756220(uVar2,uVar1);
  uVar1 = FUN_006616e0(param_1,uVar1,local_1c);
  uVar2 = FUN_00648ca0();
  FUN_00756070(uVar2,uVar1);
  iVar3 = thunk_FUN_00661fc0();
  if (0 < iVar3) {
    FUN_00655ad0();
    iVar3 = 0;
    if (-1 < local_8) {
      do {
        if (*(int *)(local_10 + iVar3 * 8) != -1) break;
        iVar3 = iVar3 + 1;
      } while (iVar3 <= local_8);
    }
    if (iVar3 <= local_8) {
      do {
        uVar2 = *(undefined4 *)(local_10 + iVar3 * 8);
        uVar4 = FUN_00648ca0();
        uVar5 = FUN_00648ca0();
        uVar4 = FUN_00756220(uVar5,uVar4);
        iVar6 = (**(code **)(*param_2 + 0x2c))(uVar4);
        if ((iVar6 != 0) || (iVar6 = FUN_00756220(uVar4,0), iVar6 != 0)) {
          FUN_006555a0(uVar2,iVar6);
        }
        do {
          iVar3 = iVar3 + 1;
          if (local_8 < iVar3) break;
        } while (*(int *)(local_10 + iVar3 * 8) == -1);
      } while (iVar3 <= local_8);
    }
    FUN_006614c0(local_28);
    FUN_00655b10();
  }
  iVar3 = thunk_FUN_00661fc0();
  if (0 < iVar3) {
    FUN_00655ad0();
    iVar3 = 0;
    if (-1 < local_8) {
      do {
        if (*(int *)(local_10 + iVar3 * 8) != -1) break;
        iVar3 = iVar3 + 1;
      } while (iVar3 <= local_8);
    }
    if (iVar3 <= local_8) {
      do {
        uVar2 = *(undefined4 *)(local_10 + iVar3 * 8);
        uVar4 = FUN_00661b50(uVar2,param_2,param_3,param_4);
        FUN_006555a0(uVar2,uVar4);
        do {
          iVar3 = iVar3 + 1;
          if (local_8 < iVar3) break;
        } while (*(int *)(local_10 + iVar3 * 8) == -1);
      } while (iVar3 <= local_8);
    }
    FUN_006614c0(local_28);
    FUN_00655b10();
  }
  FUN_00661420();
  return uVar1;
}

