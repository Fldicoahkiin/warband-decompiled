// hkSimpleContactConstraintData_fireCallbacks(hkpSimpleContactConstraintData*, hkpConstraintQueryIn const*, hkpSimpleContactConstraintAtom*, hkpContactPointEvent::Type)  Linux 0x1298990

/* hkSimpleContactConstraintData_fireCallbacks(hkpSimpleContactConstraintData*, hkpConstraintQueryIn
   const*, hkpSimpleContactConstraintAtom*, hkpContactPointEvent::Type) */

void hkSimpleContactConstraintData_fireCallbacks
               (hkpSimpleContactConstraintData *param_1,float *param_2,long param_3,
               undefined4 param_4)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  hkpRigidBody *phVar4;
  hkpRigidBody *phVar5;
  long lVar6;
  hkpWorld *phVar7;
  float fVar8;
  hkpRigidBody hVar9;
  ushort uVar10;
  hkContactPoint *phVar11;
  long lVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  hkpRigidBody *extraout_RDX;
  hkpRigidBody *extraout_RDX_00;
  hkpRigidBody *extraout_RDX_01;
  hkpRigidBody *phVar17;
  hkContactPoint *phVar18;
  int iVar19;
  hkpRigidBody *phVar20;
  bool bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  hkpRigidBody *local_150;
  float local_e8 [4];
  SolveSingleOutput2 local_d8 [16];
  int local_c8;
  float local_c4;
  int local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  char local_b0;
  undefined4 local_a8 [2];
  hkpRigidBody *local_a0;
  hkpRigidBody *local_98;
  hkContactPoint *local_90;
  undefined4 local_88;
  hkContactPoint *local_80;
  hkpRigidBody *local_78;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  float *local_68;
  undefined8 local_60;
  hkpRigidBody *local_58;
  long local_50;
  long local_48;
  
  phVar18 = (hkContactPoint *)(param_3 + 0x30);
  lVar2 = *(long *)(param_2 + 0x1c);
  phVar11 = (hkContactPoint *)hkpSimpleContactConstraintData::getSimpleConstraintContactMgr(param_1)
  ;
  lVar3 = *(long *)(param_2 + 0xc);
  bVar1 = *(byte *)(param_3 + 10);
  phVar4 = *(hkpRigidBody **)(lVar2 + 0x28);
  phVar5 = *(hkpRigidBody **)(lVar2 + 0x30);
  lVar6 = *(long *)(param_2 + 0xe);
  phVar7 = *(hkpWorld **)(phVar4 + 0x10);
  lVar12 = *(long *)(lVar2 + 0x60);
  bVar13 = *(byte *)(lVar12 + 0x22);
  bVar21 = (bVar13 & 8) != 0;
  iVar15 = *(ushort *)(param_3 + 4) - 1;
  if (iVar15 != -1) {
    local_150 = (hkpRigidBody *)0x0;
    phVar17 = (hkpRigidBody *)(phVar18 + (ulong)*(ushort *)(param_3 + 6) * 0x20);
    iVar19 = iVar15;
    while( true ) {
      phVar20 = phVar17;
      if (((byte)phVar20[0x13] & 1) == 0) {
        if (bVar21) {
          local_90 = (hkContactPoint *)
                     hkpSimpleContactConstraintData::getSimpleConstraintContactMgr(param_1);
          local_a8[0] = 2;
          local_6f = iVar19 == iVar15;
          local_58 = phVar20 + 0x18;
          local_6e = iVar19 == 0;
          local_70 = 1;
          local_68 = (float *)0x0;
          local_60 = 0;
          local_a0 = phVar4;
          local_98 = phVar5;
          local_88 = param_4;
          local_80 = phVar18;
          local_78 = phVar20;
          local_50 = lVar3;
          local_48 = lVar6;
          hkpWorldCallbackUtil::fireContactPointCallback(phVar7,(hkpContactPointEvent *)local_a8);
          local_a8[0] = 0;
          if (*(short *)(phVar4 + 0x298) != 0) {
            hkpEntityCallbackUtil::fireContactPointCallbackInternal
                      ((hkpEntity *)phVar4,(hkpContactPointEvent *)local_a8);
          }
          local_a8[0] = 1;
          if (*(short *)(phVar5 + 0x298) != 0) {
            hkpEntityCallbackUtil::fireContactPointCallbackInternal
                      ((hkpEntity *)phVar5,(hkpContactPointEvent *)local_a8);
          }
          if ((iVar19 < iVar15) && (local_150[0x12] != (hkpRigidBody)0x0)) {
            phVar20[0x13] = (hkpRigidBody)((byte)phVar20[0x13] & 0xfd);
          }
        }
      }
      else {
        local_e8[0] = (float)hkpSimpleContactConstraintUtil::calculateSeparatingVelocity
                                       (phVar4,phVar5,
                                        (hkVector4f *)(*(long *)(param_2 + 0xc) + 0x70),
                                        (hkVector4f *)(*(long *)(param_2 + 0xe) + 0x70),phVar18);
        local_a8[0] = 2;
        local_6f = iVar19 == iVar15;
        local_6e = iVar19 == 0;
        local_68 = local_e8;
        local_58 = phVar20 + 0x18;
        local_60 = 0;
        local_a0 = phVar4;
        local_98 = phVar5;
        local_90 = phVar11;
        local_88 = param_4;
        local_80 = phVar18;
        local_78 = phVar20;
        local_70 = bVar21;
        local_50 = lVar3;
        local_48 = lVar6;
        hkpWorldCallbackUtil::fireContactPointCallback(phVar7,(hkpContactPointEvent *)local_a8);
        local_a8[0] = 0;
        phVar17 = extraout_RDX;
        if (*(short *)(phVar4 + 0x298) != 0) {
          hkpEntityCallbackUtil::fireContactPointCallbackInternal
                    ((hkpEntity *)phVar4,(hkpContactPointEvent *)local_a8);
          phVar17 = extraout_RDX_00;
        }
        local_a8[0] = 1;
        if (*(short *)(phVar5 + 0x298) != 0) {
          hkpEntityCallbackUtil::fireContactPointCallbackInternal
                    ((hkpEntity *)phVar5,(hkpContactPointEvent *)local_a8);
          phVar17 = extraout_RDX_01;
        }
        fVar24 = local_e8[0];
        if (iVar19 < iVar15) {
          hVar9 = phVar20[0x13];
          if (local_150[0x12] != (hkpRigidBody)0x0) {
            hVar9 = (hkpRigidBody)((byte)hVar9 & 0xfd);
            phVar20[0x13] = hVar9;
          }
        }
        else {
          hVar9 = phVar20[0x13];
          local_150 = phVar17;
        }
        auVar26._4_4_ = -(uint)(*(float *)(lVar3 + 0x34) != 0.0);
        auVar26._0_4_ = -(uint)(*(float *)(lVar3 + 0x30) != 0.0);
        auVar26._8_4_ = -(uint)(*(float *)(lVar3 + 0x38) != 0.0);
        auVar26._12_4_ = -(uint)(*(float *)(lVar3 + 0x3c) != 0.0);
        iVar16 = movmskps((int)local_150,auVar26);
        auVar22._4_4_ = -(uint)(*(float *)(lVar6 + 0x34) != 0.0);
        auVar22._0_4_ = -(uint)(*(float *)(lVar6 + 0x30) != 0.0);
        auVar22._8_4_ = -(uint)(*(float *)(lVar6 + 0x38) != 0.0);
        auVar22._12_4_ = -(uint)(*(float *)(lVar6 + 0x3c) != 0.0);
        iVar14 = movmskps((int)lVar6,auVar22);
        if (((iVar14 == 0 && iVar16 == 0) || (((byte)hVar9 & 8) != 0)) ||
           ((*(short **)(phVar11 + 0x90) != (short *)0x0 && (**(short **)(phVar11 + 0x90) == 0x23)))
           ) {
          *(undefined4 *)phVar20 = 0;
          *(undefined4 *)(phVar20 + 4) = 0;
          *(undefined4 *)(phVar20 + 0x14) = 0;
        }
        else {
          fVar27 = (float)(byte)phVar20[0x11] * 0.0078125;
          if ((0.0 - *(float *)(*(long *)(*(long *)(phVar7 + 0xb8) + 0x80) + 0x70) <= local_e8[0])
             || (fVar27 <= 0.3)) {
            fVar24 = *(float *)(phVar5 + 0x22c);
            fVar8 = *(float *)(phVar4 + 0x22c);
            auVar25._8_4_ = 0x2edbe6ff;
            auVar25._0_8_ = 0x2edbe6ff2edbe6ff;
            auVar25._12_4_ = 0x2edbe6ff;
            auVar23._0_4_ = fVar8 + fVar24 + 1e-10;
            auVar23._4_4_ = fVar8 + fVar24 + 1e-10;
            auVar23._8_4_ = fVar8 + fVar24 + 1e-10;
            auVar23._12_4_ = fVar8 + fVar24 + 1e-10;
            auVar26 = rcpps(auVar25,auVar23);
            *(float *)phVar20 =
                 ((float)0x40000000 - auVar23._0_4_ * auVar26._0_4_) * auVar26._0_4_ * -0.2 *
                 local_e8[0] * (fVar27 + (float)0x3f800000);
            fVar24 = *param_2 * local_e8[0] * fVar27 * -1.3;
            *(float *)(phVar20 + 4) = fVar24;
            *(uint *)(phVar20 + 0x14) =
                 -(uint)(0.0 < fVar27) & (uint)(*(float *)(phVar18 + 0x1c) - fVar24);
          }
          else {
            uVar10 = hkUFloat8::getEncodedFloat((uchar)phVar20[0x10]);
            local_c8 = 0;
            if (uVar10 != 0) {
              local_c8 = (uVar10 + 0x3b800) * 0x1000;
            }
            iVar14 = 0;
            local_b8 = 0;
            local_b4 = 0;
            local_bc = fVar24;
            local_c0 = 0x7f7fffee;
            local_c4 = fVar27;
            if (phVar20[0x12] != (hkpRigidBody)0x0) {
              uVar10 = hkUFloat8::getEncodedFloat((uchar)phVar20[0x12]);
              if (uVar10 != 0) {
                iVar14 = (uVar10 + 0x3b800) * 0x1000;
              }
              local_c0 = iVar14;
            }
            hkpSimpleCollisionResponse::solveSingleContact2
                      (param_1,phVar18,(hkpSimpleConstraintUtilCollideParams *)&local_c8,phVar4,
                       phVar5,*(hkpVelocityAccumulator **)(param_2 + 0xc),
                       *(hkpVelocityAccumulator **)(param_2 + 0xe),local_d8);
            if (local_b0 != '\0') {
              local_a0 = *(hkpRigidBody **)(param_2 + 0x1c);
              local_a8[0] = 0x10001;
              local_98 = phVar20;
              local_90 = phVar18;
              hkpWorldCallbackUtil::fireContactImpulseLimitBreached
                        (phVar7,(hkpContactImpulseLimitBreachedListenerInfo *)local_a8,1);
            }
            *(undefined4 *)phVar20 = 0;
            hVar9 = phVar20[0x13];
            *(undefined4 *)(phVar20 + 0x14) = 0;
          }
        }
        phVar20[0x13] = (hkpRigidBody)((byte)hVar9 & 0xfe);
      }
      iVar19 = iVar19 + -1;
      phVar18 = phVar18 + 0x20;
      if (iVar19 == -1) break;
      phVar17 = phVar20 + bVar1;
      local_150 = phVar20;
    }
    lVar12 = *(long *)(lVar2 + 0x60);
    bVar13 = *(byte *)(lVar12 + 0x22);
  }
  *(byte *)(lVar12 + 0x22) = bVar13 & 0xf6;
  return;
}

