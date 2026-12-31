// hkpSimpleConstraintContactMgr::addContactPointImpl(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, hkpGskCache const*, hkContactPoint&)  Linux 0x1296bc0

/* hkpSimpleConstraintContactMgr::addContactPointImpl(hkpCdBody const&, hkpCdBody const&,
   hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, hkpGskCache const*, hkContactPoint&)
    */

uint __thiscall
hkpSimpleConstraintContactMgr::addContactPointImpl
          (hkpSimpleConstraintContactMgr *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4,hkpGskCache *param_5,
          hkContactPoint *param_6)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  hkpCdBody *phVar4;
  hkpCdBody *phVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  uint uVar20;
  hkpEntity *phVar21;
  hkpCdBody *phVar22;
  int iVar23;
  hkpContactPointProperties *phVar24;
  uint uVar25;
  hkpCdBody *phVar26;
  hkpContactPointProperties *phVar27;
  hkpCdBody *phVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar38;
  float fVar39;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  hkpContactPointProperties *local_a8;
  undefined8 local_a0;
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
  undefined2 local_40;
  undefined2 local_3e;
  
  uVar20 = 0xffffffff;
  uVar25 = (uint)*(ushort *)(*(long *)(this + 0x60) + 4);
  if ((int)(*(ushort *)(this + 0x18) + uVar25) <
      (int)(*(ushort *)(*(long *)(this + 0x60) + 0xc) - 1)) {
    if (uVar25 == 0) {
      (**(code **)(**(long **)(param_4 + 8) + 0x28))(*(long **)(param_4 + 8),this + 0x70);
    }
    uVar20 = hkpSimpleContactConstraintData::allocateContactPoint
                       ((hkpSimpleContactConstraintData *)(this + 0x20),
                        *(hkpConstraintOwner **)(param_4 + 8),(hkContactPoint **)&local_a0,&local_a8
                       );
    phVar24 = local_a8;
    uVar18 = *(undefined8 *)(param_6 + 8);
    puVar19 = (undefined8 *)CONCAT44(local_a0._4_4_,(float)local_a0);
    *puVar19 = *(undefined8 *)param_6;
    puVar19[1] = uVar18;
    uVar18 = *(undefined8 *)(param_6 + 0x18);
    puVar19[2] = *(undefined8 *)(param_6 + 0x10);
    puVar19[3] = uVar18;
    phVar4 = *(hkpCdBody **)(this + 0x98);
    phVar5 = *(hkpCdBody **)(this + 0xa0);
    local_a0._0_4_ = SQRT(*(float *)(phVar4 + 0xcc) * *(float *)(phVar5 + 0xcc));
    hkUFloat8::operator=((hkUFloat8 *)(local_a8 + 0x10),(float *)&local_a0);
    fVar30 = *(float *)(phVar4 + 0xd0);
    fVar1 = *(float *)(phVar5 + 0xd0);
    phVar24[0x12] = (hkpContactPointProperties)0x0;
    phVar24[0x11] = SUB41((int)(SQRT(fVar30 * fVar1) * 128.0),0);
    for (phVar26 = param_1; *(hkpCdBody **)(phVar26 + 0x18) != (hkpCdBody *)0x0;
        phVar26 = *(hkpCdBody **)(phVar26 + 0x18)) {
    }
    bVar2 = *(byte *)(*(long *)(this + 0x60) + 8);
    bVar3 = *(byte *)(*(long *)(this + 0x60) + 9);
    phVar26 = phVar26 + (char)phVar26[0x20];
    if ((uint)bVar2 + (uint)bVar3 != 0) {
      bVar29 = phVar4 != phVar26;
      phVar27 = phVar24 + (ulong)bVar2 * 4 + 0x18;
      phVar22 = param_2;
      phVar28 = param_1;
      phVar26 = phVar4;
      if (bVar29) {
        phVar22 = param_1;
        phVar28 = param_2;
        phVar26 = phVar5;
      }
      phVar24 = phVar24 + 0x18;
      if (*(int *)(phVar28 + 8) == -1) {
        if (*(hkpCdBody **)(phVar28 + 0x18) != (hkpCdBody *)0x0) {
          phVar28 = *(hkpCdBody **)(phVar28 + 0x18);
        }
      }
      iVar23 = 0;
      if (bVar2 != 0) {
        do {
          iVar23 = iVar23 + 1;
          *(float *)phVar24 = *(float *)(phVar28 + 8);
          phVar24 = phVar24 + 4;
          phVar28 = *(hkpCdBody **)(phVar28 + 0x18);
          if (phVar28 == (hkpCdBody *)0x0) {
            iVar23 = *(int *)(phVar22 + 8);
            goto joined_r0x01296fc5;
          }
        } while (iVar23 < (int)(uint)bVar2);
      }
      iVar23 = *(int *)(phVar22 + 8);
joined_r0x01296fc5:
      if (iVar23 == -1) {
        if (*(hkpCdBody **)(phVar22 + 0x18) != (hkpCdBody *)0x0) {
          phVar22 = *(hkpCdBody **)(phVar22 + 0x18);
        }
      }
      if (bVar3 != 0) {
        iVar23 = 0;
        do {
          iVar23 = iVar23 + 1;
          *(undefined4 *)phVar27 = *(undefined4 *)(phVar22 + 8);
          phVar27 = phVar27 + 4;
          phVar22 = *(hkpCdBody **)(phVar22 + 0x18);
          if (phVar22 == (hkpCdBody *)0x0) break;
        } while (iVar23 < (int)(uint)bVar3);
      }
    }
    fVar30 = *(float *)(phVar26 + 0x240);
    fVar1 = *(float *)(phVar26 + 0x244);
    fVar6 = *(float *)(phVar26 + 0x248);
    fVar32 = *(float *)param_6 - *(float *)(phVar26 + 0x1c0);
    fVar33 = *(float *)(param_6 + 4) - *(float *)(phVar26 + 0x1c4);
    fVar34 = *(float *)(param_6 + 8) - *(float *)(phVar26 + 0x1c8);
    phVar21 = (hkpEntity *)(*(ulong *)(this + 0x98) ^ *(ulong *)(this + 0xa0) ^ (ulong)phVar26);
    fVar35 = *(float *)param_6 - *(float *)(phVar21 + 0x1c0);
    fVar38 = *(float *)(param_6 + 4) - *(float *)(phVar21 + 0x1c4);
    fVar39 = *(float *)(param_6 + 8) - *(float *)(phVar21 + 0x1c8);
    fVar31 = *(float *)(phVar21 + 0x240);
    fVar7 = *(float *)(phVar21 + 0x244);
    fVar8 = *(float *)(phVar21 + 0x248);
    fVar9 = *(float *)(phVar26 + 0x230);
    fVar10 = *(float *)(phVar26 + 0x234);
    fVar11 = *(float *)(phVar26 + 0x238);
    fVar12 = *(float *)(phVar21 + 0x230);
    fVar13 = *(float *)(phVar21 + 0x234);
    fVar14 = *(float *)(phVar21 + 0x238);
    fVar15 = *(float *)(param_6 + 0x10);
    fVar16 = *(float *)(param_6 + 0x14);
    fVar17 = *(float *)(param_6 + 0x18);
    *(float *)local_a8 = 0.0;
    *(undefined8 *)(local_a8 + 8) = 0;
    local_68 = local_a8;
    local_3e = 0;
    local_88 = 1;
    fVar30 = (((fVar33 * fVar30 - fVar1 * fVar32) + fVar11) -
             ((fVar38 * fVar31 - fVar7 * fVar35) + fVar14)) * fVar17 +
             (((fVar32 * fVar6 - fVar30 * fVar34) + fVar10) -
             ((fVar35 * fVar8 - fVar31 * fVar39) + fVar13)) * fVar16 +
             (((fVar34 * fVar1 - fVar6 * fVar33) + fVar9) -
             ((fVar39 * fVar7 - fVar8 * fVar38) + fVar12)) * fVar15;
    local_78 = param_6;
    local_5c = 0;
    local_40 = (undefined2)uVar20;
    if (*(int *)(this + 0xc) == 0) {
      local_3e = *(undefined2 *)(this + 0x1a);
    }
    local_98 = param_1;
    local_90 = param_2;
    local_70 = param_5;
    local_60 = fVar30;
    local_58 = this;
    local_50 = param_3;
    local_48 = param_4;
    hkpWorldCallbackUtil::fireContactPointAdded
              (*(hkpWorld **)(this + 0x10),(hkpContactPointAddedEvent *)&local_98);
    if (*(short *)(phVar26 + 0x298) != 0) {
      hkpEntityCallbackUtil::fireContactPointAddedInternal
                ((hkpEntity *)phVar26,(hkpContactPointAddedEvent *)&local_98);
    }
    if (*(short *)(phVar21 + 0x298) != 0) {
      hkpEntityCallbackUtil::fireContactPointAddedInternal
                (phVar21,(hkpContactPointAddedEvent *)&local_98);
    }
    if (local_5c == 1) {
      uVar25 = uVar20 & 0xffff;
      uVar20 = 0xffffffff;
      (**(code **)(*(long *)this + 0x38))(this,uVar25,*(undefined8 *)(param_4 + 8));
    }
    else {
      *(undefined2 *)(this + 0x1a) = local_3e;
      if ((((param_3[0x89] == (hkpProcessCollisionInput)0x0) ||
           ((float)(byte)local_a8[0x11] * 0.0078125 != 0.0)) || (*(short *)(phVar26 + 0x298) != 0))
         || (*(short *)(phVar21 + 0x298) != 0)) {
        (**(code **)(**(long **)(param_4 + 8) + 0x38))
                  (*(long **)(param_4 + 8),*(undefined8 *)(this + 0x58),1);
      }
      else {
        fVar1 = *(float *)(phVar26 + 0x22c);
        fVar6 = *(float *)(phVar21 + 0x22c);
        auVar36._8_4_ = 0x2edbe6ff;
        auVar36._0_8_ = 0x2edbe6ff2edbe6ff;
        auVar36._12_4_ = 0x2edbe6ff;
        fVar31 = fVar1 + fVar6 + 1e-10;
        auVar37._4_4_ = fVar1 + fVar6 + 1e-10;
        auVar37._0_4_ = fVar31;
        auVar37._8_4_ = fVar1 + fVar6 + 1e-10;
        auVar37._12_4_ = fVar1 + fVar6 + 1e-10;
        auVar37 = rcpps(auVar36,auVar37);
        *(float *)local_a8 =
             ((float)0x40000000 - fVar31 * auVar37._0_4_) * auVar37._0_4_ * -0.2 * fVar30;
        *(float *)(local_a8 + 4) = 0.0;
        *(float *)(local_a8 + 0x14) = 0.0;
      }
    }
  }
  return uVar20;
}

