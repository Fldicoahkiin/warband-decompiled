// hkpConvexListAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x1201490

/* hkpConvexListAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput
   const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpConvexListAgent::processCollision
          (hkpConvexListAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  short sVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  hkLifoAllocator *phVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  uint *extraout_RAX;
  uint *puVar15;
  uint uVar16;
  hkpCdBody *phVar17;
  hkpCdBody *phVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  undefined8 *in_FS_OFFSET;
  float fVar23;
  uint uVar24;
  float fVar26;
  uint uVar27;
  float fVar28;
  uint uVar29;
  float fVar30;
  undefined1 auVar25 [16];
  uint uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  float fVar36;
  hkTransformf *local_21e0;
  undefined8 local_21c8;
  undefined8 uStack_21c0;
  hkVector4f local_21a8 [16];
  hkTransformf *local_2198;
  undefined8 local_2190;
  undefined8 local_2188;
  undefined8 local_2180;
  undefined4 local_2178;
  hkpCdBody *local_2168;
  hkpCdBody *local_2160;
  long *local_2158;
  hkpProcessCollisionInput *local_2150;
  undefined8 local_2148;
  hkTransformf ahStack_2138 [80];
  float local_20e8;
  float fStack_20e4;
  undefined8 uStack_20e0;
  undefined1 local_20d0 [8216];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = "LtCvxLst";
    puVar4[2] = "StTim";
    uVar8 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar8;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 3;
  }
  lVar3 = *(long *)param_2;
  fVar36 = *(float *)(param_3 + 0x68);
  lVar5 = *(long *)(param_2 + 0x10);
  uVar8 = *(undefined8 *)param_4;
  lVar6 = *(long *)(param_1 + 0x10);
  fVar23 = *(float *)(lVar5 + 0x5c);
  fVar26 = *(float *)(lVar6 + 0x5c);
  fVar32 = (*(float *)(lVar6 + 0x40) - *(float *)(lVar6 + 0x50)) * fVar26 * fVar36 +
           (*(float *)(lVar5 + 0x50) - *(float *)(lVar5 + 0x40)) * fVar23 * fVar36;
  fVar33 = (*(float *)(lVar6 + 0x44) - *(float *)(lVar6 + 0x54)) * fVar26 * fVar36 +
           (*(float *)(lVar5 + 0x54) - *(float *)(lVar5 + 0x44)) * fVar23 * fVar36;
  fVar34 = (*(float *)(lVar6 + 0x48) - *(float *)(lVar6 + 0x58)) * fVar26 * fVar36 +
           (*(float *)(lVar5 + 0x58) - *(float *)(lVar5 + 0x48)) * fVar23 * fVar36;
  fVar30 = *(float *)(lVar6 + 0xa0);
  auVar35._4_4_ = fVar30;
  auVar35._0_4_ = fVar30;
  auVar35._8_4_ = fVar30;
  auVar35._12_4_ = fVar30;
  local_b8 = *(undefined8 *)(param_4 + 0x3010);
  local_b0 = *(undefined8 *)(param_4 + 0x3018);
  local_a8 = *(undefined8 *)(param_4 + 0x3020);
  fVar30 = *(float *)(lVar6 + 0x9c) * fVar26 * fVar36 * fVar30 +
           *(float *)(lVar5 + 0x9c) * fVar23 * fVar36 * *(float *)(lVar5 + 0xa0);
  local_a0 = *(undefined8 *)(param_4 + 0x3028);
  local_98 = *(undefined8 *)(param_4 + 0x3030);
  local_90 = *(undefined8 *)(param_4 + 0x3038);
  local_88 = *(undefined8 *)(param_4 + 0x3040);
  local_80 = *(undefined8 *)(param_4 + 0x3048);
  local_78 = *(undefined8 *)(param_4 + 0x3050);
  local_70 = *(undefined8 *)(param_4 + 0x3058);
  local_68 = *(undefined8 *)(param_4 + 0x3060);
  uVar10 = *(undefined8 *)(param_4 + 0x3010);
  uVar11 = *(undefined8 *)(param_4 + 0x3018);
  auVar25 = *(undefined1 (*) [16])(param_4 + 0x3020);
  local_60 = *(undefined8 *)(param_4 + 0x3068);
  fVar36 = *(float *)(param_4 + 0x3030);
  local_58 = *(undefined8 *)(param_4 + 0x3070);
  local_50 = *(undefined8 *)(param_4 + 0x3078);
  local_48 = *(undefined8 *)(param_4 + 0x3080);
  local_40 = *(undefined8 *)(param_4 + 0x3088);
  if (*(void **)(param_4 + 0x3090) != (void *)0x0) {
    memcpy(local_20d0,*(void **)(param_4 + 0x3090),0x2010);
  }
  local_21c8 = auVar25._0_8_;
  uStack_21c0 = auVar25._8_8_;
  if (this[0x90] != (hkpConvexListAgent)0x0) goto LAB_01201ac8;
  while( true ) {
    local_21e0 = (hkTransformf *)&local_2168;
    lVar5 = *(long *)*in_FS_OFFSET;
    puVar4 = *(undefined8 **)(lVar5 + 8);
    if (puVar4 < *(undefined8 **)(lVar5 + 0x18)) {
      *puVar4 = "StStream";
      uVar9 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar9;
      *(undefined8 **)(lVar5 + 8) = puVar4 + 2;
    }
    sVar1 = *(short *)(this + 0x92);
    *(short *)(this + 0x92) = sVar1 + -1;
    if (-1 < sVar1) break;
    *(undefined2 *)(this + 0x92) = 0x19;
    hkTransformf::setMulInverseMul
              (local_21e0,*(hkTransformf **)(param_1 + 0x10),*(hkTransformf **)(param_2 + 0x10));
    local_2188 = *(undefined8 *)param_1;
    local_2178 = *(undefined4 *)(param_3 + 0x10);
    local_2180 = *(undefined8 *)param_2;
    local_2198 = local_21e0;
    local_2190 = *(undefined8 *)(param_1 + 0x10);
    iVar13 = hkpGsk::getClosestPoint
                       ((GetClosesetPointInput *)&local_2198,(hkpGskCache *)(this + 0x18),
                        (hkVector4f *)(this + 0x30),local_21a8);
    if (iVar13 == 0) {
      fVar36 = -*(float *)(this + 0x3c);
      goto LAB_0120172a;
    }
    switchToGskMode(this,*(hkpConstraintOwner **)(param_4 + 8));
    if (fVar36 != *(float *)(param_4 + 0x3030)) {
      (**(code **)(**(long **)(this + 0x10) + 0x50))
                (*(long **)(this + 0x10),*(undefined8 *)(param_4 + 8),param_4 + 0x3050);
      *(undefined8 *)(param_4 + 0x3010) = uVar10;
      *(undefined8 *)(param_4 + 0x3018) = uVar11;
      *(undefined8 *)(param_4 + 0x3040) = local_88;
      *(undefined8 *)(param_4 + 0x3020) = local_21c8;
      *(undefined8 *)(param_4 + 0x3028) = uStack_21c0;
      *(float *)(param_4 + 0x3030) = fVar36;
      *(undefined4 *)(param_4 + 0x3034) = local_98._4_4_;
      *(undefined4 *)(param_4 + 0x3048) = (undefined4)local_80;
      *(undefined8 *)(param_4 + 0x3050) = local_78;
      *(undefined8 *)(param_4 + 0x3058) = local_70;
      *(undefined8 *)(param_4 + 0x3060) = local_68;
      *(undefined8 *)(param_4 + 0x3068) = local_60;
      *(undefined8 *)(param_4 + 0x3070) = local_58;
      *(undefined8 *)(param_4 + 0x3078) = local_50;
      *(undefined4 *)(param_4 + 0x3080) = (undefined4)local_48;
    }
    *(undefined8 *)param_4 = uVar8;
    if (*(void **)(param_4 + 0x3090) != (void *)0x0) {
      memcpy(*(void **)(param_4 + 0x3090),local_20d0,0x2010);
    }
LAB_01201ac8:
    fVar23 = *(float *)(this + 0x3c);
    if (*(float *)(param_3 + 0x10) <= fVar23 && fVar23 != *(float *)(param_3 + 0x10)) {
      fVar23 = fVar23 - (fVar30 + fVar33 * *(float *)(this + 0x34) +
                        fVar34 * *(float *)(this + 0x38) + fVar32 * *(float *)(this + 0x30));
      *(float *)(this + 0x3c) = fVar23;
      if (*(float *)(param_3 + 0x10) <= fVar23 && fVar23 != *(float *)(param_3 + 0x10)) {
        if (this[0x42] != (hkpConvexListAgent)0x0) {
          hkGskManifold_cleanup
                    (this + 0x40,*(undefined8 *)(this + 0x10),*(undefined8 *)(param_4 + 8));
        }
        goto LAB_01201962;
      }
    }
    lVar5 = *(long *)*in_FS_OFFSET;
    puVar4 = *(undefined8 **)(lVar5 + 8);
    if (puVar4 < *(undefined8 **)(lVar5 + 0x18)) {
      *puVar4 = "StGsk";
      uVar9 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar9;
      *(undefined8 **)(lVar5 + 8) = puVar4 + 2;
    }
    local_2158 = *(long **)(this + 0x10);
    local_2160 = (hkpCdBody *)0x2ffff0001;
    *(hkpCdBody ***)(this + 0x10) = &local_2168;
    local_2168 = (hkpCdBody *)&PTR__hkpMapPointsToSubShapeContactMgr_019bf3f0;
    local_2150 = (hkpProcessCollisionInput *)((ulong)local_2150 & 0xffffffffffffff00);
    hkpPredGskfAgent::processCollision((hkpPredGskfAgent *)this,param_1,param_2,param_3,param_4);
    *(long **)(this + 0x10) = local_2158;
    if ((char)local_2150 == '\0') {
      if ((this[0x42] == (hkpConvexListAgent)0x0) ||
         (phVar17 = param_2, this[0x91] != (hkpConvexListAgent)0x0)) goto LAB_01201962;
      while (*(hkpCdBody **)(phVar17 + 0x18) != (hkpCdBody *)0x0) {
        phVar17 = *(hkpCdBody **)(phVar17 + 0x18);
      }
      phVar18 = param_1;
      while (*(hkpCdBody **)(phVar18 + 0x18) != (hkpCdBody *)0x0) {
        phVar18 = *(hkpCdBody **)(phVar18 + 0x18);
      }
      fVar23 = *(float *)(phVar18 + 0x68);
      if (*(float *)(phVar17 + 0x68) <= *(float *)(phVar18 + 0x68)) {
        fVar23 = *(float *)(phVar17 + 0x68);
      }
      if (-(fVar23 + fVar23) < *(float *)(this + 0x3c) ||
          -(fVar23 + fVar23) == *(float *)(this + 0x3c)) goto LAB_01201962;
    }
    if (fVar36 != *(float *)(param_4 + 0x3030)) {
      (**(code **)(*local_2158 + 0x50))(local_2158,*(undefined8 *)(param_4 + 8),param_4 + 0x3050);
      *(undefined8 *)(param_4 + 0x3010) = uVar10;
      *(undefined8 *)(param_4 + 0x3018) = uVar11;
      *(undefined8 *)(param_4 + 0x3040) = local_88;
      *(undefined8 *)(param_4 + 0x3020) = local_21c8;
      *(undefined8 *)(param_4 + 0x3028) = uStack_21c0;
      *(float *)(param_4 + 0x3030) = fVar36;
      *(undefined4 *)(param_4 + 0x3034) = local_98._4_4_;
      *(undefined4 *)(param_4 + 0x3048) = (undefined4)local_80;
      *(undefined8 *)(param_4 + 0x3050) = local_78;
      *(undefined8 *)(param_4 + 0x3058) = local_70;
      *(undefined8 *)(param_4 + 0x3060) = local_68;
      *(undefined8 *)(param_4 + 0x3068) = local_60;
      *(undefined8 *)(param_4 + 0x3070) = local_58;
      *(undefined8 *)(param_4 + 0x3078) = local_50;
      *(undefined4 *)(param_4 + 0x3080) = (undefined4)local_48;
    }
    *(undefined8 *)param_4 = uVar8;
    if (*(void **)(param_4 + 0x3090) != (void *)0x0) {
      memcpy(*(void **)(param_4 + 0x3090),local_20d0,0x2010);
    }
    switchToStreamMode(this,*(hkpConstraintOwner **)(param_4 + 8));
  }
  fVar36 = *(float *)(this + 0x50);
LAB_0120172a:
  fVar23 = fVar32 * fVar32;
  fVar26 = fVar33 * fVar33;
  fVar28 = fVar34 * fVar34;
  local_2158 = (long *)0x0;
  auVar25._0_4_ = fVar28 + fVar26 + fVar23;
  auVar25._4_4_ = fVar28 + fVar26 + fVar23;
  auVar25._8_4_ = fVar28 + fVar26 + fVar23;
  auVar25._12_4_ = fVar28 + fVar26 + fVar23;
  auVar35 = rsqrtps(auVar35,auVar25);
  fVar23 = auVar35._0_4_;
  local_2148 = *(undefined8 *)(this + 0x10);
  uStack_20e0 = CONCAT44(fVar30,fVar34);
  *(float *)(this + 0x50) =
       fVar36 - (float)(~-(uint)(auVar25._0_4_ <= 0.0) &
                       (uint)(fVar23 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar25._0_4_ * fVar23 * fVar23) * auVar25._0_4_)
                       );
  local_2168 = param_1;
  local_2160 = param_2;
  local_2150 = param_3;
  local_20e8 = fVar32;
  fStack_20e4 = fVar33;
  hkTransformf::setMulInverseMul
            (ahStack_2138,*(hkTransformf **)(param_1 + 0x10),*(hkTransformf **)(param_2 + 0x10));
  uVar2 = *(uint *)(lVar3 + 0x60);
  uVar22 = uVar2 * 4 + 0x83 & 0xffffff80;
  phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
  puVar21 = *(uint **)(phVar7 + 0x18);
  if ((*(int *)(phVar7 + 0x10) < (int)uVar22) ||
     (uVar14 = (long)(int)uVar22 + (long)puVar21, *(ulong *)(phVar7 + 0x20) < uVar14)) {
    hkLifoAllocator::allocateFromNewSlab(phVar7,uVar22);
    puVar21 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar7 + 0x18) = uVar14;
  }
  if ((int)uVar2 < 1) goto LAB_01201905;
  uVar16 = -(((uint)puVar21 & 0xf) >> 2) & 3;
  if (uVar2 < uVar16) {
    uVar16 = uVar2;
  }
  if (uVar2 < 5) {
    uVar16 = uVar2;
  }
  uVar20 = 0;
  puVar15 = puVar21;
  if (uVar16 == 0) goto LAB_01201875;
  do {
    *puVar15 = uVar20;
    uVar20 = uVar20 + 1;
    puVar15 = puVar15 + 1;
  } while (uVar20 < uVar16);
  if (uVar2 != uVar16) {
LAB_01201875:
    uVar19 = uVar2 - uVar16 >> 2;
    if (uVar19 != 0) {
      uVar27 = uVar20 + 1;
      uVar31 = uVar20 + 3;
      uVar29 = uVar20 + 2;
      puVar15 = puVar21 + uVar16;
      uVar12 = 0;
      uVar24 = uVar20;
      do {
        uVar12 = uVar12 + 1;
        *puVar15 = uVar24;
        puVar15[1] = uVar27;
        puVar15[2] = uVar29;
        puVar15[3] = uVar31;
        puVar15 = puVar15 + 4;
        uVar24 = uVar24 + 4;
        uVar27 = uVar27 + 4;
        uVar29 = uVar29 + 4;
        uVar31 = uVar31 + 4;
      } while (uVar12 < uVar19);
      uVar20 = uVar20 + uVar19 * 4;
      if (uVar2 - uVar16 == uVar19 * 4) goto LAB_01201905;
    }
    puVar15 = puVar21 + (int)uVar20;
    do {
      *puVar15 = uVar20;
      uVar20 = uVar20 + 1;
      puVar15 = puVar15 + 1;
    } while ((int)uVar20 < (int)uVar2);
  }
LAB_01201905:
  puVar21[(int)uVar2] = 0xffffffff;
  hkAgent1nMachine_Process(this + 0x40,local_21e0,lVar3 + 0x20,puVar21,param_4);
  phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar7 + 0x10) < (int)uVar22) ||
      (*(long *)(phVar7 + 0x18) != (long)(int)uVar22 + (long)puVar21)) ||
     (puVar21 == *(uint **)(phVar7 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar7,puVar21,uVar22);
  }
  else {
    *(uint **)(phVar7 + 0x18) = puVar21;
  }
LAB_01201962:
  this[0x91] = (hkpConvexListAgent)0x1;
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = &DAT_014f5411;
    uVar8 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar8;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
  }
  return;
}

