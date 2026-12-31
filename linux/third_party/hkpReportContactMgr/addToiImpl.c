// hkpReportContactMgr::addToiImpl(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, float, hkContactPoint&, hkpGskCache const*, float&, hkpContactPointProperties&)  Linux 0x1295300

/* hkpReportContactMgr::addToiImpl(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput
   const&, hkpProcessCollisionOutput&, float, hkContactPoint&, hkpGskCache const*, float&,
   hkpContactPointProperties&) */

int __thiscall
hkpReportContactMgr::addToiImpl
          (hkpReportContactMgr *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4,float param_5,
          hkContactPoint *param_6,hkpGskCache *param_7,float *param_8,
          hkpContactPointProperties *param_9)

{
  hkpEntity *phVar1;
  hkpEntity *phVar2;
  hkpCdBody *local_98;
  hkpCdBody *local_90;
  undefined4 local_88;
  hkContactPoint *local_78;
  hkpGskCache *local_70;
  hkpContactPointProperties *local_68;
  float local_60;
  int local_5c;
  hkpReportContactMgr *local_58;
  hkpProcessCollisionInput *local_50;
  hkpProcessCollisionOutput *local_48;
  float local_40;
  
  local_88 = 0;
  param_9[0x10] = (hkpContactPointProperties)0x0;
  param_9[0x12] = (hkpContactPointProperties)0x0;
  param_9[0x11] = (hkpContactPointProperties)0x0;
  param_9[0x13] = (hkpContactPointProperties)0x1;
  phVar1 = *(hkpEntity **)(this + 0x18);
  phVar2 = *(hkpEntity **)(this + 0x20);
  local_70 = param_7;
  local_68 = param_9;
  local_60 = *param_8;
  local_5c = 0;
  local_98 = param_1;
  local_90 = param_2;
  local_78 = param_6;
  local_58 = this;
  local_50 = param_3;
  local_48 = param_4;
  local_40 = param_5;
  hkpWorldCallbackUtil::fireContactPointAdded
            (*(hkpWorld **)(this + 0x10),(hkpContactPointAddedEvent *)&local_98);
  if (*(short *)(phVar1 + 0x298) != 0) {
    hkpEntityCallbackUtil::fireContactPointAddedInternal
              (phVar1,(hkpContactPointAddedEvent *)&local_98);
  }
  if (*(short *)(phVar2 + 0x298) != 0) {
    hkpEntityCallbackUtil::fireContactPointAddedInternal
              (phVar2,(hkpContactPointAddedEvent *)&local_98);
  }
  if (local_5c == 1) {
    (**(code **)(*(long *)this + 0x50))(this,*(undefined8 *)(param_4 + 8),param_9);
  }
  else {
    *param_8 = local_60;
  }
  return local_5c;
}

