// hkVersionUtil::copyObjects(hkArrayBase<hkVariant> const&, hkArray<hkVariant, hkContainerHeapAllocator>&, hkObjectUpdateTracker&)  Linux 0x11b15c0

/* hkVersionUtil::copyObjects(hkArrayBase<hkVariant> const&, hkArray<hkVariant,
   hkContainerHeapAllocator>&, hkObjectUpdateTracker&) */

undefined8
hkVersionUtil::copyObjects(hkArrayBase *param_1,hkArray *param_2,hkObjectUpdateTracker *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long local_38;
  int local_30;
  int local_2c;
  
  iVar1 = *(int *)(param_1 + 8);
  local_30 = 0;
  local_38 = 0;
  local_2c = -0x80000000;
  if ((0 < iVar1) &&
     (hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_38,iVar1,4),
     0 < *(int *)(param_1 + 8))) {
    lVar4 = 0;
    iVar2 = 0;
    do {
      *(int *)(local_38 + lVar4) = iVar2;
      iVar2 = iVar2 + 1;
      lVar4 = lVar4 + 4;
    } while (iVar2 < *(int *)(param_1 + 8));
  }
  local_30 = iVar1;
  uVar3 = FUN_011b0010(param_1,param_2,&local_38,param_3);
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_38,local_2c << 2);
  }
  return uVar3;
}

