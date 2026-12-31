// hkpSampledHeightFieldShape::castRayDdaInternal(hkpShapeRayCastInput const&, hkpCdBody const&, hkBool, float, hkpRayHitCollector&) const  macOS 0x1008a19f0

void FUN_1008a19f0(float param_1,long *param_2,float *param_3,undefined8 param_4,char param_5,
                  undefined8 *param_6)

{
  bool bVar1;
  undefined8 uVar2;
  sbyte sVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  undefined4 uVar7;
  void *pvVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined8 *puVar18;
  uint uVar19;
  int iVar20;
  ulong uVar21;
  byte bVar22;
  uint uVar23;
  int iVar24;
  long *plVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float local_1cc;
  float local_1bc;
  float local_158 [4];
  float local_148 [4];
  float local_138 [4];
  float local_128;
  float local_124 [4];
  float local_114 [4];
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  int local_f4;
  undefined4 local_e8;
  undefined4 local_c8;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  uint local_a4;
  undefined4 local_98;
  undefined4 local_78;
  float local_5c [3];
  uint local_50 [6];
  long local_38;
  
  plVar25 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar8 = _pthread_getspecific(DAT_103b87b40);
  puVar18 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar18 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar18 = "TtrcHeightField";
    uVar2 = rdtsc();
    *(int *)(puVar18 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar8 + 8) = puVar18 + 2;
  }
  fVar38 = *(float *)(param_2 + 0xc);
  fVar40 = *(float *)(param_2 + 0xd);
  fVar27 = (*(float *)(param_2 + 0xe) + *param_3) * fVar38;
  fVar32 = (*(float *)(param_2 + 0xf) + param_3[2]) * fVar40;
  if (1.8446726e+19 <= fVar27) {
    fVar27 = 1.8446726e+19;
  }
  if (1.8446726e+19 <= fVar32) {
    fVar32 = 1.8446726e+19;
  }
  if (fVar27 <= 0.0) {
    fVar27 = 0.0;
  }
  if (fVar32 <= 0.0) {
    fVar32 = 0.0;
  }
  local_50[3] = (uint)(short)((uint)(fVar27 + 65536.0) >> 7);
  local_50[5] = (uint)(short)((uint)(fVar32 + 65536.0) >> 7);
  fVar35 = *param_3 * fVar38;
  fVar33 = param_3[1] * *(float *)((long)param_2 + 100);
  fVar36 = param_3[2] * fVar40;
  fVar38 = fVar38 * param_3[4];
  fVar28 = *(float *)((long)param_2 + 100) * param_3[5];
  fVar40 = fVar40 * param_3[6];
  local_128 = fVar38;
  local_124[0] = fVar28;
  local_124[1] = fVar40;
  local_124[3] = fVar35;
  local_114[0] = fVar33;
  local_114[1] = fVar36;
  cVar6 = (**(code **)(*param_2 + 0xb8))(param_2);
  fVar32 = local_114[1];
  fVar27 = local_124[3];
  local_114[2] = fVar33;
  local_124[2] = fVar28;
  if (cVar6 == '\0') {
    local_114[0] = fVar35 + fVar36;
    local_124[0] = fVar38 + fVar40;
  }
  else {
    local_114[0] = fVar35 - fVar36;
    local_124[0] = fVar38 - fVar40;
  }
  lVar12 = 0;
  fVar37 = fVar35;
  fVar39 = fVar38;
  while( true ) {
    fVar39 = fVar39 - fVar37;
    *(float *)((long)local_158 + lVar12) = ABS(fVar39);
    if (3.0517578e-05 <= ABS(fVar39)) {
      fVar34 = 1.0 / fVar39;
      *(float *)((long)local_148 + lVar12) = fVar34;
      if (0.0 <= fVar39) {
        *(undefined4 *)((long)local_50 + lVar12) = 1;
        *(float *)((long)local_138 + lVar12) = fVar34;
        iVar20 = 1;
      }
      else {
        *(undefined4 *)((long)local_50 + lVar12) = 0xffffffff;
        *(float *)((long)local_138 + lVar12) = -fVar34;
        iVar20 = -1;
      }
      iVar24 = *(int *)((long)local_50 + lVar12 + 0xc);
      if (0.0 < fVar39 * fVar37) {
        iVar24 = iVar24 + iVar20;
        *(int *)((long)local_50 + lVar12 + 0xc) = iVar24;
      }
      *(float *)((long)local_5c + lVar12) = fVar34 * ((float)iVar24 - fVar37);
    }
    else {
      *(undefined4 *)((long)local_138 + lVar12) = 0;
      *(undefined4 *)((long)local_50 + lVar12) = 0xffffffff;
      *(undefined4 *)((long)local_5c + lVar12) = 0x7f7fffee;
    }
    uVar10 = local_50[5];
    uVar11 = local_50[3];
    if (lVar12 == 8) break;
    fVar39 = *(float *)((long)local_124 + lVar12);
    fVar37 = *(float *)((long)local_114 + lVar12);
    lVar12 = lVar12 + 4;
  }
  if ((((local_138[0] + local_138[2] == 0.0) && (!NAN(local_138[0] + local_138[2]))) ||
      ((local_138[0] + local_138[1] == 0.0 && (!NAN(local_138[0] + local_138[1]))))) ||
     ((local_138[1] + local_138[2] == 0.0 && (!NAN(local_138[1] + local_138[2]))))) {
    if ((local_50[3] < *(int *)((long)param_2 + 0x34) - 1U) && (local_50[5] < (int)param_2[7] - 1U))
    {
      local_a8 = 1.0;
      local_a4 = 0xffffffff;
      local_78 = 0;
      local_98 = 0xffffffff;
      fVar35 = fVar35 - (float)(int)local_50[3];
      fVar36 = fVar36 - (float)(int)local_50[5];
      local_b8 = 1.0;
      fStack_b4 = 1.0;
      fStack_b0 = 1.0;
      cVar6 = (**(code **)(*param_2 + 0xb8))(param_2);
      if (cVar6 == '\0') {
        fVar38 = (float)(**(code **)(*param_2 + 0xb0))(param_2,uVar11 + 1,uVar10);
        fVar40 = (float)(**(code **)(*param_2 + 0xb0))(param_2,uVar11,uVar10 + 1);
        if (fVar35 + fVar36 <= 1.0) {
          fVar27 = (float)(**(code **)(*param_2 + 0xb0))(param_2,uVar11,uVar10);
          fVar32 = fVar35 * (fVar38 - fVar27) + fVar36 * (fVar40 - fVar27) + fVar27;
          local_b8 = -(fVar38 - fVar27);
          fStack_b0 = -(fVar40 - fVar27);
          uVar13 = 0;
        }
        else {
          fVar27 = (float)(**(code **)(*param_2 + 0xb0))(param_2,uVar11 + 1,uVar10 + 1);
          fVar32 = (fVar35 + -1.0) * (fVar27 - fVar40) + fVar36 * (fVar27 - fVar38) + fVar38;
          local_b8 = -(fVar27 - fVar40);
          fStack_b0 = -(fVar27 - fVar38);
          uVar13 = 1;
        }
      }
      else {
        fVar38 = (float)(**(code **)(*param_2 + 0xb0))(param_2,uVar11,uVar10);
        fVar40 = (float)(**(code **)(*param_2 + 0xb0))(param_2,uVar11 + 1,uVar10 + 1);
        if (fVar35 <= fVar36) {
          fVar27 = (float)(**(code **)(*param_2 + 0xb0))(param_2,uVar11,uVar10 + 1);
          fVar32 = fVar35 * (fVar40 - fVar27) + fVar36 * (fVar27 - fVar38) + fVar38;
          local_b8 = -(fVar40 - fVar27);
          fStack_b0 = -(fVar27 - fVar38);
          uVar13 = 0;
        }
        else {
          fVar27 = (float)(**(code **)(*param_2 + 0xb0))(param_2,uVar11 + 1,uVar10);
          fVar32 = fVar35 * (fVar27 - fVar38) + fVar36 * (fVar40 - fVar27) + fVar38;
          local_b8 = -(fVar27 - fVar38);
          fStack_b0 = -(fVar40 - fVar27);
          uVar13 = 1;
        }
      }
      fVar33 = fVar33 - fVar32;
      fVar28 = fVar28 - fVar32;
      if (fVar28 <= fVar33) {
        if ((param_5 == '\0') || (fVar38 = 0.0, 0.0 <= fVar33)) {
          if ((0.0 <= fVar33) && (fVar28 < 0.0)) {
            fVar38 = fVar33 / (fVar33 - fVar28);
            goto LAB_1008a22da;
          }
          pvVar8 = _pthread_getspecific(DAT_103b87b40);
          puVar18 = *(undefined8 **)((long)pvVar8 + 8);
          if (*(undefined8 **)((long)pvVar8 + 0x18) <= puVar18) goto LAB_1008a1fc8;
          *puVar18 = "Et";
          uVar2 = rdtsc();
          uVar7 = (undefined4)uVar2;
        }
        else if (fVar28 <= fVar33 - param_1) {
LAB_1008a22da:
          if (fVar38 < *(float *)(param_6 + 1)) {
            local_b8 = local_b8 * *(float *)(param_2 + 0xc);
            fStack_b4 = fStack_b4 * *(float *)((long)param_2 + 100);
            fStack_b0 = fStack_b0 * *(float *)(param_2 + 0xd);
            fVar40 = fStack_b0 * fStack_b0 + fStack_b4 * fStack_b4 + local_b8 * local_b8;
            fVar27 = 0.0;
            if (0.0 < fVar40) {
              fVar27 = fVar40 * 0.5;
              fVar40 = (float)(0x5f375a86U - ((int)fVar40 >> 1) & (int)fVar40 + 0x7f800000 >> 0x1f);
              fVar40 = fVar40 * 1.5 - fVar40 * fVar40 * fVar27 * fVar40;
              fVar40 = fVar40 * 1.5 - fVar40 * fVar40 * fVar27 * fVar40;
              fVar27 = fVar40 * 1.5 - fVar40 * fVar40 * fVar27 * fVar40;
            }
            local_b8 = fVar27 * local_b8;
            fStack_b4 = fVar27 * fStack_b4;
            fStack_b0 = fVar27 * fStack_b0;
            fStack_ac = fVar27 * fStack_ac * *(float *)((long)param_2 + 0x6c);
            local_a4 = uVar13 | uVar10 * 0x10000 + uVar11 * 2;
            local_a8 = fVar38;
            (**(code **)*param_6)(param_6,param_4,&local_b8);
          }
          pvVar8 = _pthread_getspecific(DAT_103b87b40);
          puVar18 = *(undefined8 **)((long)pvVar8 + 8);
          if (*(undefined8 **)((long)pvVar8 + 0x18) <= puVar18) goto LAB_1008a1fc8;
          *puVar18 = "Et";
          uVar2 = rdtsc();
          uVar7 = (undefined4)uVar2;
        }
        else {
          pvVar8 = _pthread_getspecific(DAT_103b87b40);
          puVar18 = *(undefined8 **)((long)pvVar8 + 8);
          if (*(undefined8 **)((long)pvVar8 + 0x18) <= puVar18) goto LAB_1008a1fc8;
          *puVar18 = "Et";
          uVar2 = rdtsc();
          uVar7 = (undefined4)uVar2;
        }
      }
      else {
        pvVar8 = _pthread_getspecific(DAT_103b87b40);
        puVar18 = *(undefined8 **)((long)pvVar8 + 8);
        if (*(undefined8 **)((long)pvVar8 + 0x18) <= puVar18) goto LAB_1008a1fc8;
        *puVar18 = "Et";
        uVar2 = rdtsc();
        uVar7 = (undefined4)uVar2;
      }
    }
    else {
      pvVar8 = _pthread_getspecific(DAT_103b87b40);
      puVar18 = *(undefined8 **)((long)pvVar8 + 8);
      if (*(undefined8 **)((long)pvVar8 + 0x18) <= puVar18) goto LAB_1008a1fc8;
      *puVar18 = "Et";
      uVar2 = rdtsc();
      uVar7 = (undefined4)uVar2;
    }
  }
  else {
    fVar37 = (float)(*(int *)((long)param_2 + 0x34) + -1);
    fVar39 = local_114[0];
    if ((int)local_50[0] < 1) {
      if ((fVar38 <= fVar37) && (0.0 <= fVar35)) {
        uVar10 = *(int *)((long)param_2 + 0x34) - 2;
        if ((int)uVar10 < (int)local_50[3]) {
          fVar38 = (fVar35 - fVar37) * local_138[0];
          goto LAB_1008a24a3;
        }
        goto LAB_1008a2721;
      }
      pvVar8 = _pthread_getspecific(DAT_103b87b40);
      puVar18 = *(undefined8 **)((long)pvVar8 + 8);
      if (*(undefined8 **)((long)pvVar8 + 0x18) <= puVar18) goto LAB_1008a1fc8;
      *puVar18 = "Et";
      uVar2 = rdtsc();
      uVar7 = (undefined4)uVar2;
    }
    else if ((fVar38 < 0.0) || (fVar37 < fVar35)) {
      pvVar8 = _pthread_getspecific(DAT_103b87b40);
      puVar18 = *(undefined8 **)((long)pvVar8 + 8);
      if (*(undefined8 **)((long)pvVar8 + 0x18) <= puVar18) goto LAB_1008a1fc8;
      *puVar18 = "Et";
      uVar2 = rdtsc();
      uVar7 = (undefined4)uVar2;
    }
    else {
      if ((int)local_50[3] < 1) {
        fVar38 = -(fVar35 * local_138[0]);
        uVar10 = 1;
LAB_1008a24a3:
        local_50[3] = uVar10;
        fVar35 = fVar38 * local_158[2];
        uVar13 = (uint)fVar35 >> 0x17 & 0xff;
        uVar14 = (int)(uVar13 - 0x97) >> 0x1f;
        uVar10 = uVar13 - 0x96 & ~uVar14;
        uVar16 = 0x96 - uVar13 & uVar14;
        bVar22 = 0;
        if (0x1f < (int)uVar10) {
          bVar22 = 0x1f;
        }
        uVar23 = 0;
        if (0x1f < (int)uVar16) {
          uVar23 = 0x1f;
        }
        uVar23 = uVar23 | uVar16 & 0x1f;
        uVar16 = ~((int)ABS(fVar35) + -1 >> 0x1f) & (uint)fVar35;
        sVar3 = (sbyte)uVar23;
        bVar9 = ((byte)((int)(uVar13 - 0x97) >> 0x1f) & 0x17) - sVar3 & 0x1f;
        fVar36 = (fVar40 - fVar36) * fVar38 + fVar36;
        uVar19 = -0x800000 >> bVar9 | ~uVar14;
        uVar17 = (uVar16 & 0x7fffff | 0x800000) & uVar19;
        iVar20 = (local_50[5] - 2) +
                 ((((int)(~((int)(uVar13 - 0x7f) >> 0x1f) &
                         (1 - uVar17) + (uVar17 * 2 - 1 | (int)uVar16 >> 0x1f)) >> sVar3) <<
                  (bVar22 | (byte)uVar10 & 0x1f)) -
                 (~(((uVar14 & uVar16 & 0x7fffffU >> bVar9) - 1 & uVar19 + 1 | uVar23 - 1) >> 0x1f)
                  & (int)uVar16 >> 0x1f & 1)) * local_50[2];
        uVar10 = (uint)fVar36 >> 0x17 & 0xff;
        uVar13 = (int)(uVar10 - 0x97) >> 0x1f;
        uVar16 = uVar10 - 0x96 & ~uVar13;
        uVar14 = 0x96 - uVar10 & uVar13;
        bVar22 = 0;
        if (0x1f < (int)uVar16) {
          bVar22 = 0x1f;
        }
        uVar23 = 0;
        if (0x1f < (int)uVar14) {
          uVar23 = 0x1f;
        }
        uVar23 = uVar23 | uVar14 & 0x1f;
        uVar14 = ~((int)ABS(fVar36) + -1 >> 0x1f) & (uint)fVar36;
        sVar3 = (sbyte)uVar23;
        bVar9 = ((byte)((int)(uVar10 - 0x97) >> 0x1f) & 0x17) - sVar3 & 0x1f;
        uVar19 = -0x800000 >> bVar9 | ~uVar13;
        uVar17 = (uVar14 & 0x7fffff | 0x800000) & uVar19;
        iVar15 = (((int)(~((int)(uVar10 - 0x7f) >> 0x1f) &
                        (1 - uVar17) + (uVar17 * 2 - 1 | (int)uVar14 >> 0x1f)) >> sVar3) <<
                 (bVar22 | (byte)uVar16 & 0x1f)) -
                 (~(((0x7fffffU >> bVar9 & uVar14 & uVar13) - 1 & uVar19 + 1 | uVar23 - 1) >> 0x1f)
                  & (int)uVar14 >> 0x1f & 1);
        iVar24 = iVar15 + 1;
        if (iVar15 < iVar20) {
          iVar24 = iVar20;
        }
        local_50[5] = ((int)local_50[2] >> 1) + iVar24;
        local_5c[0] = local_138[0] + fVar38;
        if ((local_138[2] != 0.0) || (NAN(local_138[2]))) {
          local_5c[2] = ((float)(int)local_50[5] - local_114[1]) * local_148[2];
        }
        plVar25 = (long *)PTR____stack_chk_guard_100c10798;
        fVar39 = (local_124[0] - local_114[0]) * fVar38 + local_114[0];
      }
      else {
      }
LAB_1008a2721:
      fVar38 = (float)((int)param_2[7] + -1);
      if ((int)local_50[2] < 1) {
        if ((local_124[1] <= fVar38) && (0.0 <= local_114[1])) {
          uVar10 = (int)param_2[7] - 2;
          if ((int)uVar10 < (int)local_50[5]) {
            fVar38 = (local_114[1] - fVar38) * local_138[2];
            goto LAB_1008a2811;
          }
          goto LAB_1008a2aa4;
        }
        pvVar8 = _pthread_getspecific(DAT_103b87b40);
        puVar18 = *(undefined8 **)((long)pvVar8 + 8);
        if (*(undefined8 **)((long)pvVar8 + 0x18) <= puVar18) goto LAB_1008a1fc8;
        *puVar18 = "Et";
        uVar2 = rdtsc();
        uVar7 = (undefined4)uVar2;
      }
      else if ((local_124[1] < 0.0) || (fVar38 < local_114[1])) {
        pvVar8 = _pthread_getspecific(DAT_103b87b40);
        puVar18 = *(undefined8 **)((long)pvVar8 + 8);
        if (*(undefined8 **)((long)pvVar8 + 0x18) <= puVar18) goto LAB_1008a1fc8;
        *puVar18 = "Et";
        uVar2 = rdtsc();
        uVar7 = (undefined4)uVar2;
      }
      else {
        if ((int)local_50[5] < 1) {
          fVar38 = -(local_114[1] * local_138[2]);
          uVar10 = 1;
LAB_1008a2811:
          fVar40 = fVar38 * local_158[0];
          local_50[5] = uVar10;
          uVar13 = (uint)fVar40 >> 0x17 & 0xff;
          uVar14 = (int)(uVar13 - 0x97) >> 0x1f;
          uVar10 = uVar13 - 0x96 & ~uVar14;
          uVar16 = 0x96 - uVar13 & uVar14;
          bVar22 = 0;
          if (0x1f < (int)uVar10) {
            bVar22 = 0x1f;
          }
          uVar23 = 0;
          if (0x1f < (int)uVar16) {
            uVar23 = 0x1f;
          }
          uVar23 = uVar23 | uVar16 & 0x1f;
          uVar16 = ~((int)ABS(fVar40) + -1 >> 0x1f) & (uint)fVar40;
          sVar3 = (sbyte)uVar23;
          bVar9 = ((byte)((int)(uVar13 - 0x97) >> 0x1f) & 0x17) - sVar3 & 0x1f;
          fVar40 = (local_128 - local_124[3]) * fVar38 + local_124[3];
          uVar19 = -0x800000 >> bVar9 | ~uVar14;
          uVar17 = (uVar16 & 0x7fffff | 0x800000) & uVar19;
          iVar20 = (uVar11 - 2) +
                   ((((int)(~((int)(uVar13 - 0x7f) >> 0x1f) &
                           (1 - uVar17) + (uVar17 * 2 - 1 | (int)uVar16 >> 0x1f)) >> sVar3) <<
                    (bVar22 | (byte)uVar10 & 0x1f)) -
                   (~(((uVar14 & uVar16 & 0x7fffffU >> bVar9) - 1 & uVar19 + 1 | uVar23 - 1) >> 0x1f
                     ) & (int)uVar16 >> 0x1f & 1)) * local_50[0];
          uVar11 = (uint)fVar40 >> 0x17 & 0xff;
          uVar10 = (int)(uVar11 - 0x97) >> 0x1f;
          uVar13 = uVar11 - 0x96 & ~uVar10;
          uVar14 = 0x96 - uVar11 & uVar10;
          bVar22 = 0;
          if (0x1f < (int)uVar13) {
            bVar22 = 0x1f;
          }
          uVar16 = 0;
          if (0x1f < (int)uVar14) {
            uVar16 = 0x1f;
          }
          uVar16 = uVar16 | uVar14 & 0x1f;
          uVar14 = ~((int)ABS(fVar40) + -1 >> 0x1f) & (uint)fVar40;
          sVar3 = (sbyte)uVar16;
          bVar9 = ((byte)((int)(uVar11 - 0x97) >> 0x1f) & 0x17) - sVar3 & 0x1f;
          uVar17 = -0x800000 >> bVar9 | ~uVar10;
          uVar23 = (uVar14 & 0x7fffff | 0x800000) & uVar17;
          iVar15 = (((int)(~((int)(uVar11 - 0x7f) >> 0x1f) &
                          (1 - uVar23) + (uVar23 * 2 - 1 | (int)uVar14 >> 0x1f)) >> sVar3) <<
                   (bVar22 | (byte)uVar13 & 0x1f)) -
                   (~(((0x7fffffU >> bVar9 & uVar14 & uVar10) - 1 & uVar17 + 1 | uVar16 - 1) >> 0x1f
                     ) & (int)uVar14 >> 0x1f & 1);
          iVar24 = iVar15 + 1;
          if (iVar15 < iVar20) {
            iVar24 = iVar20;
          }
          local_50[3] = ((int)local_50[0] >> 1) + iVar24;
          local_5c[2] = local_138[2] + fVar38;
          fVar39 = (local_124[0] - local_114[0]) * fVar38 + local_114[0];
          if ((local_138[0] != 0.0) || (NAN(local_138[0]))) {
            local_5c[0] = ((float)(int)local_50[3] - local_124[3]) * local_148[0];
          }
          plVar25 = (long *)PTR____stack_chk_guard_100c10798;
        }
LAB_1008a2aa4:
        uVar11 = *(uint *)((long)param_2 + 0x34);
        if (local_50[3] < uVar11) {
          if (local_50[3] - local_50[0] < uVar11) {
            local_50[4] = -local_50[5];
            if (cVar6 == '\0') {
              local_50[4] = local_50[5];
            }
            uVar10 = (uint)(cVar6 != '\0');
            bVar26 = ((local_50[2] ^ local_50[0]) >> 0x1f ^ 1) == uVar10;
            local_50[4] = local_50[4] + local_50[3];
            bVar1 = local_138[1] == 0.0;
            if (bVar1 || bVar26) {
              bVar4 = true;
              if (0.0 < (fVar39 - (float)(int)local_50[4]) * (float)(int)local_50[1]) {
                local_50[4] = local_50[4] + local_50[1];
                bVar4 = false;
              }
            }
            else {
              bVar4 = false;
              if (1.0 < ABS(fVar39 - (float)(int)local_50[4])) {
                local_50[4] = local_50[4] - local_50[1];
                bVar4 = true;
              }
            }
            if ((local_138[1] != 0.0) || (NAN(local_138[1]))) {
              local_5c[1] = (float)(int)local_50[1] *
                            ((float)(int)local_50[4] - local_114[0]) * local_138[1];
            }
            else {
              local_5c[1] = 3.40282e+38;
            }
            fVar38 = -3.40282e+38;
            fVar40 = -3.40282e+38;
            if ((local_138[0] != 0.0) || (NAN(local_138[0]))) {
              fVar40 = local_5c[0] - local_138[0];
            }
            fVar35 = -3.40282e+38;
            if ((local_138[1] != 0.0) || (NAN(local_138[1]))) {
              fVar35 = local_5c[1] - local_138[1];
            }
            if ((local_138[2] != 0.0) || (NAN(local_138[2]))) {
              fVar38 = local_5c[2] - local_138[2];
            }
            if (bVar1 || bVar26) {
              if (local_158[2] <= local_158[0]) {
                uVar21 = 0;
                if (!bVar4) {
                  uVar21 = (ulong)((fVar35 <= fVar38) + 1);
                }
              }
              else {
                uVar21 = 2;
                if (!bVar4) {
                  uVar21 = (ulong)(fVar40 <= fVar35);
                }
              }
            }
            else {
              uVar21 = 1;
              if (bVar4) {
                uVar21 = (ulong)((uint)(fVar40 <= fVar38) * 2);
              }
            }
            local_50[uVar21 + 3] = local_50[uVar21 + 3] - local_50[uVar21];
            local_5c[uVar21] = local_5c[uVar21] - local_138[uVar21];
            if (local_50[3] < uVar11) {
              fVar36 = local_128 - local_124[3];
              fVar39 = local_124[1] - local_114[1];
              fVar38 = 3.40282e+38;
              fVar40 = -1.0;
              fVar35 = 0.0;
              do {
                uVar13 = local_50[5];
                uVar11 = local_50[3];
                if (*(uint *)(param_2 + 7) <= local_50[5]) break;
                if (*(float *)(param_6 + 1) <= fVar40 && fVar40 != *(float *)(param_6 + 1)) {
                  pvVar8 = _pthread_getspecific(DAT_103b87b40);
                  puVar18 = *(undefined8 **)((long)pvVar8 + 8);
                  if (*(undefined8 **)((long)pvVar8 + 0x18) <= puVar18) goto LAB_1008a1fc8;
                  *puVar18 = "Et";
                  uVar2 = rdtsc();
                  uVar7 = (undefined4)uVar2;
                  goto LAB_1008a1fbd;
                }
                iVar20 = (int)uVar21;
                fVar37 = local_5c[iVar20];
                fVar34 = fVar37 * (fVar28 - fVar33) + fVar33;
                iVar24 = local_50[3] - local_50[0];
                if (iVar20 == 0) {
                  local_1cc = fVar37 * fVar39 + fVar32;
                  fVar29 = (float)(**(code **)(*param_2 + 0xb0))
                                            (param_2,local_50[3],local_50[5] - local_50[2]);
                  fVar30 = (float)(**(code **)(*param_2 + 0xb0))(param_2,uVar11,uVar13);
                  uVar14 = uVar13;
LAB_1008a2f60:
                  fVar29 = (fVar29 - fVar30) * ABS(local_1cc - (float)(int)uVar14);
                }
                else {
                  local_1cc = fVar37 * fVar36 + fVar27;
                  if (iVar20 == 2) {
                    fVar29 = (float)(**(code **)(*param_2 + 0xb0))(param_2,iVar24,local_50[5]);
                    fVar30 = (float)(**(code **)(*param_2 + 0xb0))(param_2,uVar11,uVar13);
                    uVar14 = uVar11;
                    goto LAB_1008a2f60;
                  }
                  fVar29 = (float)(int)local_50[3];
                  uVar16 = local_50[5] - local_50[2];
                  uVar14 = local_50[5];
                  if (bVar1 || bVar26) {
                    uVar16 = local_50[5];
                    uVar14 = local_50[5] - local_50[2];
                  }
                  fVar31 = (float)(**(code **)(*param_2 + 0xb0))(param_2,iVar24,uVar14);
                  fVar30 = (float)(**(code **)(*param_2 + 0xb0))(param_2,uVar11,uVar16);
                  fVar29 = (fVar31 - fVar30) * ABS(local_1cc - fVar29);
                }
                fVar29 = fVar29 + fVar30;
                if (param_5 == '\0') {
                  cVar5 = '\0';
                  if ((fVar34 < fVar29) && (fVar38 <= fVar35)) {
LAB_1008a30a4:
                    if (0.0 <= fVar40) {
                      fVar38 = (fVar37 - fVar40) *
                               ((fVar35 - fVar38) / ((fVar35 - fVar38) - (fVar34 - fVar29))) +
                               fVar40;
                    }
                    else {
                      fVar40 = fVar37 / (fVar37 - fVar40);
                      fVar38 = fVar33 - ((1.0 - fVar40) * fVar29 + fVar38 * fVar40);
                      if ((fVar38 < 0.0) && (param_5 == '\0')) {
                        cVar5 = '\0';
                        goto LAB_1008a3490;
                      }
                      fVar40 = 0.0;
                      if (0.0 <= fVar38) {
                        fVar40 = fVar38;
                      }
                      fVar38 = (fVar40 / (fVar40 - (fVar34 - fVar29))) * fVar37;
                    }
LAB_1008a3151:
                    if (*(float *)(param_6 + 1) <= fVar38 && fVar38 != *(float *)(param_6 + 1)) {
                      pvVar8 = _pthread_getspecific(DAT_103b87b40);
                      plVar25 = (long *)PTR____stack_chk_guard_100c10798;
                      puVar18 = *(undefined8 **)((long)pvVar8 + 8);
                      if (*(undefined8 **)((long)pvVar8 + 0x18) <= puVar18) goto LAB_1008a1fc8;
                      *puVar18 = "Et";
                      uVar2 = rdtsc();
                      uVar7 = (undefined4)uVar2;
                      goto LAB_1008a1fbd;
                    }
                    local_f8 = 1.0;
                    local_f4 = 0xffffffff;
                    local_c8 = 0;
                    local_e8 = 0xffffffff;
                    fStack_fc = 0.0;
                    fStack_104 = 1.0;
                    iVar15 = uVar13 - local_50[2];
                    if (bVar1 || bVar26) {
                      fVar40 = (float)(**(code **)(*param_2 + 0xb0))(param_2,iVar24,iVar15);
                      local_1bc = (float)(**(code **)(*param_2 + 0xb0))(param_2,uVar11,uVar13);
                      if ((iVar20 == 0) || ((iVar20 == 1 && (local_158[0] < local_158[2])))) {
                        fVar35 = (float)(**(code **)(*param_2 + 0xb0))(param_2,uVar11,iVar15);
                        fVar40 = fVar40 - fVar35;
                        goto LAB_1008a329e;
                      }
                      fVar30 = (float)(**(code **)(*param_2 + 0xb0))(param_2,iVar24,uVar13);
                      fVar35 = fVar40 - fVar30;
                      fVar40 = fVar30 - local_1bc;
LAB_1008a3331:
                      uVar14 = (uint)(0 < (int)local_50[2] != (cVar6 != '\0'));
                    }
                    else {
                      fVar30 = (float)(**(code **)(*param_2 + 0xb0))(param_2,uVar11,iVar15);
                      local_1bc = (float)(**(code **)(*param_2 + 0xb0))(param_2,iVar24,uVar13);
                      if (iVar20 != 1) {
                        fVar35 = (float)(**(code **)(*param_2 + 0xb0))(param_2,uVar11,uVar13);
                        fVar40 = local_1bc - fVar35;
                        fVar35 = fVar30 - fVar35;
                        goto LAB_1008a3331;
                      }
                      fVar35 = (float)(**(code **)(*param_2 + 0xb0))(param_2,iVar24,iVar15);
                      fVar40 = fVar35 - fVar30;
LAB_1008a329e:
                      fVar35 = fVar35 - local_1bc;
                      uVar14 = local_50[2] >> 0x1f ^ uVar10;
                    }
                    local_114[3] = fVar40 * (float)(int)local_50[0] * *(float *)(param_2 + 0xc);
                    fStack_104 = fStack_104 * *(float *)((long)param_2 + 100);
                    fStack_100 = fVar35 * (float)(int)local_50[2] * *(float *)(param_2 + 0xd);
                    fVar35 = fStack_100 * fStack_100 +
                             fStack_104 * fStack_104 + local_114[3] * local_114[3];
                    fVar40 = 0.0;
                    if (0.0 < fVar35) {
                      fVar30 = fVar35 * 0.5;
                      fVar40 = (float)(0x5f375a86U - ((int)fVar35 >> 1) &
                                      (int)fVar35 + 0x7f800000 >> 0x1f);
                      fVar40 = fVar40 * 1.5 - fVar40 * fVar40 * fVar30 * fVar40;
                      fVar40 = fVar40 * 1.5 - fVar40 * fVar40 * fVar30 * fVar40;
                      fVar40 = fVar40 * 1.5 - fVar40 * fVar40 * fVar30 * fVar40;
                    }
                    local_114[3] = fVar40 * local_114[3];
                    fStack_104 = fVar40 * fStack_104;
                    fStack_100 = fVar40 * fStack_100;
                    fStack_fc = fVar40 * fStack_fc * *(float *)((long)param_2 + 0x6c);
                    local_f4 = ((uVar14 | (uVar11 - (local_50[0] >> 1)) * 2) - 0x10002) +
                               (uVar13 - (local_50[2] >> 1)) * 0x10000;
                    local_f8 = fVar38;
                    (**(code **)*param_6)(param_6,param_4,local_114 + 3);
                    cVar5 = '\0';
                  }
                }
                else {
                  cVar5 = param_5;
                  if ((fVar34 < fVar29) &&
                     (fVar34 - fVar29 < (fVar35 - fVar38) - (fVar37 - fVar40) * param_1)) {
                    if (0.0 < fVar35 - fVar38) goto LAB_1008a30a4;
                    fVar38 = 0.0;
                    if (0.0 <= fVar40) {
                      fVar38 = fVar40;
                    }
                    goto LAB_1008a3151;
                  }
                }
LAB_1008a3490:
                param_5 = cVar5;
                local_50[(long)iVar20 + 3] = local_50[(long)iVar20 + 3] + local_50[iVar20];
                local_5c[iVar20] = local_138[iVar20] + fVar37;
                if (bVar1 || bVar26) {
                  if (local_158[2] <= local_158[0]) {
                    uVar21 = 0;
                    if ((bVar4) && (uVar21 = 1, local_5c[2] <= local_5c[1])) {
                      uVar21 = 2;
                    }
                  }
                  else {
                    uVar21 = 2;
                    if (bVar4) {
                      uVar21 = (ulong)(local_5c[1] <= local_5c[0]);
                    }
                  }
                }
                else {
                  uVar21 = 1;
                  if ((!bVar4) && (uVar21 = 0, local_5c[2] <= local_5c[0])) {
                    uVar21 = 2;
                  }
                }
                plVar25 = (long *)PTR____stack_chk_guard_100c10798;
                fVar38 = fVar29;
                fVar40 = fVar37;
                fVar35 = fVar34;
                bVar4 = (bool)(bVar4 ^ 1);
              } while (local_50[3] < *(uint *)((long)param_2 + 0x34));
            }
            pvVar8 = _pthread_getspecific(DAT_103b87b40);
            puVar18 = *(undefined8 **)((long)pvVar8 + 8);
            if (*(undefined8 **)((long)pvVar8 + 0x18) <= puVar18) goto LAB_1008a1fc8;
            *puVar18 = "Et";
            uVar2 = rdtsc();
            uVar7 = (undefined4)uVar2;
          }
          else {
            pvVar8 = _pthread_getspecific(DAT_103b87b40);
            puVar18 = *(undefined8 **)((long)pvVar8 + 8);
            if (*(undefined8 **)((long)pvVar8 + 0x18) <= puVar18) goto LAB_1008a1fc8;
            *puVar18 = "Et";
            uVar2 = rdtsc();
            uVar7 = (undefined4)uVar2;
          }
        }
        else {
          pvVar8 = _pthread_getspecific(DAT_103b87b40);
          puVar18 = *(undefined8 **)((long)pvVar8 + 8);
          if (*(undefined8 **)((long)pvVar8 + 0x18) <= puVar18) goto LAB_1008a1fc8;
          *puVar18 = "Et";
          uVar2 = rdtsc();
          uVar7 = (undefined4)uVar2;
        }
      }
    }
  }
LAB_1008a1fbd:
  *(undefined4 *)(puVar18 + 1) = uVar7;
  *(undefined8 **)((long)pvVar8 + 8) = puVar18 + 2;
LAB_1008a1fc8:
  if (*plVar25 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

