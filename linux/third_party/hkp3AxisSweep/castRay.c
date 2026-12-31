// hkp3AxisSweep::castRay(hkpBroadPhase::hkpCastRayInput const&, hkpBroadPhaseCastCollector*, int) const  Linux 0x11de9f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkp3AxisSweep::castRay(hkpBroadPhase::hkpCastRayInput const&, hkpBroadPhaseCastCollector*, int)
   const */

void __thiscall
hkp3AxisSweep::castRay
          (hkp3AxisSweep *this,hkpCastRayInput *param_1,hkpBroadPhaseCastCollector *param_2,
          int param_3)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  hkLifoAllocator *phVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ushort *puVar13;
  ulong uVar14;
  ushort *puVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  uint uVar18;
  undefined1 (*pauVar19) [16];
  float *pfVar20;
  ulong uVar21;
  ulong uVar22;
  hkpBroadPhaseCastCollector *phVar23;
  long lVar24;
  long lVar25;
  int iVar26;
  byte bVar27;
  hkp3AxisSweep *phVar28;
  ushort *puVar29;
  undefined8 *in_FS_OFFSET;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar41;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar48 [16];
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float *local_158;
  float *local_148;
  uint local_f4;
  uint local_dc;
  undefined1 local_d8 [16];
  float local_c8 [4];
  float local_b8 [4];
  undefined1 local_a8 [16];
  ushort *local_98 [4];
  ushort *local_78 [4];
  long local_58 [5];
  
  pauVar17 = (undefined1 (*) [16])0x0;
  auVar31._0_4_ = (*(float *)param_1 + *(float *)(this + 0x50)) * *(float *)(this + 0x70);
  auVar31._4_4_ = (*(float *)(param_1 + 4) + *(float *)(this + 0x54)) * *(float *)(this + 0x74);
  auVar31._8_4_ = (*(float *)(param_1 + 8) + *(float *)(this + 0x58)) * *(float *)(this + 0x78);
  auVar31._12_4_ = (*(float *)(param_1 + 0xc) + *(float *)(this + 0x5c)) * *(float *)(this + 0x7c);
  auVar31 = minps(auVar31,s_MaxVal);
  auVar31 = maxps(auVar31,ZEXT816(0));
  iVar8 = *(int *)(this + 0xb8);
  auVar39._4_4_ = -(uint)((float)0x4f000000 <= auVar31._4_4_);
  auVar39._0_4_ = -(uint)((float)0x4f000000 <= auVar31._0_4_);
  auVar39._8_4_ = -(uint)((float)0x4f000000 <= auVar31._8_4_);
  auVar39._12_4_ = -(uint)((float)0x4f000000 <= auVar31._12_4_);
  auVar32._0_4_ = (int)auVar31._0_4_;
  auVar32._4_4_ = (int)auVar31._4_4_;
  auVar32._8_4_ = (int)auVar31._8_4_;
  auVar32._12_4_ = (int)auVar31._12_4_;
  local_d8 = auVar39 ^ auVar32;
  if (iVar8 + 0x10U != 0) {
    local_dc = iVar8 + 0x10U;
    pauVar17 = (undefined1 (*) [16])
               (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                         (&hkContainerTempAllocator::s_alloc,&local_dc);
    local_f4 = local_dc;
    iVar8 = *(int *)(this + 0xb8);
    if (local_dc != 0) goto LAB_011dea6e;
  }
  local_f4 = 0x80000000;
LAB_011dea6e:
  iVar8 = iVar8 >> 4;
  pauVar19 = pauVar17;
  if (-1 < iVar8) {
    do {
      iVar8 = iVar8 + -1;
      *(undefined8 *)*pauVar19 = 0;
      *(undefined8 *)(*pauVar19 + 8) = 0;
      pauVar19 = pauVar19 + 1;
    } while (iVar8 != -1);
  }
  bVar27 = 0x11;
  phVar28 = this + 0xc0;
  if (*(hkp3AxisSweep **)(param_1 + 0x28) != (hkp3AxisSweep *)0x0) {
    phVar28 = *(hkp3AxisSweep **)(param_1 + 0x28);
  }
  lVar24 = 0;
  do {
    iVar8 = *(int *)(phVar28 + 8);
    lVar3 = *(long *)phVar28;
    uVar9 = *(uint *)(local_d8 + lVar24);
    if (uVar9 < *(ushort *)(lVar3 + (long)(iVar8 >> 1) * 4)) {
      puVar15 = (ushort *)(lVar3 + -0x10 + (long)iVar8 * 4);
      puVar29 = (ushort *)(lVar3 + 4);
      if ((puVar29 < puVar15) && (*(ushort *)(lVar3 + 0x10) <= uVar9)) {
        lVar25 = -(long)puVar29;
        puVar13 = puVar29;
        do {
          (*pauVar17)[puVar13[1]] = (*pauVar17)[puVar13[1]] ^ bVar27;
          puVar29 = puVar13 + 8;
          (*pauVar17)[*(ushort *)((long)puVar13 + lVar3 + 10 + lVar25)] =
               (*pauVar17)[*(ushort *)((long)puVar13 + lVar3 + 10 + lVar25)] ^ bVar27;
          (*pauVar17)[*(ushort *)((long)puVar13 + lVar3 + 0xe + lVar25)] =
               (*pauVar17)[*(ushort *)((long)puVar13 + lVar3 + 0xe + lVar25)] ^ bVar27;
          (*pauVar17)[*(ushort *)((long)puVar13 + lVar3 + 0x12 + lVar25)] =
               (*pauVar17)[*(ushort *)((long)puVar13 + lVar3 + 0x12 + lVar25)] ^ bVar27;
          if (puVar15 <= puVar29) break;
          puVar13 = puVar29;
        } while (*(ushort *)((long)puVar29 + lVar3 + 0x10 + lVar25) <= uVar9);
      }
      uVar1 = *puVar29;
      while (uVar1 <= uVar9) {
        puVar15 = puVar29 + 1;
        puVar29 = puVar29 + 2;
        (*pauVar17)[*puVar15] = (*pauVar17)[*puVar15] ^ bVar27;
        uVar1 = *puVar29;
      }
    }
    else {
      puVar29 = (ushort *)(lVar3 + (long)(iVar8 + -2) * 4);
      if (((ushort *)(lVar3 + 0x10U) <= puVar29) && (uVar9 < puVar29[-6])) {
        puVar15 = puVar29;
        do {
          (*pauVar17)[puVar15[1]] = (*pauVar17)[puVar15[1]] ^ bVar27;
          puVar29 = puVar15 + -8;
          (*pauVar17)[puVar15[-1]] = (*pauVar17)[puVar15[-1]] ^ bVar27;
          (*pauVar17)[puVar15[-3]] = (*pauVar17)[puVar15[-3]] ^ bVar27;
          (*pauVar17)[puVar15[-5]] = (*pauVar17)[puVar15[-5]] ^ bVar27;
          if (puVar29 < (ushort *)(lVar3 + 0x10U)) break;
          puVar13 = puVar15 + -0xe;
          puVar15 = puVar29;
        } while (uVar9 < *puVar13);
      }
      uVar1 = *puVar29;
      while (uVar9 < uVar1) {
        puVar15 = puVar29 + 1;
        puVar29 = puVar29 + -2;
        (*pauVar17)[*puVar15] = (*pauVar17)[*puVar15] ^ bVar27;
        uVar1 = *puVar29;
      }
      puVar29 = puVar29 + 2;
    }
    *(ushort **)((long)local_98 + lVar24 * 2) = puVar29;
    lVar24 = lVar24 + 4;
    bVar27 = bVar27 * '\x02';
    phVar28 = phVar28 + 0x10;
  } while (lVar24 != 0xc);
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_148 = *(float **)(phVar4 + 0x18);
  uVar9 = *(int *)(param_1 + 0x10) * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)(phVar4 + 0x10) < (int)uVar9) ||
     (uVar14 = (long)local_148 + (long)(int)uVar9, *(ulong *)(phVar4 + 0x20) < uVar14)) {
    local_148 = (float *)hkLifoAllocator::allocateFromNewSlab(phVar4,uVar9);
  }
  else {
    *(ulong *)(phVar4 + 0x18) = uVar14;
  }
  iVar8 = 0;
  pfVar20 = local_148;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      *pfVar20 = 1.0;
      iVar8 = iVar8 + 1;
      pfVar20 = pfVar20 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x10));
  }
  iVar8 = *(int *)(this + 0xb8);
  lVar24 = *(long *)(this + 0xb0);
  for (pauVar19 = pauVar17; pauVar19 < (undefined1 (*) [16])(*pauVar17 + (long)(iVar8 >> 2) * 4 + 4)
      ; pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4)) {
    while ((*(int *)*pauVar19 + 0x1010101U & 0x8080808) == 0) {
      if ((*(int *)(*pauVar19 + 4) + 0x1010101U & 0x8080808) != 0) goto LAB_011decfa;
      if ((*(int *)(*pauVar19 + 8) + 0x1010101U & 0x8080808) == 0) {
        lVar24 = lVar24 + 0x120;
        pauVar19 = (undefined1 (*) [16])(*pauVar19 + 0xc);
      }
      else {
        lVar24 = lVar24 + 0xc0;
        pauVar19 = (undefined1 (*) [16])(*pauVar19 + 8);
      }
      if ((undefined1 (*) [16])(*pauVar17 + (long)(iVar8 >> 2) * 4 + 4) <= pauVar19)
      goto LAB_011ded19;
    }
    if ((((*pauVar19)[0] == 'w') && (uVar14 = *(ulong *)(lVar24 + 0x10), (uVar14 & 1) == 0)) &&
       (0 < *(int *)(param_1 + 0x10))) {
      phVar23 = param_2;
      pfVar20 = local_148;
      iVar11 = 0;
      while( true ) {
        fVar30 = (float)(**(code **)(*(long *)phVar23 + 0x10))(phVar23,uVar14,iVar11);
        fVar52 = *pfVar20;
        if (fVar30 <= *pfVar20) {
          fVar52 = fVar30;
        }
        *pfVar20 = fVar52;
        pfVar20 = pfVar20 + 1;
        if (*(int *)(param_1 + 0x10) <= iVar11 + 1) break;
        uVar14 = *(ulong *)(lVar24 + 0x10);
        phVar23 = phVar23 + param_3;
        iVar11 = iVar11 + 1;
      }
    }
    if ((((*pauVar19)[1] == 'w') && (uVar14 = *(ulong *)(lVar24 + 0x28), (uVar14 & 1) == 0)) &&
       (0 < *(int *)(param_1 + 0x10))) {
      phVar23 = param_2;
      pfVar20 = local_148;
      iVar11 = 0;
      while( true ) {
        fVar30 = (float)(**(code **)(*(long *)phVar23 + 0x10))(phVar23,uVar14,iVar11);
        fVar52 = *pfVar20;
        if (fVar30 <= *pfVar20) {
          fVar52 = fVar30;
        }
        *pfVar20 = fVar52;
        pfVar20 = pfVar20 + 1;
        if (*(int *)(param_1 + 0x10) <= iVar11 + 1) break;
        uVar14 = *(ulong *)(lVar24 + 0x28);
        phVar23 = phVar23 + param_3;
        iVar11 = iVar11 + 1;
      }
    }
    if ((((*pauVar19)[2] == 'w') && (uVar14 = *(ulong *)(lVar24 + 0x40), (uVar14 & 1) == 0)) &&
       (0 < *(int *)(param_1 + 0x10))) {
      pfVar20 = local_148;
      phVar23 = param_2;
      iVar11 = 0;
      while( true ) {
        fVar30 = (float)(**(code **)(*(long *)phVar23 + 0x10))(phVar23,uVar14,iVar11);
        fVar52 = *pfVar20;
        if (fVar30 <= *pfVar20) {
          fVar52 = fVar30;
        }
        *pfVar20 = fVar52;
        pfVar20 = pfVar20 + 1;
        if (*(int *)(param_1 + 0x10) <= iVar11 + 1) break;
        uVar14 = *(ulong *)(lVar24 + 0x40);
        phVar23 = phVar23 + param_3;
        iVar11 = iVar11 + 1;
      }
    }
    if ((((*pauVar19)[3] == 'w') && (uVar14 = *(ulong *)(lVar24 + 0x58), (uVar14 & 1) == 0)) &&
       (0 < *(int *)(param_1 + 0x10))) {
      phVar23 = param_2;
      pfVar20 = local_148;
      iVar11 = 0;
      while( true ) {
        fVar30 = (float)(**(code **)(*(long *)phVar23 + 0x10))(phVar23,uVar14,iVar11);
        fVar52 = *pfVar20;
        if (fVar30 <= *pfVar20) {
          fVar52 = fVar30;
        }
        *pfVar20 = fVar52;
        pfVar20 = pfVar20 + 1;
        if (*(int *)(param_1 + 0x10) <= iVar11 + 1) break;
        uVar14 = *(ulong *)(lVar24 + 0x58);
        phVar23 = phVar23 + param_3;
        iVar11 = iVar11 + 1;
      }
    }
LAB_011decfa:
    lVar24 = lVar24 + 0x60;
  }
LAB_011ded19:
  (*pauVar17)[0] = 0x88;
  auVar32 = _DAT_014e38f0;
  auVar31 = (undefined1  [16])g_vectorfConstants._560_16_;
  iVar8 = *(int *)(this + 0xb8);
  if (*(int *)(param_1 + 0x10) < 1) {
LAB_011df634:
    phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar4 + 0x10) < (int)uVar9) ||
        (*(long *)(phVar4 + 0x18) != (long)local_148 + (long)(int)uVar9)) ||
       (local_148 == *(float **)(phVar4 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar4,local_148,uVar9);
    }
    else {
      *(float **)(phVar4 + 0x18) = local_148;
    }
    if (-1 < (int)local_f4) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,pauVar17,local_f4 & 0x3fffffff);
    }
    return;
  }
  local_158 = local_148;
  uVar14 = ((long)(iVar8 >> 2) * 4 + 3U >> 3) + 1;
  iVar11 = *(int *)(param_1 + 0x20);
  uVar21 = uVar14 >> 1;
  pauVar19 = pauVar17 + uVar21;
  if (uVar21 == 0 || uVar14 < 2) {
    pauVar19 = pauVar17;
  }
  iVar26 = 0;
  auVar39 = (undefined1  [16])g_vectorfConstants._560_16_;
  do {
    fVar30 = *(float *)(this + 0x70);
    fVar41 = *(float *)(this + 0x74);
    fVar5 = *(float *)(this + 0x78);
    fVar6 = *(float *)(this + 0x7c);
    fVar52 = *local_158;
    auVar48._4_4_ = fVar52;
    auVar48._0_4_ = fVar52;
    auVar48._8_4_ = fVar52;
    auVar48._12_4_ = fVar52;
    local_78[0] = local_98[0];
    local_78[1] = local_98[1];
    local_78[2] = local_98[2];
    pfVar20 = (float *)(*(long *)(param_1 + 0x18) + (long)(iVar11 * iVar26));
    auVar37._0_4_ = (*pfVar20 - *(float *)param_1) * fVar30;
    auVar37._4_4_ = (pfVar20[1] - *(float *)(param_1 + 4)) * fVar41;
    auVar37._8_4_ = (pfVar20[2] - *(float *)(param_1 + 8)) * fVar5;
    auVar37._12_4_ = (pfVar20[3] - *(float *)(param_1 + 0xc)) * fVar6;
    auVar39 = rcpps(auVar39,auVar37);
    auVar33._4_4_ = -(uint)(auVar37._4_4_ < 0.0);
    auVar33._0_4_ = -(uint)(auVar37._0_4_ < 0.0);
    auVar33._8_4_ = -(uint)(auVar37._8_4_ < 0.0);
    auVar33._12_4_ = -(uint)(auVar37._12_4_ < 0.0);
    local_c8[0] = (2.0 - auVar37._0_4_ * auVar39._0_4_) * auVar39._0_4_;
    fVar45 = (2.0 - auVar37._4_4_ * auVar39._4_4_) * auVar39._4_4_;
    fVar46 = (2.0 - auVar37._8_4_ * auVar39._8_4_) * auVar39._8_4_;
    fVar47 = (2.0 - auVar37._12_4_ * auVar39._12_4_) * auVar39._12_4_;
    uVar18 = movmskps((int)*(long *)(param_1 + 0x18),auVar33);
    local_c8[1] = fVar45;
    local_c8[2] = fVar46;
    local_c8[3] = fVar47;
    fVar49 = (*(float *)param_1 + *(float *)(this + 0x50)) * fVar30;
    fVar51 = (*(float *)(param_1 + 4) + *(float *)(this + 0x54)) * fVar41;
    fVar53 = (*(float *)(param_1 + 8) + *(float *)(this + 0x58)) * fVar5;
    fVar55 = (*(float *)(param_1 + 0xc) + *(float *)(this + 0x5c)) * fVar6;
    local_168 = auVar31._0_4_;
    fStack_164 = auVar31._4_4_;
    fStack_160 = auVar31._8_4_;
    fStack_15c = auVar31._12_4_;
    fVar50 = (fVar49 - *(float *)(this + 0x100)) * local_c8[0];
    fVar52 = (fVar51 - *(float *)(this + 0x104)) * fVar45;
    fVar54 = (fVar53 - *(float *)(this + 0x108)) * fVar46;
    fVar56 = (fVar55 - *(float *)(this + 0x10c)) * fVar47;
    local_b8[0] = fVar50;
    local_b8[1] = fVar52;
    local_b8[2] = fVar54;
    local_b8[3] = fVar56;
    auVar57._4_4_ =
         -(uint)(ABS(auVar37._4_4_) <
                ABS((*(float *)(this + 0x54) + pfVar20[1]) * fVar41 * fStack_164));
    auVar57._0_4_ =
         -(uint)(ABS(auVar37._0_4_) < ABS((*(float *)(this + 0x50) + *pfVar20) * fVar30 * local_168)
                );
    auVar57._8_4_ =
         -(uint)(ABS(auVar37._8_4_) <
                ABS((*(float *)(this + 0x58) + pfVar20[2]) * fVar5 * fStack_160));
    auVar57._12_4_ =
         -(uint)(ABS(auVar37._12_4_) <
                ABS((*(float *)(this + 0x5c) + pfVar20[3]) * fVar6 * fStack_15c));
    auVar58._4_4_ = -(uint)(ABS(auVar37._4_4_) < ABS(fStack_164 * fVar51));
    auVar58._0_4_ = -(uint)(ABS(auVar37._0_4_) < ABS(local_168 * fVar49));
    auVar58._8_4_ = -(uint)(ABS(auVar37._8_4_) < ABS(fStack_160 * fVar53));
    auVar58._12_4_ = -(uint)(ABS(auVar37._12_4_) < ABS(fStack_15c * fVar55));
    uVar10 = movmskps(iVar11 * iVar26,auVar58 | auVar57);
    if ((uVar10 & 1) == 0) {
      if ((uVar18 & 1) == 0) {
        local_58[0] = 4;
        goto LAB_011def42;
      }
      local_58[0] = -4;
      local_78[0] = local_98[0] + -2;
      if ((uVar10 & 2) == 0) goto LAB_011def4a;
LAB_011df5b0:
      fVar45 = 0.0;
      local_c8[1] = 0.0;
      fVar52 = -2.0;
      local_b8[0] = fVar50;
      local_b8[1] = -2.0;
LAB_011def5f:
      if ((uVar10 & 4) != 0) goto LAB_011df545;
LAB_011def67:
      local_58[2] = 4;
      if ((uVar18 & 4) != 0) {
        local_58[2] = 0xfffffffffffffffc;
        local_78[2] = local_98[2] + -2;
      }
    }
    else {
      local_c8[0] = 0.0;
      fVar50 = -2.0;
      local_b8[0] = -2.0;
LAB_011def42:
      local_b8[0] = fVar50;
      if ((uVar10 & 2) != 0) goto LAB_011df5b0;
LAB_011def4a:
      if ((uVar18 & 2) == 0) {
        local_58[1] = 4;
        goto LAB_011def5f;
      }
      local_78[1] = local_98[1] + -2;
      local_58[1] = 0xfffffffffffffffc;
      if ((uVar10 & 4) == 0) goto LAB_011def67;
LAB_011df545:
      fVar46 = 0.0;
      local_c8[1] = fVar45;
      local_c8[2] = 0.0;
      local_c8[3] = fVar47;
      fVar54 = -2.0;
      local_b8[1] = fVar52;
      local_b8[2] = -2.0;
      local_b8[3] = fVar56;
    }
    uVar10 = (uint)*local_78[2];
    local_a8._0_4_ = (float)*local_78[0] * local_c8[0] - local_b8[0];
    local_a8._4_4_ = (float)*local_78[1] * fVar45 - fVar52;
    local_a8._8_4_ = (float)*local_78[2] * fVar46 - fVar54;
    local_a8._12_4_ = fVar47 * 0.0 - fVar56;
LAB_011df021:
    fVar52 = local_a8._0_4_;
    fVar30 = local_a8._4_4_;
    fVar41 = local_a8._8_4_;
    uVar18 = local_a8._12_4_;
    auVar34._4_4_ = fVar52;
    auVar34._0_4_ = fVar52;
    auVar34._8_4_ = fVar52;
    auVar34._12_4_ = fVar52;
    auVar42._4_4_ = fVar30;
    auVar42._0_4_ = fVar30;
    auVar42._8_4_ = fVar30;
    auVar42._12_4_ = fVar30;
    auVar39 = minps(auVar42,auVar34);
    auVar35._4_4_ = fVar41;
    auVar35._0_4_ = fVar41;
    auVar35._8_4_ = fVar41;
    auVar35._12_4_ = fVar41;
    auVar39 = minps(auVar35,auVar39);
    auVar43._4_4_ = -(uint)(fVar30 <= auVar39._4_4_);
    auVar43._0_4_ = -(uint)(fVar52 <= auVar39._0_4_);
    auVar43._8_4_ = -(uint)(fVar41 <= auVar39._8_4_);
    auVar43._12_4_ = 0;
    iVar11 = movmskps(uVar10,auVar43);
    bVar27 = hkVector4Comparison_maskToFirstIndex[iVar11];
    if (auVar39._0_4_ <= auVar48._0_4_) {
      lVar24 = (long)(int)(uint)bVar27;
      puVar29 = local_78[lVar24];
      uVar12 = 1 << (bVar27 + 4 & 0x1f);
      do {
        uVar1 = puVar29[1];
        bVar7 = (byte)uVar12 ^ (*pauVar17)[uVar1];
        (*pauVar17)[uVar1] = bVar7;
        if (0x6f < bVar7) {
          if (uVar1 == 0) {
            lVar24 = (long)((1 << (bVar27 & 0x1f)) << 2) * 4;
            uVar10 = 0x1444950;
            auVar44._0_4_ = ~(uint)*(ulong *)(&DAT_014e37f0 + lVar24) & (uint)fVar52;
            auVar44._4_4_ = ~*(uint *)(&UNK_014e37f4 + lVar24) & (uint)fVar30;
            auVar44._8_4_ = ~*(uint *)(&UNK_014e37f8 + lVar24) & (uint)fVar41;
            auVar44._12_4_ = ~*(uint *)(&UNK_014e37fc + lVar24) & uVar18;
            auVar40._0_8_ = *(ulong *)(&DAT_014e37f0 + lVar24) & 0x4000000040000000;
            auVar40._8_4_ = *(uint *)(&UNK_014e37f8 + lVar24) & 0x40000000;
            auVar40._12_4_ = *(uint *)(&UNK_014e37fc + lVar24) & 0x40000000;
            local_a8 = auVar40 | auVar44;
            goto LAB_011df021;
          }
          uVar22 = *(ulong *)(*(long *)(this + 0xb0) + (ulong)uVar1 * 0x18 + 0x10);
          if ((uVar22 & 1) == 0) {
            auVar36._0_4_ = (**(code **)(*(long *)param_2 + 0x10))(param_2,uVar22,iVar26);
            auVar36._4_4_ = auVar36._0_4_;
            auVar36._8_4_ = auVar36._0_4_;
            auVar36._12_4_ = auVar36._0_4_;
            auVar48 = minps(auVar48,auVar36);
            uVar12 = uVar12 & 0xff;
          }
        }
        uVar1 = *puVar29;
        puVar29 = (ushort *)((long)local_78[lVar24] + local_58[lVar24]);
        uVar2 = *puVar29;
        uVar10 = (uint)uVar2;
        local_78[lVar24] = puVar29;
      } while (uVar1 == uVar2);
      *(float *)(local_a8 + lVar24 * 4) = (float)uVar2 * local_c8[lVar24] - local_b8[lVar24];
      goto LAB_011df021;
    }
    iVar11 = *(int *)(param_1 + 0x10);
    auVar39 = local_a8;
    if ((iVar26 < iVar11 + -1) &&
       (pauVar17 < (undefined1 (*) [16])(*pauVar17 + (long)(iVar8 >> 2) * 4 + 4))) {
      if (uVar21 == 0 || uVar14 < 2) {
LAB_011df48c:
        pauVar16 = pauVar19;
        do {
          uVar10 = *(uint *)*pauVar16 & 0xf0f0f0f;
          uVar18 = *(uint *)(*pauVar16 + 4) & 0xf0f0f0f;
          *(uint *)*pauVar16 = uVar10 << 4 | uVar10;
          *(uint *)(*pauVar16 + 4) = uVar18 << 4 | uVar18;
          pauVar16 = (undefined1 (*) [16])(*pauVar16 + 8);
        } while (pauVar16 < (undefined1 (*) [16])(*pauVar17 + (long)(iVar8 >> 2) * 4 + 4));
      }
      else {
        uVar22 = 0;
        pauVar16 = pauVar17;
        do {
          uVar22 = uVar22 + 1;
          auVar39 = *pauVar16 & auVar32;
          auVar37 = *pauVar16 & auVar32;
          auVar38._0_4_ = auVar37._0_4_ << 4;
          auVar38._4_4_ = auVar37._4_4_ << 4;
          auVar38._8_4_ = auVar37._8_4_ << 4;
          auVar38._12_4_ = auVar37._12_4_ << 4;
          *pauVar16 = auVar38 | auVar39;
          pauVar16 = pauVar16 + 1;
        } while (uVar22 < uVar21);
        if (uVar14 != uVar21 * 2) goto LAB_011df48c;
      }
      iVar11 = *(int *)(param_1 + 0x10);
    }
    iVar26 = iVar26 + 1;
    param_2 = param_2 + param_3;
    local_158 = local_158 + 1;
    if (iVar11 <= iVar26) goto LAB_011df634;
    iVar11 = *(int *)(param_1 + 0x20);
  } while( true );
}

