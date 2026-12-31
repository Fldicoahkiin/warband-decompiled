// hkpTreeBroadPhase32::addObject(hkpBroadPhaseHandle*, hkAabbUint32 const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, bool)  Linux 0x1305320

/* hkpTreeBroadPhase32::addObject(hkpBroadPhaseHandle*, hkAabbUint32 const&,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, bool) */

void hkpTreeBroadPhase32::addObject
               (hkpBroadPhaseHandle *param_1,hkAabbUint32 *param_2,hkArray *param_3,bool param_4)

{
  undefined7 in_register_00000009;
  hkAabbUint32 *local_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  local_40 = param_2;
  if (*(long **)(param_1 + 400) == (long *)0x0) {
    local_38 = (float)*(int *)param_3 * *(float *)(param_1 + 0x180) + *(float *)(param_1 + 0x150);
    fStack_34 = (float)*(int *)(param_3 + 4) * *(float *)(param_1 + 0x184) +
                *(float *)(param_1 + 0x154);
    fStack_30 = (float)*(int *)(param_3 + 8) * *(float *)(param_1 + 0x188) +
                *(float *)(param_1 + 0x158);
    fStack_2c = (float)*(int *)(param_3 + 0xc) * *(float *)(param_1 + 0x18c) +
                *(float *)(param_1 + 0x15c);
    local_28 = (float)*(int *)(param_3 + 0x10) * *(float *)(param_1 + 0x180) +
               *(float *)(param_1 + 0x150);
    fStack_24 = (float)*(int *)(param_3 + 0x14) * *(float *)(param_1 + 0x184) +
                *(float *)(param_1 + 0x154);
    fStack_20 = (float)*(int *)(param_3 + 0x18) * *(float *)(param_1 + 0x188) +
                *(float *)(param_1 + 0x158);
    fStack_1c = (float)*(int *)(param_3 + 0x1c) * *(float *)(param_1 + 0x18c) +
                *(float *)(param_1 + 0x15c);
    addHandlesStandalone
              ((hkpTreeBroadPhase32 *)param_1,(hkpBroadPhaseHandle **)&local_40,(hkAabb *)&local_38,
               1,(hkArray *)CONCAT71(in_register_00000009,param_4));
    return;
  }
  (**(code **)(**(long **)(param_1 + 400) + 0x38))();
  local_38 = (float)*(int *)param_3 * *(float *)(param_1 + 0x180) + *(float *)(param_1 + 0x150);
  fStack_34 = (float)*(int *)(param_3 + 4) * *(float *)(param_1 + 0x184) +
              *(float *)(param_1 + 0x154);
  fStack_30 = (float)*(int *)(param_3 + 8) * *(float *)(param_1 + 0x188) +
              *(float *)(param_1 + 0x158);
  fStack_2c = (float)*(int *)(param_3 + 0xc) * *(float *)(param_1 + 0x18c) +
              *(float *)(param_1 + 0x15c);
  local_28 = (float)*(int *)(param_3 + 0x10) * *(float *)(param_1 + 0x180) +
             *(float *)(param_1 + 0x150);
  fStack_24 = (float)*(int *)(param_3 + 0x14) * *(float *)(param_1 + 0x184) +
              *(float *)(param_1 + 0x154);
  fStack_20 = (float)*(int *)(param_3 + 0x18) * *(float *)(param_1 + 0x188) +
              *(float *)(param_1 + 0x158);
  fStack_1c = (float)*(int *)(param_3 + 0x1c) * *(float *)(param_1 + 0x18c) +
              *(float *)(param_1 + 0x15c);
  addHandles((hkpTreeBroadPhase32 *)param_1,(hkpBroadPhaseHandle **)&local_40,(hkAabb *)&local_38,1)
  ;
  return;
}

