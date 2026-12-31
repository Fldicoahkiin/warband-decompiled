// hkpBvTreeAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x11f0c40

/* WARNING: Removing unreachable block (ram,0x011f0fc0) */
/* WARNING: Removing unreachable block (ram,0x011f0ee8) */
/* hkpBvTreeAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput
   const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpBvTreeAgent::processCollision
          (hkpBvTreeAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  uint *puVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 uVar5;
  hkLifoAllocator *phVar6;
  long *plVar7;
  ulong uVar8;
  float fVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  uint *puVar15;
  long lVar16;
  long *plVar17;
  uint *extraout_RAX;
  undefined8 uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  ulong extraout_RDX;
  uint *puVar23;
  int iVar24;
  uint uVar25;
  undefined8 *puVar26;
  long lVar27;
  int iVar28;
  hkpBvTreeAgent *phVar29;
  uint *puVar30;
  uint *puVar31;
  undefined4 *puVar32;
  uint *puVar33;
  undefined4 *puVar34;
  undefined8 *in_FS_OFFSET;
  float fVar35;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar43;
  float fVar44;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float fVar51;
  float fVar52;
  float fVar55;
  float fVar56;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar59;
  float fVar60;
  float fVar61;
  float local_4e8;
  float fStack_4e4;
  float fStack_4e0;
  float fStack_4dc;
  float local_4d8;
  float fStack_4d4;
  float fStack_4d0;
  float fStack_4cc;
  uint *local_4c8;
  uint local_4c0;
  uint local_4bc;
  uint *local_4b8;
  uint local_4b0;
  uint *local_488;
  uint local_480;
  uint local_47c;
  undefined8 local_478;
  hkpCdBody *local_470;
  long *local_278;
  long local_270;
  uint local_268;
  undefined8 local_260;
  hkpCdBody *local_258;
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  lVar27 = *(long *)*in_FS_OFFSET;
  puVar26 = *(undefined8 **)(lVar27 + 8);
  if (puVar26 < *(undefined8 **)(lVar27 + 0x18)) {
    *puVar26 = "LtBvTree";
    puVar26[2] = "StQueryTree";
    uVar14 = rdtsc();
    *(int *)(puVar26 + 1) = (int)uVar14;
    *(undefined8 **)(lVar27 + 8) = puVar26 + 3;
  }
  local_488 = (uint *)&local_478;
  local_480 = 0;
  local_47c = 0x80000080;
  uVar14 = *(undefined8 *)(param_4 + 8);
  hkTransformf::setMulInverseMul
            ((hkTransformf *)&local_4c8,*(hkTransformf **)(param_2 + 0x10),
             *(hkTransformf **)(param_1 + 0x10));
  pfVar3 = *(float **)(param_2 + 0x10);
  fVar52 = *(float *)(param_3 + 0x68);
  lVar27 = *(long *)(param_1 + 0x10);
  fVar49 = pfVar3[0x17];
  fVar44 = *(float *)(lVar27 + 0x5c);
  fVar55 = pfVar3[0x28];
  fVar56 = *(float *)(lVar27 + 0xa0);
  fVar43 = (*(float *)(lVar27 + 0x40) - *(float *)(lVar27 + 0x50)) * fVar44 * fVar52 +
           (pfVar3[0x14] - pfVar3[0x10]) * fVar49 * fVar52;
  fVar47 = (*(float *)(lVar27 + 0x44) - *(float *)(lVar27 + 0x54)) * fVar44 * fVar52 +
           (pfVar3[0x15] - pfVar3[0x11]) * fVar49 * fVar52;
  fVar49 = (*(float *)(lVar27 + 0x48) - *(float *)(lVar27 + 0x58)) * fVar44 * fVar52 +
           (pfVar3[0x16] - pfVar3[0x12]) * fVar49 * fVar52;
  fVar52 = pfVar3[0x27];
  phVar29 = (hkpBvTreeAgent *)0x0;
  if (m_useAabbCaching != '\0') {
    phVar29 = this + 0x30;
  }
  fVar44 = fVar43 * *pfVar3 + pfVar3[1] * fVar47 + pfVar3[2] * fVar49;
  fVar48 = fVar43 * pfVar3[4] + pfVar3[5] * fVar47 + pfVar3[6] * fVar49;
  fVar50 = fVar43 * pfVar3[8] + pfVar3[9] * fVar47 + pfVar3[10] * fVar49;
  fVar43 = fVar43 * pfVar3[9] + pfVar3[0xb] * fVar47 + pfVar3[0xb] * fVar49;
  fVar49 = *(float *)(param_3 + 0x10);
  fVar47 = fVar49 * (float)0x3f000000;
  fVar51 = fVar49 * (float)0x3f000000;
  fVar49 = fVar49 * (float)0x3f000000;
  if (*(int *)(*(long *)(param_3 + 0x70) + 0x10) == 0) {
    lVar27 = (**(code **)(**(long **)param_1 + 0x30))(*(long **)param_1,&local_4c8,&local_4e8);
    fVar52 = local_4d8 - local_4e8;
    fVar55 = fStack_4d4 - fStack_4e4;
    fVar56 = fStack_4d0 - fStack_4e0;
    fVar59 = fStack_4cc - fStack_4dc;
    auVar45._4_4_ = fVar48;
    auVar45._0_4_ = fVar44;
    auVar45._8_4_ = fVar50;
    auVar45._12_4_ = fVar43;
  }
  else {
    (**(code **)(**(long **)param_1 + 0x30))(*(long **)param_1,&local_4c8,&local_4e8);
    pfVar4 = *(float **)(param_2 + 0x10);
    fVar59 = fVar56 + fVar47 + fVar55 * fVar52 * fVar52;
    fVar60 = fVar56 + fVar51 + fVar55 * fVar52 * fVar52;
    fVar61 = fVar56 + fVar49 + fVar55 * fVar52 * fVar52;
    auVar45._4_4_ = fVar48;
    auVar45._0_4_ = fVar44;
    auVar45._8_4_ = fVar50;
    auVar45._12_4_ = fVar43;
    fVar52 = *(float *)(lVar27 + 0x50) - pfVar4[0xc];
    fVar55 = *(float *)(lVar27 + 0x54) - pfVar4[0xd];
    fVar56 = *(float *)(lVar27 + 0x58) - pfVar4[0xe];
    fVar9 = pfVar3[0x27];
    fVar35 = fVar52 * *pfVar4 + pfVar4[1] * fVar55 + pfVar4[2] * fVar56;
    fVar40 = fVar52 * pfVar4[4] + pfVar4[5] * fVar55 + pfVar4[6] * fVar56;
    fVar41 = fVar52 * pfVar4[8] + pfVar4[9] * fVar55 + pfVar4[10] * fVar56;
    fVar42 = fVar52 * pfVar4[9] + pfVar4[0xb] * fVar55 + pfVar4[0xb] * fVar56;
    auVar36._0_4_ = fVar35 + fVar59;
    auVar36._4_4_ = fVar40 + fVar60;
    auVar36._8_4_ = fVar41 + fVar61;
    auVar36._12_4_ = fVar42 + 0.0;
    auVar58._0_4_ = fVar35 - fVar59;
    auVar58._4_4_ = fVar40 - fVar60;
    auVar58._8_4_ = fVar41 - fVar61;
    auVar58._12_4_ = fVar42 - 0.0;
    auVar53._4_4_ = fStack_4d4;
    auVar53._0_4_ = local_4d8;
    auVar53._8_4_ = fStack_4d0;
    auVar53._12_4_ = fStack_4cc;
    auVar53 = minps(auVar36,auVar53);
    auVar57._4_4_ = fStack_4e4;
    auVar57._0_4_ = local_4e8;
    auVar57._8_4_ = fStack_4e0;
    auVar57._12_4_ = fStack_4dc;
    auVar57 = maxps(auVar58,auVar57);
    fVar52 = auVar53._0_4_ - auVar57._0_4_;
    fVar55 = auVar53._4_4_ - auVar57._4_4_;
    fVar56 = auVar53._8_4_ - auVar57._8_4_;
    fVar59 = auVar53._12_4_ - auVar57._12_4_;
    if (0.0 < fVar9) {
      fVar61 = pfVar3[0x17];
      fVar60 = *(float *)(param_3 + 0x68);
      auVar45._0_4_ =
           fVar44 + fVar60 * fVar61 *
                    (pfVar3[0x26] * (fVar40 - pfVar3[0x21]) - (fVar41 - pfVar3[0x22]) * pfVar3[0x25]
                    );
      auVar45._4_4_ =
           fVar48 + fVar60 * fVar61 *
                    (pfVar3[0x24] * (fVar41 - pfVar3[0x22]) - (fVar35 - pfVar3[0x20]) * pfVar3[0x26]
                    );
      auVar45._8_4_ =
           fVar50 + fVar60 * fVar61 *
                    (pfVar3[0x25] * (fVar35 - pfVar3[0x20]) - (fVar40 - pfVar3[0x21]) * pfVar3[0x24]
                    );
      auVar45._12_4_ =
           fVar43 + fVar60 * fVar61 *
                    (fVar9 * (fVar42 - pfVar3[0x23]) - (fVar42 - pfVar3[0x23]) * fVar9);
    }
    auVar36 = maxps(ZEXT816(0),auVar45);
    auVar58 = minps(ZEXT416(0),auVar45);
    local_4d8 = auVar36._0_4_ + auVar53._0_4_;
    fStack_4d4 = auVar36._4_4_ + auVar53._4_4_;
    fStack_4d0 = auVar36._8_4_ + auVar53._8_4_;
    fStack_4cc = auVar36._12_4_ + auVar53._12_4_;
    local_4e8 = auVar58._0_4_ + auVar57._0_4_;
    fStack_4e4 = auVar58._4_4_ + auVar57._4_4_;
    fStack_4e0 = auVar58._8_4_ + auVar57._8_4_;
    fStack_4dc = auVar58._12_4_ + auVar57._12_4_;
  }
  if (phVar29 != (hkpBvTreeAgent *)0x0) {
    auVar37._0_4_ =
         -(uint)(local_4d8 <= *(float *)(phVar29 + 0x10) && *(float *)phVar29 <= local_4e8);
    auVar37._4_4_ =
         -(uint)(fStack_4d4 <= *(float *)(phVar29 + 0x14) && *(float *)(phVar29 + 4) <= fStack_4e4);
    auVar37._8_4_ =
         -(uint)(fStack_4d0 <= *(float *)(phVar29 + 0x18) && *(float *)(phVar29 + 8) <= fStack_4e0);
    auVar37._12_4_ =
         -(uint)(fStack_4cc <= *(float *)(phVar29 + 0x1c) && *(float *)(phVar29 + 0xc) <= fStack_4dc
                );
    uVar11 = movmskps((int)lVar27,auVar37);
    if ((uVar11 & 7) == 7) goto LAB_011f1558;
    auVar57 = minps(ZEXT416(0),auVar45);
    auVar45 = maxps(auVar45,ZEXT816(0));
    auVar38._0_4_ = fVar52 * 0.4;
    auVar38._4_4_ = fVar55 * 0.4;
    auVar38._8_4_ = fVar56 * 0.4;
    auVar38._12_4_ = fVar59 * 0.4;
    auVar46._0_4_ = auVar45._0_4_ * -2.0;
    auVar46._4_4_ = auVar45._4_4_ * -2.0;
    auVar46._8_4_ = auVar45._8_4_ * -2.0;
    auVar46._12_4_ = auVar45._12_4_ * -2.0;
    auVar54._0_4_ = auVar57._0_4_ * -2.0;
    auVar54._4_4_ = auVar57._4_4_ * -2.0;
    auVar54._8_4_ = auVar57._8_4_ * -2.0;
    auVar54._12_4_ = auVar57._12_4_ * -2.0;
    auVar57 = minps(auVar54,auVar38);
    uVar22 = CONCAT44(auVar38._4_4_,-auVar38._0_4_);
    auVar39._0_8_ = uVar22 ^ 0x8000000000000000;
    auVar39._8_4_ = -auVar38._8_4_;
    auVar39._12_4_ = -auVar38._12_4_;
    auVar45 = maxps(auVar46,auVar39);
    local_4d8 = fVar47 + local_4d8 + auVar57._0_4_;
    fStack_4d4 = fVar51 + fStack_4d4 + auVar57._4_4_;
    fStack_4d0 = fVar49 + fStack_4d0 + auVar57._8_4_;
    fStack_4cc = fStack_4cc + 0.0 + auVar57._12_4_;
    local_4e8 = (local_4e8 - fVar47) + auVar45._0_4_;
    fStack_4e4 = (fStack_4e4 - fVar51) + auVar45._4_4_;
    fStack_4e0 = (fStack_4e0 - fVar49) + auVar45._8_4_;
    fStack_4dc = (fStack_4dc - 0.0) + auVar45._12_4_;
    *(float *)phVar29 = local_4e8;
    *(float *)(phVar29 + 4) = fStack_4e4;
    *(float *)(phVar29 + 8) = fStack_4e0;
    *(float *)(phVar29 + 0xc) = fStack_4dc;
    *(float *)(phVar29 + 0x10) = local_4d8;
    *(float *)(phVar29 + 0x14) = fStack_4d4;
    *(float *)(phVar29 + 0x18) = fStack_4d0;
    *(float *)(phVar29 + 0x1c) = fStack_4cc;
  }
  (**(code **)(**(long **)param_2 + 0x98))(*(long **)param_2,&local_4e8,&local_488);
  local_278 = (long *)(**(code **)(**(long **)param_2 + 0x80))();
  local_260 = *(undefined8 *)(param_2 + 0x10);
  local_258 = param_2;
  if (m_useFastUpdate == '\0') {
    if (1 < (int)local_480) {
      hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
                (local_488,0,local_480 - 1);
    }
    uVar11 = local_480;
    puVar15 = local_488;
    local_4c8 = (uint *)0x0;
    local_4c0 = 0;
    local_4bc = 0x80000000;
    puVar31 = *(uint **)(this + 0x18);
    uVar5 = *(undefined8 *)(this + 0x10);
    puVar30 = puVar31 + (long)*(int *)(this + 0x20) * 4;
    puVar23 = local_488 + (int)local_480;
    local_4b0 = local_480;
    if (local_480 == 0) {
      local_4c8 = (uint *)0x0;
      local_4bc = 0x80000000;
      local_4b8 = (uint *)0x0;
      uVar25 = local_480;
    }
    else {
      phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
      uVar25 = local_480 * 0x10 + 0x7f & 0xffffff80;
      local_4b8 = *(uint **)(phVar6 + 0x18);
      if ((*(int *)(phVar6 + 0x10) < (int)uVar25) ||
         (*(ulong *)(phVar6 + 0x20) < (ulong)((long)(int)uVar25 + (long)local_4b8))) {
        hkLifoAllocator::allocateFromNewSlab(phVar6,uVar25);
        local_4b8 = extraout_RAX;
      }
      else {
        *(long *)(phVar6 + 0x18) = (long)(int)uVar25 + (long)local_4b8;
      }
      uVar25 = local_480;
      local_4bc = uVar11 | 0x80000000;
      uVar11 = uVar11 & 0x3fffffff;
      local_4c8 = local_4b8;
      if ((int)uVar11 < (int)local_480) {
        uVar11 = uVar11 * 2;
        uVar21 = local_480;
        if ((int)local_480 <= (int)uVar11) {
          uVar21 = uVar11;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_4c8,uVar21,0x10);
      }
    }
    plVar17 = local_278;
    puVar33 = local_4c8;
    local_4c0 = uVar25;
LAB_011f17f0:
    if (puVar23 != puVar15) {
      while( true ) {
        if (puVar30 == puVar31) goto LAB_011f182f;
        uVar11 = *puVar15;
        if (uVar11 == *puVar31) {
          puVar15 = puVar15 + 1;
          *(undefined8 *)puVar33 = *(undefined8 *)puVar31;
          puVar1 = puVar31 + 2;
          puVar31 = puVar31 + 4;
          *(undefined8 *)(puVar33 + 2) = *(undefined8 *)puVar1;
          puVar33 = puVar33 + 4;
          goto LAB_011f17f0;
        }
        if (uVar11 < *puVar31) break;
        plVar7 = *(long **)(puVar31 + 2);
        if (plVar7 != (long *)0x0) {
          (**(code **)(*plVar7 + 0x48))(plVar7,uVar14);
        }
        puVar31 = puVar31 + 4;
        if (puVar23 == puVar15) goto LAB_011f182f;
      }
      local_270 = (**(code **)(*local_278 + 0x30))(local_278,uVar11,local_248);
      local_268 = uVar11;
      cVar10 = (**(code **)(**(long **)(param_3 + 0x18) + 0x38))
                         (*(long **)(param_3 + 0x18),param_3,param_1,param_2,plVar17,*puVar15);
      if (cVar10 == '\0') {
        uVar18 = hkpNullAgent::getNullAgent();
        *(undefined8 *)(puVar33 + 2) = uVar18;
      }
      else {
        lVar27 = *(long *)param_3 + (ulong)*(byte *)(*(long *)param_1 + 0xc) * 0x23;
        if (*(int *)(param_3 + 0x28) == 0) {
          bVar2 = *(byte *)((ulong)*(byte *)(local_270 + 0xc) + 0x2b0 + lVar27);
        }
        else {
          bVar2 = *(byte *)((ulong)*(byte *)(local_270 + 0xc) + 0x779 + lVar27);
        }
        uVar18 = (**(code **)(*(long *)param_3 + 0xc48 + (ulong)bVar2 * 0x28))
                           (param_1,&local_270,param_3,uVar5);
        *(undefined8 *)(puVar33 + 2) = uVar18;
      }
      uVar11 = *puVar15;
      puVar15 = puVar15 + 1;
      *puVar33 = uVar11;
      puVar33 = puVar33 + 4;
      goto LAB_011f17f0;
    }
LAB_011f182f:
    if (puVar30 != puVar31) {
      do {
        plVar7 = *(long **)(puVar31 + 2);
        if (plVar7 != (long *)0x0) {
          (**(code **)(*plVar7 + 0x48))(plVar7,uVar14);
        }
        puVar31 = puVar31 + 4;
      } while (puVar30 != puVar31);
    }
    uVar11 = local_4c0;
    for (; local_4c0 = uVar11, puVar23 != puVar15; puVar15 = puVar15 + 1) {
      uVar11 = *puVar15;
      local_270 = (**(code **)(*local_278 + 0x30))(local_278,uVar11,local_248);
      local_268 = uVar11;
      cVar10 = (**(code **)(**(long **)(param_3 + 0x18) + 0x38))
                         (*(long **)(param_3 + 0x18),param_3,param_1,param_2,plVar17,*puVar15);
      if (cVar10 == '\0') {
        uVar14 = hkpNullAgent::getNullAgent();
        *(undefined8 *)(puVar33 + 2) = uVar14;
      }
      else {
        lVar27 = *(long *)param_3 + (ulong)*(byte *)(*(long *)param_1 + 0xc) * 0x23;
        if (*(int *)(param_3 + 0x28) == 0) {
          bVar2 = *(byte *)((ulong)*(byte *)(local_270 + 0xc) + 0x2b0 + lVar27);
        }
        else {
          bVar2 = *(byte *)((ulong)*(byte *)(local_270 + 0xc) + 0x779 + lVar27);
        }
        uVar14 = (**(code **)(*(long *)param_3 + 0xc48 + (ulong)bVar2 * 0x28))
                           (param_1,&local_270,param_3,uVar5);
        *(undefined8 *)(puVar33 + 2) = uVar14;
      }
      *puVar33 = *puVar15;
      puVar33 = puVar33 + 4;
      uVar11 = local_4c0;
    }
    uVar25 = *(uint *)(this + 0x20);
    if ((int)uVar11 <= (int)*(uint *)(this + 0x20)) {
      uVar25 = uVar11;
    }
    if ((int)(*(uint *)(this + 0x24) & 0x3fffffff) < (int)uVar11) {
      uVar21 = (*(uint *)(this + 0x24) & 0x3fffffff) * 2;
      uVar20 = uVar11;
      if ((int)uVar11 <= (int)uVar21) {
        uVar20 = uVar21;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,uVar20,0x10);
    }
    lVar27 = *(long *)(this + 0x18);
    if (0 < (int)uVar25) {
      lVar13 = 0;
      do {
        *(undefined8 *)(lVar27 + lVar13) = *(undefined8 *)((long)local_4c8 + lVar13);
        *(undefined8 *)(lVar27 + 8 + lVar13) = *(undefined8 *)((long)local_4c8 + lVar13 + 8);
        lVar13 = lVar13 + 0x10;
      } while (lVar13 != ((ulong)(uVar25 - 1) + 1) * 0x10);
      lVar27 = *(long *)(this + 0x18);
    }
    lVar13 = (long)(int)uVar25 * 0x10;
    if (0 < (int)(uVar11 - uVar25)) {
      lVar16 = 0;
      do {
        *(undefined8 *)(lVar27 + lVar13 + lVar16) =
             *(undefined8 *)((long)local_4c8 + lVar16 + lVar13);
        *(undefined8 *)(lVar27 + lVar13 + 8 + lVar16) =
             *(undefined8 *)((long)local_4c8 + lVar16 + lVar13 + 8);
        lVar16 = lVar16 + 0x10;
      } while (lVar16 != ((ulong)((uVar11 - uVar25) - 1) + 1) * 0x10);
    }
    uVar25 = 0;
    if (local_4b8 != local_4c8) {
      uVar25 = local_4c0;
    }
    *(uint *)(this + 0x20) = uVar11;
    uVar11 = local_4b0 * 0x10 + 0x7f & 0xffffff80;
    phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar6 + 0x10) < (int)uVar11) ||
        (*(long *)(phVar6 + 0x18) != (long)(int)uVar11 + (long)local_4b8)) ||
       (local_4b8 == *(uint **)(phVar6 + 0x28))) {
      local_4c0 = uVar25;
      hkLifoAllocator::slowBlockFree(phVar6,local_4b8,uVar11);
    }
    else {
      *(uint **)(phVar6 + 0x18) = local_4b8;
    }
    local_4c0 = 0;
    if (-1 < (int)local_4bc) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_4c8,local_4bc << 4);
    }
  }
  else {
    uVar5 = *(undefined8 *)(this + 0x10);
    uVar11 = *(uint *)(this + 0x20);
    phVar29 = this + 0x18;
    puVar15 = *(uint **)(this + 0x18);
    puVar23 = puVar15 + (long)(int)uVar11 * 4;
    puVar31 = local_488 + (int)local_480;
    if (puVar15 != puVar23) {
      puVar30 = local_488;
      do {
        if ((puVar31 == puVar30) || (*puVar15 != *puVar30)) {
          puVar30 = local_488;
          if (puVar31 != local_488) {
            uVar11 = *local_488;
            while (*puVar15 != uVar11) {
              puVar30 = puVar30 + 1;
              if (puVar31 == puVar30) goto LAB_011f1143;
              uVar11 = *puVar30;
            }
            goto LAB_011f19c8;
          }
LAB_011f1143:
          (**(code **)(**(long **)(puVar15 + 2) + 0x48))(*(long **)(puVar15 + 2),uVar14);
          lVar27 = *(long *)phVar29;
          iVar24 = *(int *)(this + 0x20);
          *(int *)(this + 0x20) = iVar24 + -1;
          iVar12 = (int)((long)puVar15 - lVar27 >> 4);
          iVar24 = ((iVar24 + -1) - iVar12) * 0x10;
          lVar13 = 0;
          if (0 < iVar24) {
            do {
              *(undefined8 *)(lVar27 + (long)iVar12 * 0x10 + lVar13) =
                   *(undefined8 *)(((long)iVar12 + 1) * 0x10 + lVar27 + lVar13);
              lVar13 = lVar13 + 8;
            } while ((int)lVar13 < iVar24);
          }
          puVar15 = puVar15 + -4;
          puVar23 = puVar23 + -4;
        }
        else {
LAB_011f19c8:
          puVar30 = puVar30 + 1;
        }
        puVar15 = puVar15 + 4;
      } while (puVar15 != puVar23);
      uVar11 = *(uint *)(this + 0x20);
    }
    plVar17 = local_278;
    if (local_480 != uVar11) {
      puVar31 = *(uint **)(this + 0x18);
      puVar23 = local_488 + (int)local_480;
      puVar15 = puVar31 + (long)(int)uVar11 * 4;
      if (local_488 != puVar23) {
        puVar30 = local_488;
        do {
          if (puVar31 == puVar15) {
            iVar24 = *(int *)(this + 0x20) + 1;
            iVar12 = (int)((long)puVar30 - (long)local_488 >> 2);
            iVar28 = *(int *)(this + 0x20) - iVar12;
            lVar27 = (long)iVar12;
            uVar11 = *(uint *)(this + 0x24) & 0x3fffffff;
            if ((int)uVar11 < iVar24) {
LAB_011f1396:
              iVar19 = iVar24;
              if (iVar24 <= (int)(uVar11 * 2)) {
                iVar19 = uVar11 * 2;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar29,iVar19,0x10
                        );
              lVar27 = (long)iVar12;
            }
LAB_011f1240:
            hkMemUtil::memMove((void *)(*(long *)phVar29 + (lVar27 + 1) * 0x10),
                               (void *)(*(long *)phVar29 + lVar27 * 0x10),iVar28 << 4);
            *(int *)(this + 0x20) = iVar24;
            uVar11 = *puVar30;
            puVar31 = (uint *)(*(long *)phVar29 + lVar27 * 0x10);
            local_270 = (**(code **)(*local_278 + 0x30))(local_278,uVar11,local_248);
            local_268 = uVar11;
            cVar10 = (**(code **)(**(long **)(param_3 + 0x18) + 0x38))
                               (*(long **)(param_3 + 0x18),param_3,param_1,param_2,plVar17,*puVar30)
            ;
            if (cVar10 == '\0') {
              uVar14 = hkpNullAgent::getNullAgent();
              *(undefined8 *)(puVar31 + 2) = uVar14;
            }
            else {
              lVar27 = *(long *)param_3 + (ulong)*(byte *)(*(long *)param_1 + 0xc) * 0x23;
              if (*(int *)(param_3 + 0x28) == 0) {
                bVar2 = *(byte *)((ulong)*(byte *)(local_270 + 0xc) + 0x2b0 + lVar27);
              }
              else {
                bVar2 = *(byte *)((ulong)*(byte *)(local_270 + 0xc) + 0x779 + lVar27);
              }
              uVar14 = (**(code **)(*(long *)param_3 + 0xc48 + (ulong)bVar2 * 0x28))
                                 (param_1,&local_270,param_3,uVar5);
              *(undefined8 *)(puVar31 + 2) = uVar14;
            }
            *puVar31 = *puVar30;
            puVar15 = (uint *)((long)*(int *)(this + 0x20) * 0x10 + *(long *)phVar29);
          }
          else if (*puVar31 != *puVar30) {
            iVar24 = *(int *)(this + 0x20) + 1;
            iVar12 = (int)((long)puVar30 - (long)local_488 >> 2);
            iVar28 = *(int *)(this + 0x20) - iVar12;
            lVar27 = (long)iVar12;
            uVar11 = *(uint *)(this + 0x24) & 0x3fffffff;
            if ((int)uVar11 < iVar24) goto LAB_011f1396;
            goto LAB_011f1240;
          }
          puVar31 = puVar31 + 4;
          puVar30 = puVar30 + 1;
        } while (puVar23 != puVar30);
      }
    }
  }
LAB_011f1558:
  uVar22 = (ulong)local_47c;
  local_480 = 0;
  if (-1 < (int)local_47c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_488,local_47c << 2);
    uVar22 = extraout_RDX;
  }
  puVar34 = *(undefined4 **)(this + 0x18);
  local_478 = *(undefined8 *)(param_2 + 0x10);
  puVar32 = puVar34 + (long)*(int *)(this + 0x20) * 4;
  lVar27 = *(long *)*in_FS_OFFSET;
  puVar26 = *(undefined8 **)(lVar27 + 8);
  if (puVar26 < *(undefined8 **)(lVar27 + 0x18)) {
    *puVar26 = "StNarrowPhase";
    uVar8 = rdtsc();
    uVar22 = uVar8 >> 0x20;
    *(int *)(puVar26 + 1) = (int)uVar8;
    puVar26 = puVar26 + 2;
    *(undefined8 **)(lVar27 + 8) = puVar26;
  }
  local_470 = param_2;
  plVar17 = (long *)(**(code **)(**(long **)param_2 + 0x80))(*(long **)param_2,puVar26,uVar22);
  for (; puVar34 != puVar32; puVar34 = puVar34 + 4) {
    local_488 = (uint *)(**(code **)(*plVar17 + 0x30))(plVar17,*puVar34,&local_278);
    local_480 = *puVar34;
    (**(code **)(**(long **)(puVar34 + 2) + 0x40))
              (*(long **)(puVar34 + 2),param_1,&local_488,param_3,param_4);
  }
  lVar27 = *(long *)*in_FS_OFFSET;
  puVar26 = *(undefined8 **)(lVar27 + 8);
  if (puVar26 < *(undefined8 **)(lVar27 + 0x18)) {
    *puVar26 = &DAT_014f5411;
    uVar14 = rdtsc();
    *(int *)(puVar26 + 1) = (int)uVar14;
    *(undefined8 **)(lVar27 + 8) = puVar26 + 2;
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

