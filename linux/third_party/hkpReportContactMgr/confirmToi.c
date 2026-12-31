// hkpReportContactMgr::confirmToi(hkpToiEvent&, float, hkArray<hkpEntity*, hkContainerHeapAllocator>&)  Linux 0x1294ed0

/* hkpReportContactMgr::confirmToi(hkpToiEvent&, float, hkArray<hkpEntity*,
   hkContainerHeapAllocator>&) */

void hkpReportContactMgr::confirmToi(hkpToiEvent *param_1,float param_2,hkArray *param_3)

{
  float local_7c;
  undefined4 local_78 [2];
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  hkArray *local_50;
  hkArray *local_48;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  hkArray *local_38;
  float *local_30;
  hkArray *local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_68 = *(undefined8 *)(param_3 + 0x18);
  local_58 = 0;
  local_70 = *(long *)(param_3 + 0x10);
  local_40 = 0;
  local_60 = *(undefined8 *)(param_3 + 0x20);
  local_3f = 0;
  local_3e = 0;
  local_50 = param_3 + 0x60;
  local_48 = param_3 + 0x28;
  local_38 = param_3 + 4;
  local_30 = &local_7c;
  local_28 = param_3 + 0x40;
  local_20 = 0;
  local_18 = 0;
  local_78[0] = 2;
  local_7c = param_2;
  hkpWorldCallbackUtil::fireContactPointCallback
            (*(hkpWorld **)(local_70 + 0x10),(hkpContactPointEvent *)local_78);
  local_78[0] = 0;
  if (*(short *)(*(hkpEntity **)(param_3 + 0x10) + 0x298) != 0) {
    hkpEntityCallbackUtil::fireContactPointCallbackInternal
              (*(hkpEntity **)(param_3 + 0x10),(hkpContactPointEvent *)local_78);
  }
  local_78[0] = 1;
  if (*(short *)(*(hkpEntity **)(param_3 + 0x18) + 0x298) != 0) {
    hkpEntityCallbackUtil::fireContactPointCallbackInternal
              (*(hkpEntity **)(param_3 + 0x18),(hkpContactPointEvent *)local_78);
  }
  return;
}

