// hkpReportContactMgr::removeContactPointImpl(unsigned short, hkpConstraintOwner&)  Linux 0x1295130

/* hkpReportContactMgr::removeContactPointImpl(unsigned short, hkpConstraintOwner&) */

void __thiscall
hkpReportContactMgr::removeContactPointImpl
          (hkpReportContactMgr *this,ushort param_1,hkpConstraintOwner *param_2)

{
  hkpEntity *phVar1;
  hkpEntity *phVar2;
  ushort local_58 [4];
  undefined8 local_50;
  hkpEntity *local_48;
  hkpEntity *local_40;
  hkpReportContactMgr *local_30;
  hkpConstraintOwner *local_28;
  
  phVar1 = *(hkpEntity **)(this + 0x18);
  phVar2 = *(hkpEntity **)(this + 0x20);
  local_50 = 0;
  local_58[0] = param_1;
  local_48 = phVar1;
  local_40 = phVar2;
  local_30 = this;
  local_28 = param_2;
  hkpWorldCallbackUtil::fireContactPointRemoved
            (*(hkpWorld **)(this + 0x10),(hkpContactPointRemovedEvent *)local_58);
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

