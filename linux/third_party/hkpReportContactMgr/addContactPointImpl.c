// hkpReportContactMgr::addContactPointImpl(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, hkpGskCache const*, hkContactPoint&)  Linux 0x1294fb0

/* hkpReportContactMgr::addContactPointImpl(hkpCdBody const&, hkpCdBody const&,
   hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, hkpGskCache const*, hkContactPoint&)
    */

undefined8 __thiscall
hkpReportContactMgr::addContactPointImpl
          (hkpReportContactMgr *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4,hkpGskCache *param_5,
          hkContactPoint *param_6)

{
  hkpEntity *phVar1;
  hkpEntity *phVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  hkpCdBody *local_88;
  hkpCdBody *local_80;
  undefined4 local_78;
  hkContactPoint *local_68;
  hkpGskCache *local_60;
  undefined8 local_58;
  float local_50;
  int local_4c;
  hkpReportContactMgr *local_48;
  hkpProcessCollisionInput *local_40;
  hkpProcessCollisionOutput *local_38;
  undefined2 local_30;
  undefined2 local_2e;
  
  phVar1 = *(hkpEntity **)(this + 0x18);
  phVar2 = *(hkpEntity **)(this + 0x20);
  local_78 = 1;
  local_68 = param_6;
  fVar6 = *(float *)param_6 - *(float *)(phVar2 + 0x1c0);
  fVar7 = *(float *)(param_6 + 4) - *(float *)(phVar2 + 0x1c4);
  fVar8 = *(float *)(param_6 + 8) - *(float *)(phVar2 + 0x1c8);
  fVar3 = *(float *)param_6 - *(float *)(phVar1 + 0x1c0);
  fVar4 = *(float *)(param_6 + 4) - *(float *)(phVar1 + 0x1c4);
  fVar5 = *(float *)(param_6 + 8) - *(float *)(phVar1 + 0x1c8);
  local_58 = 0;
  local_4c = 0;
  local_30 = 0;
  local_2e = 0;
  local_50 = (((fVar7 * *(float *)(phVar2 + 0x240) - *(float *)(phVar2 + 0x244) * fVar6) +
              *(float *)(phVar2 + 0x238)) -
             ((fVar4 * *(float *)(phVar1 + 0x240) - *(float *)(phVar1 + 0x244) * fVar3) +
             *(float *)(phVar1 + 0x238))) * *(float *)(param_6 + 0x18) +
             (((fVar6 * *(float *)(phVar2 + 0x248) - *(float *)(phVar2 + 0x240) * fVar8) +
              *(float *)(phVar2 + 0x234)) -
             ((fVar3 * *(float *)(phVar1 + 0x248) - *(float *)(phVar1 + 0x240) * fVar5) +
             *(float *)(phVar1 + 0x234))) * *(float *)(param_6 + 0x14) +
             (((fVar8 * *(float *)(phVar2 + 0x244) - *(float *)(phVar2 + 0x248) * fVar7) +
              *(float *)(phVar2 + 0x230)) -
             ((fVar5 * *(float *)(phVar1 + 0x244) - *(float *)(phVar1 + 0x248) * fVar4) +
             *(float *)(phVar1 + 0x230))) * *(float *)(param_6 + 0x10);
  if (*(int *)(this + 0xc) == 0) {
    local_2e = *(undefined2 *)(this + 0x1a);
  }
  local_88 = param_1;
  local_80 = param_2;
  local_60 = param_5;
  local_48 = this;
  local_40 = param_3;
  local_38 = param_4;
  hkpWorldCallbackUtil::fireContactPointAdded
            (*(hkpWorld **)(this + 0x10),(hkpContactPointAddedEvent *)&local_88);
  if (*(short *)(phVar1 + 0x298) != 0) {
    hkpEntityCallbackUtil::fireContactPointAddedInternal
              (phVar1,(hkpContactPointAddedEvent *)&local_88);
  }
  if (*(short *)(phVar2 + 0x298) != 0) {
    hkpEntityCallbackUtil::fireContactPointAddedInternal
              (phVar2,(hkpContactPointAddedEvent *)&local_88);
  }
  if (local_4c == 1) {
    (**(code **)(*(long *)this + 0x38))(this,0,*(undefined8 *)(param_4 + 8));
    return 0xffffffff;
  }
  *(undefined2 *)(this + 0x28) = local_2e;
  return 0;
}

