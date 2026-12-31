// hkpReportContactMgr::removeToiImpl(hkpConstraintOwner&, hkpContactPointProperties&)  Linux 0x1295290

/* hkpReportContactMgr::removeToiImpl(hkpConstraintOwner&, hkpContactPointProperties&) */

void __thiscall
hkpReportContactMgr::removeToiImpl
          (hkpReportContactMgr *this,hkpConstraintOwner *param_1,hkpContactPointProperties *param_2)

{
  hkpEntity *phVar1;
  hkpEntity *phVar2;
  undefined2 local_58 [4];
  hkpContactPointProperties *local_50;
  hkpEntity *local_48;
  hkpEntity *local_40;
  hkpReportContactMgr *local_30;
  hkpConstraintOwner *local_28;
  
  phVar1 = *(hkpEntity **)(this + 0x18);
  local_58[0] = 0xffff;
  phVar2 = *(hkpEntity **)(this + 0x20);
  local_50 = param_2;
  local_48 = phVar1;
  local_40 = phVar2;
  local_30 = this;
  local_28 = param_1;
  hkpWorldCallbackUtil::fireContactPointRemoved
            (*(hkpWorld **)(phVar1 + 0x10),(hkpContactPointRemovedEvent *)local_58);
  if (*(short *)(phVar1 + 0x298) != 0) {
    hkpEntityCallbackUtil::fireContactPointRemovedInternal
              (phVar1,(hkpContactPointRemovedEvent *)local_58);
  }
  if (*(short *)(phVar2 + 0x298) != 0) {
    hkpEntityCallbackUtil::fireContactPointRemovedInternal
              (phVar2,(hkpContactPointRemovedEvent *)local_58);
  }
  return;
}

