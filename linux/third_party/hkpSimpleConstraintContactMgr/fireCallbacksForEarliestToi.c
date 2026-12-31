// hkpSimpleConstraintContactMgr::fireCallbacksForEarliestToi(hkpToiEvent&, float&)  Linux 0x1296930

/* hkpSimpleConstraintContactMgr::fireCallbacksForEarliestToi(hkpToiEvent&, float&) */

byte __thiscall
hkpSimpleConstraintContactMgr::fireCallbacksForEarliestToi
          (hkpSimpleConstraintContactMgr *this,hkpToiEvent *param_1,float *param_2)

{
  undefined4 local_88 [2];
  long local_80;
  undefined8 local_78;
  hkpSimpleConstraintContactMgr *local_70;
  undefined4 local_68;
  hkpToiEvent *local_60;
  hkpToiEvent *local_58;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  hkpToiEvent *local_48;
  float *local_40;
  hkpToiEvent *local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_78 = *(undefined8 *)(param_1 + 0x18);
  local_38 = param_1 + 0x40;
  local_80 = *(long *)(param_1 + 0x10);
  local_68 = 0;
  local_50 = 0;
  local_60 = param_1 + 0x60;
  local_58 = param_1 + 0x28;
  local_48 = param_1 + 4;
  local_4f = 0;
  local_4e = 0;
  local_30 = 0;
  local_28 = 0;
  local_88[0] = 2;
  local_70 = this;
  local_40 = param_2;
  hkpWorldCallbackUtil::fireContactPointCallback
            (*(hkpWorld **)(local_80 + 0x10),(hkpContactPointEvent *)local_88);
  local_88[0] = 0;
  if (*(short *)(*(hkpEntity **)(param_1 + 0x10) + 0x298) != 0) {
    hkpEntityCallbackUtil::fireContactPointCallbackInternal
              (*(hkpEntity **)(param_1 + 0x10),(hkpContactPointEvent *)local_88);
  }
  local_88[0] = 1;
  if (*(short *)(*(hkpEntity **)(param_1 + 0x18) + 0x298) != 0) {
    hkpEntityCallbackUtil::fireContactPointCallbackInternal
              (*(hkpEntity **)(param_1 + 0x18),(hkpContactPointEvent *)local_88);
  }
  if ((*(short **)(this + 0x90) == (short *)0x0) || (**(short **)(this + 0x90) != 0x23)) {
    return ((byte)param_1[0x3b] >> 3 ^ 1) & 1;
  }
  return 0;
}

