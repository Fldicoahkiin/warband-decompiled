// hkpTreeBroadPhase::addObject(hkpBroadPhaseHandle*, hkAabbUint32 const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, bool)  macOS 0x10078b760

void FUN_10078b760(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined8 local_18;
  
  plVar1 = *(long **)(param_1 + 400);
  local_18 = param_2;
  if (plVar1 == (long *)0x0) {
    local_58 = (float)(int)*param_3 * *(float *)(param_1 + 0x180) + *(float *)(param_1 + 0x150);
    local_54 = (float)(int)((ulong)*param_3 >> 0x20) * *(float *)(param_1 + 0x184) +
               *(float *)(param_1 + 0x154);
    local_50 = (float)(int)param_3[1] * *(float *)(param_1 + 0x188) + *(float *)(param_1 + 0x158);
    local_4c = (float)(int)((ulong)param_3[1] >> 0x20) * *(float *)(param_1 + 0x18c) +
               *(float *)(param_1 + 0x15c);
    local_48 = (float)(int)param_3[2] * *(float *)(param_1 + 0x180) + *(float *)(param_1 + 0x150);
    local_44 = (float)(int)((ulong)param_3[2] >> 0x20) * *(float *)(param_1 + 0x184) +
               *(float *)(param_1 + 0x154);
    local_40 = (float)(int)param_3[3] * *(float *)(param_1 + 0x188) + *(float *)(param_1 + 0x158);
    local_3c = (float)(int)((ulong)param_3[3] >> 0x20) * *(float *)(param_1 + 0x18c) +
               *(float *)(param_1 + 0x15c);
    FUN_100789ca0(param_1,&local_18,&local_58,1,param_4);
  }
  else {
    (**(code **)(*plVar1 + 0x38))(plVar1,param_2,param_3,param_4,0);
    local_38 = (float)(int)*param_3 * *(float *)(param_1 + 0x180) + *(float *)(param_1 + 0x150);
    local_34 = (float)(int)((ulong)*param_3 >> 0x20) * *(float *)(param_1 + 0x184) +
               *(float *)(param_1 + 0x154);
    local_30 = (float)(int)param_3[1] * *(float *)(param_1 + 0x188) + *(float *)(param_1 + 0x158);
    local_2c = (float)(int)((ulong)param_3[1] >> 0x20) * *(float *)(param_1 + 0x18c) +
               *(float *)(param_1 + 0x15c);
    local_28 = (float)(int)param_3[2] * *(float *)(param_1 + 0x180) + *(float *)(param_1 + 0x150);
    local_24 = (float)(int)((ulong)param_3[2] >> 0x20) * *(float *)(param_1 + 0x184) +
               *(float *)(param_1 + 0x154);
    local_20 = (float)(int)param_3[3] * *(float *)(param_1 + 0x188) + *(float *)(param_1 + 0x158);
    local_1c = (float)(int)((ulong)param_3[3] >> 0x20) * *(float *)(param_1 + 0x18c) +
               *(float *)(param_1 + 0x15c);
    FUN_100789650(param_1,&local_18,&local_38,1);
  }
  return;
}

