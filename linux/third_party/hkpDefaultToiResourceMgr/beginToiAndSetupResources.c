// hkpDefaultToiResourceMgr::beginToiAndSetupResources(hkpToiEvent const&, hkArray<hkpToiEvent, hkContainerHeapAllocator> const&, hkpToiResources&)  Linux 0x12c0f40

/* hkpDefaultToiResourceMgr::beginToiAndSetupResources(hkpToiEvent const&, hkArray<hkpToiEvent,
   hkContainerHeapAllocator> const&, hkpToiResources&) */

bool __thiscall
hkpDefaultToiResourceMgr::beginToiAndSetupResources
          (hkpDefaultToiResourceMgr *this,hkpToiEvent *param_1,hkArray *param_2,
          hkpToiResources *param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *in_FS_OFFSET;
  undefined4 local_1c;
  
  cVar1 = shouldHandleGivenToi((hkpToiEvent *)this);
  if (cVar1 != '\0') {
    local_1c = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(param_3 + 0x20) = local_1c;
    *(undefined4 *)(this + 0xc) = local_1c;
    uVar2 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x68) + 0x20))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x68),&local_1c);
    *(undefined4 *)(this + 0xc) = local_1c;
    *(undefined8 *)(param_3 + 0x18) = uVar2;
    *(undefined4 *)(param_3 + 0x10) = 3;
    *(undefined4 *)(param_3 + 0x14) = 4;
    *(undefined4 *)(param_3 + 8) = 1000;
    *(undefined6 **)(param_3 + 0x28) = &s_priorityClassMap;
    *(undefined4 *)(param_3 + 0xc) = 1000;
    *(undefined4 *)(param_3 + 4) = 1000;
    *(undefined4 *)param_3 = 3;
    *(undefined1 **)(param_3 + 0x30) = s_priorityClassRatios;
  }
  return cVar1 == '\0';
}

