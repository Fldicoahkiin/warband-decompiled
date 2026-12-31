// hkpDefaultToiResourceMgr::beginToiAndSetupResources(hkpToiEvent const&, hkArray<hkpToiEvent, hkContainerHeapAllocator> const&, hkpToiResources&)  macOS 0x100757d60

undefined8 FUN_100757d60(long param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined4 local_14;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  param_4[8] = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  local_14 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = (**(code **)(**(long **)((long)pvVar2 + 0x68) + 0x20))
                    (*(long **)((long)pvVar2 + 0x68),&local_14);
  *(undefined4 *)(param_1 + 0xc) = local_14;
  *(undefined8 *)(param_4 + 6) = uVar3;
  param_4[4] = 3;
  param_4[5] = 4;
  param_4[2] = 1000;
  param_4[3] = 1000;
  param_4[1] = 1000;
  *param_4 = 3;
  *(undefined **)(param_4 + 10) = &DAT_100b440e0;
  *(undefined **)(param_4 + 0xc) = &DAT_100b440e8;
  return 0;
}

