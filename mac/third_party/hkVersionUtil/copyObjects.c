// hkVersionUtil::copyObjects(hkArrayBase<hkVariant> const&, hkArray<hkVariant, hkContainerHeapAllocator>&, hkObjectUpdateTracker&)  macOS 0x100190060

undefined8 FUN_100190060(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long local_30;
  int local_28;
  int local_24;
  
  local_30 = 0;
  local_28 = 0;
  local_24 = -0x80000000;
  iVar1 = *(int *)(param_1 + 8);
  if (0 < iVar1) {
    FUN_1007fb270(&DAT_103b87f50,&local_30,iVar1,4);
    lVar2 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        *(int *)(local_30 + lVar2 * 4) = (int)lVar2;
        lVar2 = lVar2 + 1;
      } while ((int)lVar2 < *(int *)(param_1 + 8));
    }
  }
  local_28 = iVar1;
  uVar3 = FUN_100190120(param_1,param_2,&local_30,param_3);
  local_28 = 0;
  if (-1 < local_24) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_30,local_24 << 2);
  }
  return uVar3;
}

