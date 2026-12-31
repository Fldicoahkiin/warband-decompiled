// hkpSimpleConstraintContactMgr::addToiImpl(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, float, hkContactPoint&, hkpGskCache const*, float&, hkpContactPointProperties&)  Linux 0x1297140

/* hkpSimpleConstraintContactMgr::addToiImpl(hkpCdBody const&, hkpCdBody const&,
   hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, float, hkContactPoint&, hkpGskCache
   const*, float&, hkpContactPointProperties&) */

int __thiscall
hkpSimpleConstraintContactMgr::addToiImpl
          (hkpSimpleConstraintContactMgr *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4,float param_5,
          hkContactPoint *param_6,hkpGskCache *param_7,float *param_8,
          hkpContactPointProperties *param_9)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  hkpCdBody *phVar5;
  hkpCdBody *phVar6;
  hkpCdBody *phVar7;
  int iVar8;
  uint uVar9;
  hkpEntity *phVar10;
  uint uVar11;
  uint uVar12;
  hkpCdBody *phVar13;
  long lVar14;
  hkpContactPointProperties *phVar15;
  hkpContactPointProperties *phVar16;
  hkpCdBody *phVar17;
  bool bVar18;
  bool bVar19;
  float local_9c;
  hkpCdBody *local_98;
  hkpCdBody *local_90;
  undefined4 local_88;
  hkContactPoint *local_78;
  hkpGskCache *local_70;
  hkpContactPointProperties *local_68;
  float local_60;
  int local_5c;
  hkpSimpleConstraintContactMgr *local_58;
  hkpProcessCollisionInput *local_50;
  hkpProcessCollisionOutput *local_48;
  float local_40;
  
  phVar5 = *(hkpCdBody **)(this + 0x98);
  phVar17 = *(hkpCdBody **)(this + 0xa0);
  local_9c = SQRT(*(float *)(phVar5 + 0xcc) * *(float *)(phVar17 + 0xcc));
  hkUFloat8::operator=((hkUFloat8 *)(param_9 + 0x10),&local_9c);
  fVar1 = *(float *)(phVar5 + 0xd0);
  fVar2 = *(float *)(phVar17 + 0xd0);
  param_9[0x12] = (hkpContactPointProperties)0x0;
  param_9[0x11] = SUB41((int)(SQRT(fVar1 * fVar2) * 128.0),0);
  for (phVar13 = param_1; *(hkpCdBody **)(phVar13 + 0x18) != (hkpCdBody *)0x0;
      phVar13 = *(hkpCdBody **)(phVar13 + 0x18)) {
  }
  bVar3 = *(byte *)(*(long *)(this + 0x60) + 8);
  uVar12 = (uint)bVar3;
  bVar4 = *(byte *)(*(long *)(this + 0x60) + 9);
  phVar13 = phVar13 + (char)phVar13[0x20];
  if ((uint)bVar3 + (uint)bVar4 == 0) goto LAB_012972da;
  phVar7 = param_2;
  phVar6 = param_1;
  if (phVar5 == phVar13) {
    phVar17 = phVar5;
    phVar7 = param_1;
    phVar6 = param_2;
  }
  uVar11 = (uint)bVar3;
  if (uVar11 < 7) {
    lVar14 = (ulong)bVar3 * 4 + 0x18;
    uVar9 = 7 - uVar11;
    if ((int)uVar9 <= (int)(uint)bVar4) {
      bVar19 = uVar11 != 0;
      bVar18 = true;
      goto LAB_0129726c;
    }
    bVar18 = bVar4 != 0;
    bVar19 = uVar11 != 0;
    iVar8 = *(int *)(phVar7 + 8);
    uVar12 = (uint)bVar3;
    uVar9 = (uint)bVar4;
  }
  else {
    bVar19 = true;
    bVar18 = false;
    lVar14 = 0x34;
    uVar12 = 7;
    uVar9 = 0;
LAB_0129726c:
    iVar8 = *(int *)(phVar7 + 8);
  }
  phVar15 = param_9 + lVar14;
  if (iVar8 == -1) {
    if (*(hkpCdBody **)(phVar7 + 0x18) != (hkpCdBody *)0x0) {
      phVar7 = *(hkpCdBody **)(phVar7 + 0x18);
    }
  }
  phVar16 = param_9 + 0x18;
  iVar8 = 0;
  if (bVar19) {
    do {
      iVar8 = iVar8 + 1;
      *(undefined4 *)phVar16 = *(undefined4 *)(phVar7 + 8);
      phVar16 = phVar16 + 4;
      phVar7 = *(hkpCdBody **)(phVar7 + 0x18);
      if (phVar7 == (hkpCdBody *)0x0) break;
    } while (iVar8 < (int)uVar12);
  }
  if (*(int *)(phVar6 + 8) == -1) {
    if (*(hkpCdBody **)(phVar6 + 0x18) != (hkpCdBody *)0x0) {
      phVar6 = *(hkpCdBody **)(phVar6 + 0x18);
    }
  }
  phVar13 = phVar17;
  if (bVar18) {
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      *(undefined4 *)phVar15 = *(undefined4 *)(phVar6 + 8);
      phVar15 = phVar15 + 4;
      phVar6 = *(hkpCdBody **)(phVar6 + 0x18);
      if (phVar6 == (hkpCdBody *)0x0) break;
    } while (iVar8 < (int)uVar9);
  }
LAB_012972da:
  local_88 = 0;
  local_68 = param_9;
  local_60 = *param_8;
  local_5c = 0;
  local_70 = param_7;
  phVar10 = (hkpEntity *)(*(ulong *)(this + 0x98) ^ *(ulong *)(this + 0xa0) ^ (ulong)phVar13);
  local_98 = param_1;
  local_90 = param_2;
  local_78 = param_6;
  local_58 = this;
  local_50 = param_3;
  local_48 = param_4;
  local_40 = param_5;
  hkpWorldCallbackUtil::fireContactPointAdded
            (*(hkpWorld **)(this + 0x10),(hkpContactPointAddedEvent *)&local_98);
  if (*(short *)(phVar13 + 0x298) != 0) {
    hkpEntityCallbackUtil::fireContactPointAddedInternal
              ((hkpEntity *)phVar13,(hkpContactPointAddedEvent *)&local_98);
  }
  if (*(short *)(phVar10 + 0x298) != 0) {
    hkpEntityCallbackUtil::fireContactPointAddedInternal
              (phVar10,(hkpContactPointAddedEvent *)&local_98);
  }
  if (local_5c == 1) {
    (**(code **)(*(long *)this + 0x50))(this,*(undefined8 *)(param_4 + 8),param_9);
  }
  else {
    *param_8 = local_60;
  }
  return local_5c;
}

