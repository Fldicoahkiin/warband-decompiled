// hkpHeightFieldAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x12067b0

/* hkpHeightFieldAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&,
   hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void hkpHeightFieldAgent::staticLinearCast
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpLinearCastCollisionInput *param_3,
               hkpCdPointCollector *param_4,hkpCdPointCollector *param_5)

{
  float *pfVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  hkLifoAllocator *phVar6;
  float *pfVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int iVar25;
  ulong uVar26;
  void *extraout_RAX;
  float *pfVar27;
  uint uVar28;
  undefined8 *in_FS_OFFSET;
  void *local_138;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  float local_98;
  undefined4 local_94;
  undefined **local_88;
  undefined4 local_80;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  hkpCdBody *local_48;
  hkpCdPointCollector *local_40;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "LtHeightField";
    puVar3[2] = "StClosestPoints";
    uVar8 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar8;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 3;
  }
  if (param_5 != (hkpCdPointCollector *)0x0) {
    staticGetClosestPoints(param_1,param_2,(hkpCollisionInput *)param_3,param_5);
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "StGetSpheres";
    uVar8 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar8;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  plVar4 = *(long **)param_1;
  plVar5 = *(long **)param_2;
  hkTransformf::setMulInverseMul
            ((hkTransformf *)&local_118,*(hkTransformf **)(param_2 + 0x10),
             *(hkTransformf **)(param_1 + 0x10));
  iVar25 = (**(code **)(*plVar4 + 0x68))(plVar4);
  phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar28 = iVar25 * 0x10 + 0x7fU & 0xffffff80;
  local_138 = *(void **)(phVar6 + 0x18);
  if ((*(int *)(phVar6 + 0x10) < (int)uVar28) ||
     (uVar26 = (long)local_138 + (long)(int)uVar28, *(ulong *)(phVar6 + 0x20) < uVar26)) {
    hkLifoAllocator::allocateFromNewSlab(phVar6,uVar28);
    local_138 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar6 + 0x18) = uVar26;
  }
  pfVar27 = *(float **)(param_2 + 0x10);
  fVar9 = *pfVar27;
  fVar10 = pfVar27[1];
  fVar11 = pfVar27[2];
  fVar12 = pfVar27[4];
  fVar13 = pfVar27[5];
  fVar14 = pfVar27[6];
  fVar15 = pfVar27[8];
  fVar16 = pfVar27[9];
  fVar17 = pfVar27[10];
  fVar18 = pfVar27[0xb];
  fVar19 = *(float *)(param_3 + 0x60);
  fVar20 = *(float *)(param_3 + 100);
  fVar21 = *(float *)(param_3 + 0x68);
  pfVar27 = (float *)(**(code **)(*plVar4 + 0x70))(plVar4,local_138);
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "StCastSpheres";
    uVar8 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar8;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  local_b8 = 0;
  local_94 = *(undefined4 *)(param_3 + 0x70);
  local_b0 = 0;
  local_a8 = 0;
  local_58 = *(undefined8 *)(param_3 + 0x60);
  uStack_50 = *(undefined8 *)(param_3 + 0x68);
  local_a0 = 0;
  local_88 = &PTR_addRayHit_019c01f0;
  local_80 = 0x3f800000;
  local_48 = param_1;
  local_40 = param_4;
  if (0 < iVar25) {
    pfVar1 = pfVar27 + (ulong)(iVar25 - 1) * 4 + 4;
    do {
      fVar22 = *pfVar27;
      fVar23 = pfVar27[1];
      fVar24 = pfVar27[2];
      pfVar7 = *(float **)(param_1 + 0x10);
      local_d8 = fVar22 * local_118 + fVar23 * local_108 + fVar24 * local_f8 + local_e8;
      fStack_d4 = fVar22 * fStack_114 + fVar23 * fStack_104 + fVar24 * fStack_f4 + fStack_e4;
      fStack_d0 = fVar22 * fStack_110 + fVar23 * fStack_100 + fVar24 * fStack_f0 + fStack_e0;
      fStack_cc = fVar22 * fStack_10c + fVar23 * fStack_fc + fVar24 * fStack_ec + fStack_dc;
      local_c8 = local_d8 + fVar11 * fVar21 + fVar10 * fVar20 + fVar9 * fVar19;
      fStack_c4 = fStack_d4 + fVar14 * fVar21 + fVar13 * fVar20 + fVar12 * fVar19;
      fStack_c0 = fStack_d0 + fVar17 * fVar21 + fVar16 * fVar20 + fVar15 * fVar19;
      fStack_bc = fStack_cc + fVar18 * fVar21 + fVar18 * fVar20 + fVar16 * fVar19;
      local_98 = pfVar27[3];
      fVar22 = *pfVar27;
      fVar23 = pfVar27[1];
      fVar24 = pfVar27[2];
      local_78 = fVar22 * *pfVar7 + fVar23 * pfVar7[4] + fVar24 * pfVar7[8] + pfVar7[0xc];
      fStack_74 = fVar22 * pfVar7[1] + fVar23 * pfVar7[5] + fVar24 * pfVar7[9] + pfVar7[0xd];
      fStack_70 = fVar22 * pfVar7[2] + fVar23 * pfVar7[6] + fVar24 * pfVar7[10] + pfVar7[0xe];
      fStack_6c = fVar22 * pfVar7[3] + fVar23 * pfVar7[7] + fVar24 * pfVar7[0xb] + pfVar7[0xf];
      local_68 = pfVar27[3];
      pfVar27 = pfVar27 + 4;
      (**(code **)(*plVar5 + 0xa0))(plVar5,&local_d8,param_2,&local_88);
    } while (pfVar27 != pfVar1);
  }
  phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar6 + 0x10) < (int)uVar28) ||
      (*(long *)(phVar6 + 0x18) != (long)local_138 + (long)(int)uVar28)) ||
     (local_138 == *(void **)(phVar6 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar6,local_138,uVar28);
  }
  else {
    *(void **)(phVar6 + 0x18) = local_138;
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_014f5411;
    uVar8 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar8;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return;
}

