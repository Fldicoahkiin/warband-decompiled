// hkpBvTreeStreamAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x11f3390

/* WARNING: Removing unreachable block (ram,0x011f372d) */
/* WARNING: Removing unreachable block (ram,0x011f363f) */
/* hkpBvTreeStreamAgent::processCollision(hkpCdBody const&, hkpCdBody const&,
   hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpBvTreeStreamAgent::processCollision
          (hkpBvTreeStreamAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  int iVar1;
  long lVar2;
  hkTransformf *phVar3;
  hkTransformf *phVar4;
  float *pfVar5;
  float *pfVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  char cVar12;
  uint uVar13;
  long *plVar14;
  undefined8 uVar15;
  ulong extraout_RDX;
  ulong uVar16;
  int iVar17;
  undefined8 *puVar18;
  undefined8 *in_FS_OFFSET;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar35;
  float fVar36;
  undefined1 auVar34 [16];
  float fVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar43;
  float fVar44;
  undefined1 auVar42 [16];
  float local_338;
  float fStack_334;
  float fStack_330;
  float fStack_32c;
  float local_328;
  float fStack_324;
  float fStack_320;
  float fStack_31c;
  hkTransformf local_318 [64];
  hkpCdBody *local_2d8;
  hkpCdBody *local_2d0;
  undefined8 local_2c8;
  hkpProcessCollisionInput *local_2c0;
  undefined8 local_2b8;
  hkTransformf local_2a8 [80];
  float local_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  undefined4 *local_248;
  int local_240;
  int local_23c;
  undefined4 local_238 [130];
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar18 = *(undefined8 **)(lVar2 + 8);
  if (puVar18 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar18 = "LtBvTree3";
    puVar18[2] = "StQueryTree";
    uVar15 = rdtsc();
    *(int *)(puVar18 + 1) = (int)uVar15;
    *(undefined8 **)(lVar2 + 8) = puVar18 + 3;
  }
  phVar3 = *(hkTransformf **)(param_2 + 0x10);
  fVar32 = *(float *)(param_3 + 0x68);
  local_2c8 = 0;
  phVar4 = *(hkTransformf **)(param_1 + 0x10);
  local_2b8 = *(undefined8 *)(this + 0x10);
  fVar24 = *(float *)(phVar3 + 0x5c);
  fVar27 = *(float *)(phVar4 + 0x5c);
  local_258 = (*(float *)(phVar4 + 0x40) - *(float *)(phVar4 + 0x50)) * fVar27 * fVar32 +
              (*(float *)(phVar3 + 0x50) - *(float *)(phVar3 + 0x40)) * fVar24 * fVar32;
  fStack_254 = (*(float *)(phVar4 + 0x44) - *(float *)(phVar4 + 0x54)) * fVar27 * fVar32 +
               (*(float *)(phVar3 + 0x54) - *(float *)(phVar3 + 0x44)) * fVar24 * fVar32;
  fStack_250 = (*(float *)(phVar4 + 0x48) - *(float *)(phVar4 + 0x58)) * fVar27 * fVar32 +
               (*(float *)(phVar3 + 0x58) - *(float *)(phVar3 + 0x48)) * fVar24 * fVar32;
  fStack_24c = *(float *)(phVar4 + 0x9c) * fVar27 * fVar32 * *(float *)(phVar4 + 0xa0) +
               *(float *)(phVar3 + 0x9c) * fVar24 * fVar32 * *(float *)(phVar3 + 0xa0);
  local_2d8 = param_1;
  local_2d0 = param_2;
  local_2c0 = param_3;
  hkTransformf::setMulInverseMul(local_2a8,phVar4,phVar3);
  local_248 = local_238;
  local_23c = -0x7fffff80;
  local_238[0] = 0xffffffff;
  local_240 = 1;
  hkTransformf::setInverse(local_318,local_2a8);
  pfVar5 = *(float **)(param_2 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  fVar32 = *(float *)(param_3 + 0x10);
  fVar24 = local_258 * *pfVar5 + pfVar5[1] * fStack_254 + pfVar5[2] * fStack_250;
  fVar27 = local_258 * pfVar5[4] + pfVar5[5] * fStack_254 + pfVar5[6] * fStack_250;
  fVar28 = local_258 * pfVar5[8] + pfVar5[9] * fStack_254 + pfVar5[10] * fStack_250;
  fVar29 = local_258 * pfVar5[9] + pfVar5[0xb] * fStack_254 + pfVar5[0xb] * fStack_250;
  fVar30 = fVar32 * (float)0x3f000000;
  fVar31 = fVar32 * (float)0x3f000000;
  fVar32 = fVar32 * (float)0x3f000000;
  if (*(int *)(*(long *)(param_3 + 0x70) + 0x10) == 0) {
    auVar40 = (**(code **)(**(long **)param_1 + 0x30))
                        (fVar30,*(long **)param_1,local_318,&local_338);
    fVar33 = local_328 - local_338;
    fVar35 = fStack_324 - fStack_334;
    fVar36 = fStack_320 - fStack_330;
    fVar37 = fStack_31c - fStack_32c;
    auVar25._4_4_ = fVar27;
    auVar25._0_4_ = fVar24;
    auVar25._8_4_ = fVar28;
    auVar25._12_4_ = fVar29;
  }
  else {
    fVar36 = pfVar5[0x27];
    fVar33 = *(float *)(lVar2 + 0xa0);
    fVar35 = pfVar5[0x28];
    fVar37 = fVar35 * fVar36 * fVar36;
    (**(code **)(**(long **)param_1 + 0x30))
              ((*(float *)(lVar2 + 0x9c) + fVar36) * fVar33 + fVar37 + fVar30,*(long **)param_1,
               local_318,&local_338);
    pfVar6 = *(float **)(param_2 + 0x10);
    auVar40._8_8_ = pfVar6;
    auVar40._0_8_ = lVar2;
    auVar25._4_4_ = fVar27;
    auVar25._0_4_ = fVar24;
    auVar25._8_4_ = fVar28;
    auVar25._12_4_ = fVar29;
    fVar37 = fVar33 + fVar30 + fVar37;
    fVar43 = fVar33 + fVar31 + fVar35 * fVar36 * fVar36;
    fVar44 = fVar33 + fVar32 + fVar35 * fVar36 * fVar36;
    fVar33 = *(float *)(lVar2 + 0x50) - pfVar6[0xc];
    fVar35 = *(float *)(lVar2 + 0x54) - pfVar6[0xd];
    fVar36 = *(float *)(lVar2 + 0x58) - pfVar6[0xe];
    fVar20 = fVar33 * *pfVar6 + pfVar6[1] * fVar35 + pfVar6[2] * fVar36;
    fVar21 = fVar33 * pfVar6[4] + pfVar6[5] * fVar35 + pfVar6[6] * fVar36;
    fVar22 = fVar33 * pfVar6[8] + pfVar6[9] * fVar35 + pfVar6[10] * fVar36;
    fVar23 = fVar33 * pfVar6[9] + pfVar6[0xb] * fVar35 + pfVar6[0xb] * fVar36;
    fVar11 = pfVar5[0x27];
    auVar38._0_4_ = fVar20 + fVar37;
    auVar38._4_4_ = fVar21 + fVar43;
    auVar38._8_4_ = fVar22 + fVar44;
    auVar38._12_4_ = fVar23 + 0.0;
    auVar34._0_4_ = fVar20 - fVar37;
    auVar34._4_4_ = fVar21 - fVar43;
    auVar34._8_4_ = fVar22 - fVar44;
    auVar34._12_4_ = fVar23 - 0.0;
    auVar42._4_4_ = fStack_334;
    auVar42._0_4_ = local_338;
    auVar42._8_4_ = fStack_330;
    auVar42._12_4_ = fStack_32c;
    auVar39._4_4_ = fStack_324;
    auVar39._0_4_ = local_328;
    auVar39._8_4_ = fStack_320;
    auVar39._12_4_ = fStack_31c;
    auVar39 = minps(auVar38,auVar39);
    auVar42 = maxps(auVar42,auVar34);
    fVar33 = auVar39._0_4_ - auVar42._0_4_;
    fVar35 = auVar39._4_4_ - auVar42._4_4_;
    fVar36 = auVar39._8_4_ - auVar42._8_4_;
    fVar37 = auVar39._12_4_ - auVar42._12_4_;
    if (0.0 < fVar11) {
      fVar44 = pfVar5[0x17];
      fVar43 = *(float *)(param_3 + 0x68);
      auVar25._0_4_ =
           fVar24 + fVar43 * fVar44 *
                    (pfVar5[0x26] * (fVar21 - pfVar5[0x21]) - (fVar22 - pfVar5[0x22]) * pfVar5[0x25]
                    );
      auVar25._4_4_ =
           fVar27 + fVar43 * fVar44 *
                    (pfVar5[0x24] * (fVar22 - pfVar5[0x22]) - (fVar20 - pfVar5[0x20]) * pfVar5[0x26]
                    );
      auVar25._8_4_ =
           fVar28 + fVar43 * fVar44 *
                    (pfVar5[0x25] * (fVar20 - pfVar5[0x20]) - (fVar21 - pfVar5[0x21]) * pfVar5[0x24]
                    );
      auVar25._12_4_ =
           fVar29 + fVar43 * fVar44 *
                    (fVar11 * (fVar23 - pfVar5[0x23]) - (fVar23 - pfVar5[0x23]) * fVar11);
    }
    auVar34 = maxps(ZEXT816(0),auVar25);
    auVar38 = minps(ZEXT416(0),auVar25);
    local_328 = auVar34._0_4_ + auVar39._0_4_;
    fStack_324 = auVar34._4_4_ + auVar39._4_4_;
    fStack_320 = auVar34._8_4_ + auVar39._8_4_;
    fStack_31c = auVar34._12_4_ + auVar39._12_4_;
    local_338 = auVar38._0_4_ + auVar42._0_4_;
    fStack_334 = auVar38._4_4_ + auVar42._4_4_;
    fStack_330 = auVar38._8_4_ + auVar42._8_4_;
    fStack_32c = auVar38._12_4_ + auVar42._12_4_;
  }
  uVar16 = auVar40._8_8_;
  auVar8._4_4_ = -(uint)(*(float *)(this + 0x24) <= fStack_334 &&
                        fStack_324 <= *(float *)(this + 0x34));
  auVar8._0_4_ = -(uint)(*(float *)(this + 0x20) <= local_338 &&
                        local_328 <= *(float *)(this + 0x30));
  auVar8._8_4_ = -(uint)(*(float *)(this + 0x28) <= fStack_330 &&
                        fStack_320 <= *(float *)(this + 0x38));
  auVar8._12_4_ =
       -(uint)(*(float *)(this + 0x2c) <= fStack_32c && fStack_31c <= *(float *)(this + 0x3c));
  uVar13 = movmskps(auVar40._0_4_,auVar8);
  bVar19 = (uVar13 & 7) == 7;
  if (!bVar19) {
    auVar40 = minps(ZEXT816(0),auVar25);
    auVar25 = maxps(auVar25,ZEXT816(0));
    auVar41._0_4_ = auVar40._0_4_ * -2.0;
    auVar41._4_4_ = auVar40._4_4_ * -2.0;
    auVar41._8_4_ = auVar40._8_4_ * -2.0;
    auVar41._12_4_ = auVar40._12_4_ * -2.0;
    auVar26._0_4_ = auVar25._0_4_ * -2.0;
    auVar26._4_4_ = auVar25._4_4_ * -2.0;
    auVar26._8_4_ = auVar25._8_4_ * -2.0;
    auVar26._12_4_ = auVar25._12_4_ * -2.0;
    auVar9._4_4_ = fVar35 * 0.4;
    auVar9._0_4_ = fVar33 * 0.4;
    auVar9._8_4_ = fVar36 * 0.4;
    auVar9._12_4_ = fVar37 * 0.4;
    auVar40 = minps(auVar41,auVar9);
    auVar10._8_4_ = -(fVar36 * 0.4);
    auVar10._0_8_ = CONCAT44(fVar35 * 0.4,fVar33 * 0.4) ^ 0x8000000080000000;
    auVar10._12_4_ = -(fVar37 * 0.4);
    auVar25 = maxps(auVar26,auVar10);
    local_328 = local_328 + fVar30 + auVar40._0_4_;
    fStack_324 = fStack_324 + fVar31 + auVar40._4_4_;
    fStack_320 = fStack_320 + fVar32 + auVar40._8_4_;
    fStack_31c = fStack_31c + 0.0 + auVar40._12_4_;
    local_338 = (local_338 - fVar30) + auVar25._0_4_;
    fStack_334 = (fStack_334 - fVar31) + auVar25._4_4_;
    fStack_330 = (fStack_330 - fVar32) + auVar25._8_4_;
    fStack_32c = (fStack_32c - 0.0) + auVar25._12_4_;
    *(float *)(this + 0x30) = local_328;
    *(float *)(this + 0x34) = fStack_324;
    *(float *)(this + 0x38) = fStack_320;
    *(float *)(this + 0x3c) = fStack_31c;
    *(float *)(this + 0x20) = local_338;
    *(float *)(this + 0x24) = fStack_334;
    *(float *)(this + 0x28) = fStack_330;
    *(float *)(this + 0x2c) = fStack_32c;
    (**(code **)(**(long **)param_2 + 0x98))(*(long **)param_2,&local_338,&local_248);
    uVar16 = extraout_RDX;
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar18 = *(undefined8 **)(lVar2 + 8);
  if (puVar18 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar18 = "StNarrow";
    uVar7 = rdtsc();
    uVar16 = uVar7 >> 0x20;
    *(int *)(puVar18 + 1) = (int)uVar7;
    puVar18 = puVar18 + 2;
    *(undefined8 **)(lVar2 + 8) = puVar18;
  }
  if (bVar19) {
    uVar15 = (**(code **)(**(long **)param_2 + 0x80))(*(long **)param_2,puVar18,uVar16);
    hkAgent1nMachine_Process(this + 0x40,&local_2d8,uVar15,0,param_4);
  }
  else {
    iVar17 = local_240 + 3;
    if (-1 < local_240) {
      iVar17 = local_240;
    }
    iVar1 = *(int *)(this + 0x48);
    plVar14 = (long *)hkMemorySystem::getInstance();
    cVar12 = (**(code **)(*plVar14 + 0x48))(plVar14,(((iVar17 >> 2) + 1) - iVar1) * 0x200);
    if (cVar12 == '\0') {
      hkSetOutOfMemoryState(1);
      lVar2 = *(long *)*in_FS_OFFSET;
      puVar18 = *(undefined8 **)(lVar2 + 8);
      if (puVar18 < *(undefined8 **)(lVar2 + 0x18)) {
        *puVar18 = &DAT_014f5411;
        uVar15 = rdtsc();
        *(int *)(puVar18 + 1) = (int)uVar15;
        *(undefined8 **)(lVar2 + 8) = puVar18 + 2;
      }
      goto LAB_011f3828;
    }
    if (1 < local_240) {
      hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
                (local_248,0,local_240 + -1);
    }
    uVar15 = (**(code **)(**(long **)param_2 + 0x80))();
    hkAgent1nMachine_Process(this + 0x40,&local_2d8,uVar15,local_248,param_4);
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar18 = *(undefined8 **)(lVar2 + 8);
  if (puVar18 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar18 = &DAT_014f5411;
    uVar15 = rdtsc();
    *(int *)(puVar18 + 1) = (int)uVar15;
    *(undefined8 **)(lVar2 + 8) = puVar18 + 2;
  }
LAB_011f3828:
  local_240 = 0;
  if (-1 < local_23c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_248,local_23c << 2);
  }
  return;
}

