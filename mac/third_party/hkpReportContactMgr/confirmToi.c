// hkpReportContactMgr::confirmToi(hkpToiEvent&, float, hkArray<hkpEntity*, hkContainerHeapAllocator>&)  macOS 0x1007c77b0

void FUN_1007c77b0(undefined4 param_1,undefined8 param_2,long param_3)

{
  undefined4 local_78 [2];
  long local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  long local_50;
  long local_48;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  long local_38;
  undefined4 *local_30;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_c;
  
  local_60 = *(undefined8 *)(param_3 + 0x20);
  local_70 = *(long *)(param_3 + 0x10);
  uStack_68 = *(undefined8 *)(param_3 + 0x18);
  local_50 = param_3 + 0x60;
  local_48 = param_3 + 0x28;
  local_38 = param_3 + 4;
  local_28 = param_3 + 0x40;
  local_78[0] = 2;
  local_58 = 0;
  local_40 = 0;
  local_3f = 0;
  local_3e = 0;
  local_30 = &local_c;
  local_18 = 0;
  local_20 = 0;
  local_c = param_1;
  FUN_1007cfa80(*(undefined8 *)(local_70 + 0x10),local_78);
  local_78[0] = 0;
  if (*(short *)(*(long *)(param_3 + 0x10) + 0x298) != 0) {
    FUN_1007c43e0(*(long *)(param_3 + 0x10),local_78);
  }
  local_78[0] = 1;
  if (*(short *)(*(long *)(param_3 + 0x18) + 0x298) != 0) {
    FUN_1007c43e0(*(long *)(param_3 + 0x18),local_78);
  }
  return;
}

