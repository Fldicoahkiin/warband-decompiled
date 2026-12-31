// hkConvexListAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Linux 0x1202d20

/* hkConvexListAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*,
   hkpProcessCollisionOutput&) */

ulong hkConvexListAgent3::process
                (hkpAgent3ProcessInput *param_1,hkpAgentEntry *param_2,void *param_3,
                hkVector4f *param_4,hkpProcessCollisionOutput *param_5)

{
  uint uVar1;
  float fVar2;
  undefined4 uVar3;
  short sVar4;
  uint uVar5;
  long lVar6;
  undefined8 *puVar7;
  hkLifoAllocator *phVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  ulong uVar16;
  uint *extraout_RAX;
  long lVar17;
  long lVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  hkpAgent3ProcessInput *phVar22;
  uint uVar23;
  hkTransformf *phVar24;
  uint *puVar25;
  uint uVar26;
  undefined8 *in_FS_OFFSET;
  byte bVar27;
  uint uVar28;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  long local_21d8;
  undefined8 local_21c8;
  undefined8 uStack_21c0;
  hkVector4f local_21a8 [16];
  hkTransformf *local_2198;
  undefined8 local_2190;
  undefined8 local_2188;
  ulong local_2180;
  undefined4 local_2178;
  hkTransformf local_2168 [32];
  hkTransformf **local_2148;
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
  
  bVar27 = 0;
  lVar6 = *(long *)*in_FS_OFFSET;
  puVar7 = *(undefined8 **)(lVar6 + 8);
  if (puVar7 < *(undefined8 **)(lVar6 + 0x18)) {
    *puVar7 = "LtCvxLst";
    puVar7[2] = "StTim";
    uVar9 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar9;
    *(undefined8 **)(lVar6 + 8) = puVar7 + 3;
  }
  uVar9 = *(undefined8 *)param_5;
  lVar6 = **(long **)(param_1 + 8);
  local_b8 = *(undefined8 *)(param_5 + 0x3010);
  local_b0 = *(undefined8 *)(param_5 + 0x3018);
  local_a8 = *(undefined8 *)(param_5 + 0x3020);
  local_a0 = *(undefined8 *)(param_5 + 0x3028);
  local_98 = *(undefined8 *)(param_5 + 0x3030);
  local_90 = *(undefined8 *)(param_5 + 0x3038);
  local_88 = *(undefined8 *)(param_5 + 0x3040);
  local_80 = *(undefined8 *)(param_5 + 0x3048);
  local_78 = *(undefined8 *)(param_5 + 0x3050);
  local_70 = *(undefined8 *)(param_5 + 0x3058);
  local_68 = *(undefined8 *)(param_5 + 0x3060);
  local_60 = *(undefined8 *)(param_5 + 0x3068);
  local_58 = *(undefined8 *)(param_5 + 0x3070);
  local_50 = *(undefined8 *)(param_5 + 0x3078);
  local_48 = *(undefined8 *)(param_5 + 0x3080);
  uVar11 = *(undefined8 *)(param_5 + 0x3010);
  uVar12 = *(undefined8 *)(param_5 + 0x3018);
  local_40 = *(undefined8 *)(param_5 + 0x3088);
  auVar30 = *(undefined1 (*) [16])(param_5 + 0x3020);
  fVar2 = *(float *)(param_5 + 0x3030);
  if (*(void **)(param_5 + 0x3090) != (void *)0x0) {
    memcpy(local_20d0,*(void **)(param_5 + 0x3090),0x2010);
  }
  local_21c8 = auVar30._0_8_;
  uStack_21c0 = auVar30._8_8_;
  if ((*(byte *)((long)param_3 + 0xb) & 0x20) != 0) goto LAB_0120327d;
  while( true ) {
    local_21d8 = (long)param_3 + 0x14;
    lVar17 = *(long *)*in_FS_OFFSET;
    puVar7 = *(undefined8 **)(lVar17 + 8);
    if (*(undefined8 **)(lVar17 + 0x18) <= puVar7) break;
    *puVar7 = "StStream";
    uVar10 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar10;
    *(undefined8 **)(lVar17 + 8) = puVar7 + 2;
    sVar4 = *(short *)((long)param_3 + 0xc);
    if (-1 < sVar4) goto LAB_01202f0b;
LAB_01203164:
    *(undefined2 *)((long)param_3 + 0xc) = 0x19;
    hkTransformf::setMulInverseMul
              (local_2168,*(hkTransformf **)(*(long *)param_1 + 0x10),
               *(hkTransformf **)(*(long *)(param_1 + 8) + 0x10));
    local_2188 = **(undefined8 **)param_1;
    local_2180 = **(ulong **)(param_1 + 8);
    local_2190 = (*(undefined8 **)param_1)[2];
    local_2178 = *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x10);
    local_2198 = local_2168;
    iVar15 = hkpGsk::getClosestPoint
                       ((GetClosesetPointInput *)&local_2198,param_3,param_4,local_21a8);
    if (iVar15 == 0) goto LAB_01202f12;
    hkAgent1nMachine_Destroy
              (local_21d8,**(undefined8 **)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),
               *(undefined8 *)(param_5 + 8));
    *(undefined4 *)((long)param_3 + 0xc) = 0;
    *(byte *)((long)param_3 + 0xb) = *(byte *)((long)param_3 + 0xb) | 0x20;
    if (fVar2 != *(float *)(param_5 + 0x3030)) {
      (**(code **)(**(long **)(param_1 + 0x20) + 0x50))
                (*(long **)(param_1 + 0x20),*(undefined8 *)(param_5 + 8),param_5 + 0x3050);
      *(undefined8 *)(param_5 + 0x3010) = uVar11;
      *(undefined8 *)(param_5 + 0x3018) = uVar12;
      *(undefined8 *)(param_5 + 0x3040) = local_88;
      *(undefined8 *)(param_5 + 0x3020) = local_21c8;
      *(undefined8 *)(param_5 + 0x3028) = uStack_21c0;
      *(float *)(param_5 + 0x3030) = fVar2;
      *(undefined4 *)(param_5 + 0x3048) = (undefined4)local_80;
      *(undefined4 *)(param_5 + 0x3034) = local_98._4_4_;
      *(undefined8 *)(param_5 + 0x3050) = local_78;
      *(undefined8 *)(param_5 + 0x3058) = local_70;
      *(undefined8 *)(param_5 + 0x3060) = local_68;
      *(undefined8 *)(param_5 + 0x3068) = local_60;
      *(undefined8 *)(param_5 + 0x3070) = local_58;
      *(undefined8 *)(param_5 + 0x3078) = local_50;
      *(undefined4 *)(param_5 + 0x3080) = (undefined4)local_48;
    }
    *(undefined8 *)param_5 = uVar9;
    if (*(void **)(param_5 + 0x3090) != (void *)0x0) {
      memcpy(*(void **)(param_5 + 0x3090),local_20d0,0x2010);
    }
LAB_0120327d:
    local_2180 = local_2180 & 0xffffffffffffff00;
    local_2188 = *(undefined8 *)(param_1 + 0x20);
    local_2190 = 0x2ffff0001;
    local_2198 = (hkTransformf *)&PTR__hkpMapPointsToSubShapeContactMgr_019bf3f0;
    phVar22 = param_1;
    phVar24 = local_2168;
    for (lVar17 = 0x12; lVar17 != 0; lVar17 = lVar17 + -1) {
      *(undefined8 *)phVar24 = *(undefined8 *)phVar22;
      phVar22 = phVar22 + (ulong)bVar27 * -0x10 + 8;
      phVar24 = phVar24 + ((ulong)bVar27 * -2 + 1) * 8;
    }
    local_2148 = &local_2198;
    lVar17 = hkPredGskAgent3::process
                       ((hkpAgent3ProcessInput *)local_2168,param_2,param_3,param_4,param_5);
    local_2148 = (hkTransformf **)local_2188;
    if ((char)local_2180 == '\0') {
      bVar13 = *(byte *)((long)param_3 + 0xb);
      if ((*(char *)((long)param_3 + 0xe) == '\0') || ((bVar13 & 0x40) != 0)) goto LAB_012030e6;
      lVar18 = *(long *)param_1;
      while (*(long *)(lVar18 + 0x18) != 0) {
        lVar18 = *(long *)(lVar18 + 0x18);
      }
      uVar3 = *(undefined4 *)(lVar18 + 0x68);
      auVar30._4_4_ = uVar3;
      auVar30._0_4_ = uVar3;
      auVar30._8_4_ = uVar3;
      auVar30._12_4_ = uVar3;
      lVar18 = *(long *)(param_1 + 8);
      while (*(long *)(lVar18 + 0x18) != 0) {
        lVar18 = *(long *)(lVar18 + 0x18);
      }
      uVar3 = *(undefined4 *)(lVar18 + 0x68);
      auVar29._4_4_ = uVar3;
      auVar29._0_4_ = uVar3;
      auVar29._8_4_ = uVar3;
      auVar29._12_4_ = uVar3;
      auVar30 = minps(auVar29,auVar30);
      if (0.0 - (auVar30._0_4_ + auVar30._0_4_) <= *(float *)(param_4 + 0xc)) goto LAB_012030e6;
    }
    if (fVar2 != *(float *)(param_5 + 0x3030)) {
      (**(code **)(**(long **)(param_1 + 0x20) + 0x50))
                (*(long **)(param_1 + 0x20),*(undefined8 *)(param_5 + 8),param_5 + 0x3050);
      *(undefined8 *)(param_5 + 0x3010) = uVar11;
      *(undefined8 *)(param_5 + 0x3018) = uVar12;
      *(undefined8 *)(param_5 + 0x3040) = local_88;
      *(undefined8 *)(param_5 + 0x3020) = local_21c8;
      *(undefined8 *)(param_5 + 0x3028) = uStack_21c0;
      *(float *)(param_5 + 0x3030) = fVar2;
      *(undefined4 *)(param_5 + 0x3034) = local_98._4_4_;
      *(undefined4 *)(param_5 + 0x3048) = (undefined4)local_80;
      *(undefined8 *)(param_5 + 0x3050) = local_78;
      *(undefined8 *)(param_5 + 0x3058) = local_70;
      *(undefined8 *)(param_5 + 0x3060) = local_68;
      *(undefined8 *)(param_5 + 0x3068) = local_60;
      *(undefined8 *)(param_5 + 0x3070) = local_58;
      *(undefined8 *)(param_5 + 0x3078) = local_50;
      *(undefined4 *)(param_5 + 0x3080) = (undefined4)local_48;
    }
    *(undefined8 *)param_5 = uVar9;
    if (*(void **)(param_5 + 0x3090) != (void *)0x0) {
      memcpy(*(void **)(param_5 + 0x3090),local_20d0,0x2010);
    }
    hkPredGskAgent3::cleanup
              (param_2,param_3,*(hkpContactMgr **)(param_1 + 0x20),
               *(hkpConstraintOwner **)(param_5 + 8));
    *(undefined2 *)((long)param_3 + 0xc) = 0;
    *(byte *)((long)param_3 + 0xb) = *(byte *)((long)param_3 + 0xb) & 0xdf;
    *(undefined8 *)((long)param_3 + 0x14) = 0;
    *(undefined4 *)((long)param_3 + 0x1c) = 0;
    *(undefined4 *)((long)param_3 + 0x20) = 0x80000000;
    hkAgent1nMachine_Create((long)param_3 + 0x14);
    *(undefined2 *)((long)param_3 + 0xc) = 0x19;
  }
  sVar4 = *(short *)((long)param_3 + 0xc);
  if (sVar4 < 0) goto LAB_01203164;
LAB_01202f0b:
  *(short *)((long)param_3 + 0xc) = sVar4 + -1;
LAB_01202f12:
  *(undefined4 *)param_4 = *(undefined4 *)param_4;
  *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(param_4 + 8) = *(undefined4 *)(param_4 + 8);
  *(undefined4 *)(param_4 + 0xc) = 0xfeffffee;
  uVar5 = *(uint *)(lVar6 + 0x60);
  uVar1 = uVar5 * 4 + 0x83;
  uVar26 = uVar1 & 0xffffff80;
  phVar8 = *(hkLifoAllocator **)*in_FS_OFFSET;
  puVar25 = *(uint **)(phVar8 + 0x18);
  if ((*(int *)(phVar8 + 0x10) < (int)uVar26) ||
     (uVar16 = (long)(int)uVar26 + (long)puVar25, *(ulong *)(phVar8 + 0x20) < uVar16)) {
    hkLifoAllocator::allocateFromNewSlab(phVar8,uVar26);
    puVar25 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar8 + 0x18) = uVar16;
  }
  if ((int)uVar5 < 1) goto LAB_01203076;
  uVar21 = -(((uint)puVar25 & 0xf) >> 2) & 3;
  if (uVar5 < uVar21) {
    uVar21 = uVar5;
  }
  if (uVar5 < 5) {
    uVar21 = uVar5;
  }
  uVar14 = 0;
  puVar20 = puVar25;
  if (uVar21 == 0) goto LAB_01202fe6;
  do {
    *puVar20 = uVar14;
    uVar14 = uVar14 + 1;
    puVar20 = puVar20 + 1;
  } while (uVar14 < uVar21);
  if (uVar5 != uVar21) {
LAB_01202fe6:
    uVar23 = uVar5 - uVar21 >> 2;
    if (uVar23 != 0) {
      uVar31 = uVar14 + 1;
      uVar33 = uVar14 + 3;
      uVar32 = uVar14 + 2;
      puVar20 = puVar25 + uVar21;
      uVar19 = 0;
      uVar28 = uVar14;
      do {
        uVar19 = uVar19 + 1;
        *puVar20 = uVar28;
        puVar20[1] = uVar31;
        puVar20[2] = uVar32;
        puVar20[3] = uVar33;
        puVar20 = puVar20 + 4;
        uVar28 = uVar28 + 4;
        uVar31 = uVar31 + 4;
        uVar32 = uVar32 + 4;
        uVar33 = uVar33 + 4;
      } while (uVar19 < uVar23);
      uVar14 = uVar14 + uVar23 * 4;
      if (uVar23 * 4 == uVar5 - uVar21) goto LAB_01203076;
    }
    puVar20 = puVar25 + (int)uVar14;
    do {
      *puVar20 = uVar14;
      uVar14 = uVar14 + 1;
      puVar20 = puVar20 + 1;
    } while ((int)uVar14 < (int)uVar5);
  }
LAB_01203076:
  puVar25[(int)uVar5] = 0xffffffff;
  hkAgent1nMachine_Process(local_21d8,param_1,lVar6 + 0x20,puVar25,param_5);
  phVar8 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar8 + 0x10) < (int)uVar26) ||
      (*(long *)(phVar8 + 0x18) != (long)(int)uVar26 + (long)puVar25)) ||
     (puVar25 == *(uint **)(phVar8 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar8,puVar25,uVar1 & 0xffffff80);
  }
  else {
    *(uint **)(phVar8 + 0x18) = puVar25;
  }
  bVar13 = *(byte *)((long)param_3 + 0xb);
  lVar17 = (long)param_3 + 0x24;
LAB_012030e6:
  *(byte *)((long)param_3 + 0xb) = bVar13 | 0x40;
  lVar6 = *(long *)*in_FS_OFFSET;
  puVar7 = *(undefined8 **)(lVar6 + 8);
  if (puVar7 < *(undefined8 **)(lVar6 + 0x18)) {
    *puVar7 = &DAT_014f5411;
    uVar9 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar9;
    *(undefined8 **)(lVar6 + 8) = puVar7 + 2;
  }
  return lVar17 + 0xfU & 0xfffffffffffffff0;
}

