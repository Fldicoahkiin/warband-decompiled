// hkp3AxisSweep::castAabb(hkpBroadPhase::hkpCastAabbInput const&, hkpBroadPhaseCastCollector&) const  macOS 0x100876010

void FUN_100876010(long param_1,undefined1 (*param_2) [16],long *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  undefined1 auVar7 [12];
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  byte bVar14;
  uint *puVar15;
  ulong uVar16;
  uint uVar17;
  float *pfVar18;
  uint uVar19;
  ushort *puVar20;
  long lVar21;
  float *pfVar22;
  uint uVar23;
  float *pfVar24;
  uint uVar25;
  ulong *puVar26;
  uint *puVar27;
  float *pfVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float local_19c;
  float local_198 [4];
  float local_188 [4];
  float local_178 [4];
  float local_168 [4];
  float local_158 [6];
  uint *local_140;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  ushort *local_118 [4];
  ushort *local_f8 [3];
  uint local_e0 [6];
  long local_c8 [4];
  ushort *local_a8 [4];
  ushort *local_88 [4];
  uint local_68 [4];
  uint local_58 [4];
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_128 = *(float *)*param_2 - *(float *)param_2[2];
  fStack_124 = *(float *)(*param_2 + 4) - *(float *)(param_2[2] + 4);
  fStack_120 = *(float *)(*param_2 + 8) - *(float *)(param_2[2] + 8);
  fStack_11c = *(float *)(*param_2 + 0xc) - *(float *)(param_2[2] + 0xc);
  local_138 = *(float *)*param_2 + *(float *)param_2[2];
  fStack_134 = *(float *)(*param_2 + 4) + *(float *)(param_2[2] + 4);
  fStack_130 = *(float *)(*param_2 + 8) + *(float *)(param_2[2] + 8);
  fStack_12c = *(float *)(*param_2 + 0xc) + *(float *)(param_2[2] + 0xc);
  FUN_100879130(param_1,&local_128,local_58);
  FUN_100879130(param_1,&local_138,local_68);
  iVar11 = *(int *)(param_1 + 0xb8);
  local_48._0_4_ = 0;
  local_140 = (uint *)0x0;
  puVar27 = (uint *)0x0;
  if (iVar11 + 0x10 != 0) {
    local_48 = CONCAT44(local_48._4_4_,iVar11 + 0x10);
    puVar27 = (uint *)(**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_48);
    iVar11 = *(int *)(param_1 + 0xb8);
  }
  uVar23 = 0x80000000;
  if ((uint)local_48 != 0) {
    uVar23 = (uint)local_48;
  }
  local_48 = 0;
  uStack_40 = 0;
  if (-1 < iVar11 >> 4) {
    iVar11 = (iVar11 >> 4) + 1;
    puVar15 = puVar27;
    do {
      puVar15[0] = 0;
      puVar15[1] = 0;
      puVar15[2] = 0;
      puVar15[3] = 0;
      puVar15 = puVar15 + 4;
      iVar11 = iVar11 + -1;
    } while (0 < iVar11);
  }
  lVar13 = *(long *)param_2[3];
  if (lVar13 == 0) {
    lVar13 = param_1 + 0xc0;
  }
  bVar14 = 1;
  lVar21 = 0;
  do {
    iVar11 = *(int *)(lVar13 + 8 + lVar21 * 0x10);
    lVar5 = *(long *)(lVar13 + lVar21 * 0x10);
    uVar25 = local_58[lVar21];
    if (uVar25 < *(ushort *)(lVar5 + (long)(iVar11 >> 1) * 4)) {
      if (iVar11 + -4 < 2) {
        puVar20 = (ushort *)(lVar5 + 4);
        uVar12 = (uint)*puVar20;
      }
      else {
        puVar1 = (ushort *)(lVar5 + 0x12);
        do {
          puVar20 = puVar1;
          if (uVar25 < puVar20[-1]) {
            puVar20 = puVar20 + -7;
            uVar12 = (uint)*puVar20;
            goto LAB_100876327;
          }
          *(byte *)((long)puVar27 + (ulong)puVar20[-6]) =
               *(byte *)((long)puVar27 + (ulong)puVar20[-6]) ^ bVar14;
          *(byte *)((long)puVar27 + (ulong)puVar20[-4]) =
               *(byte *)((long)puVar27 + (ulong)puVar20[-4]) ^ bVar14;
          *(byte *)((long)puVar27 + (ulong)puVar20[-2]) =
               *(byte *)((long)puVar27 + (ulong)puVar20[-2]) ^ bVar14;
          *(byte *)((long)puVar27 + (ulong)*puVar20) =
               *(byte *)((long)puVar27 + (ulong)*puVar20) ^ bVar14;
          puVar1 = puVar20 + 8;
        } while (puVar20 + 1 < (ushort *)(lVar5 + (long)(iVar11 + -4) * 4));
        puVar20 = puVar20 + 1;
        uVar12 = (uint)*puVar20;
      }
LAB_100876327:
      while (uVar12 <= uVar25) {
        *(byte *)((long)puVar27 + (ulong)puVar20[1]) =
             *(byte *)((long)puVar27 + (ulong)puVar20[1]) ^ bVar14;
        puVar1 = puVar20 + 2;
        puVar20 = puVar20 + 2;
        uVar12 = (uint)*puVar1;
      }
      local_88[lVar21] = puVar20;
      uVar25 = local_68[lVar21];
      uVar3 = *puVar20;
      while (uVar3 <= uVar25) {
        *(byte *)((long)puVar27 + (ulong)puVar20[1]) =
             *(byte *)((long)puVar27 + (ulong)puVar20[1]) ^ ((byte)uVar3 & 1) - 1 & bVar14;
        puVar1 = puVar20 + 2;
        puVar20 = puVar20 + 2;
        uVar3 = *puVar1;
      }
      local_a8[lVar21] = puVar20;
    }
    else {
      puVar20 = (ushort *)(lVar5 + (long)(iVar11 + -2) * 4);
      uVar12 = local_68[lVar21];
      if (3 < iVar11 + -2) {
        do {
          if (puVar20[-6] <= uVar12) break;
          *(byte *)((long)puVar27 + (ulong)puVar20[1]) =
               *(byte *)((long)puVar27 + (ulong)puVar20[1]) ^ bVar14;
          *(byte *)((long)puVar27 + (ulong)puVar20[-1]) =
               *(byte *)((long)puVar27 + (ulong)puVar20[-1]) ^ bVar14;
          *(byte *)((long)puVar27 + (ulong)puVar20[-3]) =
               *(byte *)((long)puVar27 + (ulong)puVar20[-3]) ^ bVar14;
          *(byte *)((long)puVar27 + (ulong)puVar20[-5]) =
               *(byte *)((long)puVar27 + (ulong)puVar20[-5]) ^ bVar14;
          puVar20 = puVar20 + -8;
        } while ((ushort *)(lVar5 + 0x10) <= puVar20);
      }
      uVar3 = *puVar20;
      while (uVar12 < uVar3) {
        *(byte *)((long)puVar27 + (ulong)puVar20[1]) =
             *(byte *)((long)puVar27 + (ulong)puVar20[1]) ^ bVar14;
        puVar1 = puVar20 + -2;
        puVar20 = puVar20 + -2;
        uVar3 = *puVar1;
      }
      local_a8[lVar21] = puVar20 + 2;
      uVar3 = *puVar20;
      while (uVar25 < uVar3) {
        *(byte *)((long)puVar27 + (ulong)puVar20[1]) =
             *(byte *)((long)puVar27 + (ulong)puVar20[1]) ^ -((byte)uVar3 & 1) & bVar14;
        puVar1 = puVar20 + -2;
        puVar20 = puVar20 + -2;
        uVar3 = *puVar1;
      }
      local_88[lVar21] = puVar20 + 2;
    }
    bVar14 = bVar14 * '\x02';
    lVar21 = lVar21 + 1;
  } while (lVar21 != 3);
  local_19c = 1.0;
  puVar15 = puVar27 + ((*(int *)(param_1 + 0xb8) >> 2) + 1);
  local_140 = puVar27;
  if (puVar27 < puVar15) {
    puVar26 = (ulong *)(*(long *)(param_1 + 0xb0) + 0x58);
    do {
      if ((*puVar27 + 0x1010101 & 0x8080808) != 0) {
        if (((*puVar27 & 0xff) == 7) && ((puVar26[-9] & 1) == 0)) {
          fVar29 = (float)(**(code **)(*param_3 + 0x10))(param_3,puVar26[-9],0);
          if (fVar29 <= local_19c) {
            local_19c = fVar29;
          }
        }
        if ((*(char *)((long)puVar27 + 1) == '\a') && ((puVar26[-6] & 1) == 0)) {
          fVar29 = (float)(**(code **)(*param_3 + 0x10))(param_3,puVar26[-6],0);
          if (fVar29 <= local_19c) {
            local_19c = fVar29;
          }
        }
        if ((*(char *)((long)puVar27 + 2) == '\a') && ((puVar26[-3] & 1) == 0)) {
          fVar29 = (float)(**(code **)(*param_3 + 0x10))(param_3,puVar26[-3],0);
          if (fVar29 <= local_19c) {
            local_19c = fVar29;
          }
        }
        if ((*(char *)((long)puVar27 + 3) == '\a') && ((*puVar26 & 1) == 0)) {
          fVar29 = (float)(**(code **)(*param_3 + 0x10))(param_3,*puVar26,0);
          if (fVar29 <= local_19c) {
            local_19c = fVar29;
          }
        }
      }
      puVar27 = puVar27 + 1;
      puVar26 = puVar26 + 0xc;
    } while (puVar27 < puVar15);
  }
  uVar4 = local_58[2];
  uVar12 = local_58[1];
  uVar25 = local_58[0];
  puVar27 = local_140;
  auVar34 = *param_2;
  fVar29 = *(float *)(param_1 + 0x70) * (*(float *)param_2[1] - auVar34._0_4_);
  fVar35 = *(float *)(param_1 + 0x74) * (*(float *)(param_2[1] + 4) - auVar34._4_4_);
  fVar36 = *(float *)(param_1 + 0x78) * (*(float *)(param_2[1] + 8) - auVar34._8_4_);
  fVar37 = *(float *)(param_1 + 0x7c) * (*(float *)(param_2[1] + 0xc) - auVar34._12_4_);
  local_158[0] = (float)((int)((int)fVar29 + 0x7f800000U ^ (uint)fVar29) >> 0x1f &
                        0x7f000000U - (int)fVar29);
  local_158[1] = (float)((int)((int)fVar35 + 0x7f800000U ^ (uint)fVar35) >> 0x1f &
                        0x7f000000U - (int)fVar35);
  local_158[2] = (float)((int)((int)fVar36 + 0x7f800000U ^ (uint)fVar36) >> 0x1f &
                        0x7f000000U - (int)fVar36);
  local_158[3] = (float)((int)((int)fVar37 + 0x7f800000U ^ (uint)fVar37) >> 0x1f &
                        0x7f000000U - (int)fVar37);
  local_158[0] = (2.0 - fVar29 * local_158[0]) * local_158[0];
  local_158[1] = (2.0 - fVar35 * local_158[1]) * local_158[1];
  local_158[2] = (2.0 - fVar36 * local_158[2]) * local_158[2];
  local_158[3] = (2.0 - fVar37 * local_158[3]) * local_158[3];
  local_158[0] = (2.0 - fVar29 * local_158[0]) * local_158[0];
  local_158[1] = (2.0 - fVar35 * local_158[1]) * local_158[1];
  local_158[2] = (2.0 - fVar36 * local_158[2]) * local_158[2];
  local_158[3] = (2.0 - fVar37 * local_158[3]) * local_158[3];
  local_158[0] = (2.0 - fVar29 * local_158[0]) * local_158[0];
  local_158[1] = (2.0 - fVar35 * local_158[1]) * local_158[1];
  local_158[2] = (2.0 - fVar36 * local_158[2]) * local_158[2];
  local_158[3] = (2.0 - fVar37 * local_158[3]) * local_158[3];
  pfVar18 = &local_138;
  if (0.0 < fVar29) {
    pfVar18 = &local_128;
  }
  pfVar22 = &local_128;
  pfVar8 = &local_138;
  if (0.0 < fVar37) {
    pfVar22 = &local_138;
    pfVar8 = &local_128;
  }
  pfVar24 = &local_128;
  pfVar9 = &local_138;
  if (0.0 < fVar36) {
    pfVar24 = &local_138;
    pfVar9 = &local_128;
  }
  pfVar28 = &local_128;
  pfVar10 = &local_138;
  if (0.0 < fVar35) {
    pfVar28 = &local_138;
    pfVar10 = &local_128;
  }
  fVar38 = (*pfVar18 + *(float *)(param_1 + 0x50)) * *(float *)(param_1 + 0x70);
  fVar37 = (*(float *)((ulong)pfVar10 | 4) + *(float *)(param_1 + 0x54)) *
           *(float *)(param_1 + 0x74);
  fVar30 = (*(float *)((ulong)pfVar9 | 8) + *(float *)(param_1 + 0x58)) * *(float *)(param_1 + 0x78)
  ;
  pfVar18 = &local_128;
  if (0.0 < fVar29) {
    pfVar18 = &local_138;
  }
  fVar32 = *(float *)(param_1 + 0x100);
  local_168[0] = (fVar38 - fVar32) * local_158[0];
  local_168[1] = (fVar37 - fVar32) * local_158[1];
  local_168[2] = (fVar30 - fVar32) * local_158[2];
  local_168[3] = ((*(float *)((ulong)pfVar8 | 0xc) + *(float *)(param_1 + 0x5c)) *
                  *(float *)(param_1 + 0x7c) - fVar32) * local_158[3];
  local_178[0] = ((*(float *)(param_1 + 0x50) + *pfVar18) * *(float *)(param_1 + 0x70) - fVar32) *
                 local_158[0];
  fVar31 = ((*(float *)(param_1 + 0x54) + *(float *)((ulong)pfVar28 | 4)) *
            *(float *)(param_1 + 0x74) - fVar32) * local_158[1];
  local_178[2] = ((*(float *)(param_1 + 0x58) + *(float *)((ulong)pfVar24 | 8)) *
                  *(float *)(param_1 + 0x78) - fVar32) * local_158[2];
  local_178[3] = ((*(float *)(param_1 + 0x5c) + *(float *)((ulong)pfVar22 | 0xc)) *
                  *(float *)(param_1 + 0x7c) - fVar32) * local_158[3];
  local_178[1] = fVar31;
  fVar32 = -2.0;
  auVar34._8_4_ = 0x80000000;
  auVar34._0_8_ = 0x80000000c0000000;
  auVar34._12_4_ = 0x80000000;
  bVar6 = fVar29 <= 0.0;
  if (bVar6) {
    local_c8[0] = -4;
    local_58[0] = local_68[0];
    local_68[0] = uVar25;
    puVar20 = local_a8[0] + -2;
    local_a8[0] = local_88[0] + -2;
    local_e0[0] = 1;
    local_e0[3] = 0;
    local_88[0] = puVar20;
  }
  else {
    local_c8[0] = 4;
    local_e0[0] = 0;
    local_e0[3] = 1;
  }
  local_e0[3] = (uint)!bVar6;
  local_e0[0] = (uint)bVar6;
  if (!((*(float *)(param_1 + 0x50) + *(float *)param_2[1]) * *(float *)(param_1 + 0x70) *
        1.1920929e-07 <= ABS(fVar29) && fVar38 * 1.1920929e-07 <= ABS(fVar29))) {
    local_158[0] = 0.0;
    local_168[0] = -2.0;
    local_178[0] = -2.0;
    local_178[0] = fVar32;
    local_168[0] = fVar32;
  }
  bVar6 = fVar35 <= 0.0;
  if (bVar6) {
    local_c8[1] = 0xfffffffffffffffc;
    local_58[1] = local_68[1];
    local_68[1] = uVar12;
    puVar20 = local_a8[1] + -2;
    local_a8[1] = local_88[1] + -2;
    local_e0[1] = 1;
    local_e0[4] = 0;
    local_88[1] = puVar20;
  }
  else {
    local_c8[1] = 4;
    local_e0[1] = 0;
    local_e0[4] = 1;
  }
  local_e0[4] = (uint)!bVar6;
  local_e0[1] = (uint)bVar6;
  if ((*(float *)(param_1 + 0x54) + *(float *)(param_2[1] + 4)) * *(float *)(param_1 + 0x74) *
      1.1920929e-07 <= ABS(fVar35) && fVar37 * 1.1920929e-07 <= ABS(fVar35)) {
  }
  else {
    local_158[1] = 0.0;
    local_168[1] = -2.0;
    local_178[1] = -2.0;
    local_178[1] = fVar32;
    local_168[1] = fVar32;
  }
  bVar6 = fVar36 <= 0.0;
  if (bVar6) {
    local_c8[2] = 0xfffffffffffffffc;
    local_58[2] = local_68[2];
    local_68[2] = uVar4;
    puVar20 = local_a8[2] + -2;
    local_a8[2] = local_88[2] + -2;
    local_e0[2] = 1;
    local_e0[5] = 0;
    local_88[2] = puVar20;
  }
  else {
    local_c8[2] = 4;
    local_e0[2] = 0;
    local_e0[5] = 1;
  }
  local_e0[5] = (uint)!bVar6;
  local_e0[2] = (uint)bVar6;
  if ((*(float *)(param_1 + 0x58) + *(float *)(param_2[1] + 8)) * *(float *)(param_1 + 0x78) *
      1.1920929e-07 <= ABS(fVar36) && fVar30 * 1.1920929e-07 <= ABS(fVar36)) {
    auVar7._4_8_ = auVar34._8_8_;
    auVar7._0_4_ = fVar31;
    auVar33._0_8_ = auVar7._0_8_ << 0x20;
    auVar33._8_4_ = local_178[2];
    auVar33._12_4_ = local_178[3];
    auVar34._8_8_ = auVar33._8_8_;
    auVar34._0_8_ = auVar34._8_8_;
  }
  else {
    local_158[2] = 0.0;
    local_168[2] = -2.0;
    local_178[2] = -2.0;
    local_168[2] = fVar32;
  }
  local_f8[0] = local_88[0];
  local_f8[1] = local_88[1];
  local_f8[2] = local_88[2];
  local_118[0] = local_a8[0];
  local_118[1] = local_a8[1];
  local_118[2] = local_a8[2];
  local_188[0] = (float)*local_88[0] * local_158[0] - local_168[0];
  local_188[1] = (float)*local_88[1] * local_158[1] - local_168[1];
  local_188[2] = local_158[2] * (float)*local_88[2] - local_168[2];
  local_188[3] = local_158[3] * 0.0 - local_168[3];
  local_198[0] = (float)*local_a8[0] * local_158[0] - local_178[0];
  local_198[1] = (float)*local_a8[1] * local_158[1] - local_178[1];
  local_198[2] = (float)*local_a8[2] * local_158[2] - auVar34._0_4_;
  local_198[3] = local_158[3] * 0.0 - local_178[3];
  *(undefined1 *)local_140 = 8;
  uVar25 = (uint)(local_188[1] < local_188[0]);
  fVar29 = local_188[1];
  if (local_188[0] <= local_188[1]) {
    fVar29 = local_188[0];
  }
  if (local_188[2] < fVar29) {
    uVar25 = 2;
  }
  uVar12 = (uint)(local_198[1] < local_198[0]);
  fVar29 = local_198[1];
  if (local_198[0] <= local_198[1]) {
    fVar29 = local_198[0];
  }
  if (local_198[2] < fVar29) {
    uVar12 = 2;
  }
LAB_100876bb9:
  do {
    fVar29 = local_198[(int)uVar12];
    lVar13 = (long)(int)uVar25;
    fVar35 = local_188[lVar13];
    if (fVar35 <= fVar29) {
      pfVar18 = local_188 + lVar13;
      do {
        if (local_19c < fVar35) goto LAB_100876e00;
        uVar4 = local_e0[lVar13];
        uVar19 = (uint)*local_f8[lVar13];
        puVar20 = local_f8[lVar13];
        do {
          uVar19 = (uint)*(byte *)((long)puVar27 + (ulong)puVar20[1]) ^
                   (uVar19 & 1 ^ uVar4) << (sbyte)uVar25;
          *(char *)((long)puVar27 + (ulong)puVar20[1]) = (char)uVar19;
          if (8 < (uVar19 & 0xff)) {
            fVar35 = 2.0;
            goto LAB_100876c66;
          }
          uVar19 = (uint)*puVar20;
          puVar1 = (ushort *)(local_c8[lVar13] + (long)puVar20);
          local_f8[lVar13] = puVar1;
          puVar2 = (ushort *)(local_c8[lVar13] + (long)puVar20);
          puVar20 = puVar1;
        } while (uVar19 == *puVar2);
        fVar35 = (float)*puVar1 * local_158[lVar13] - local_168[lVar13];
LAB_100876c66:
        *pfVar18 = fVar35;
        fVar35 = local_188[1];
        if (local_188[0] <= local_188[1]) {
          fVar35 = local_188[0];
        }
        uVar25 = 2;
        if (fVar35 <= local_188[2]) {
          uVar25 = (uint)(local_188[1] < local_188[0]);
        }
        lVar13 = (long)(int)uVar25;
        pfVar18 = local_188 + lVar13;
        fVar35 = local_188[lVar13];
      } while (fVar35 <= fVar29);
    }
    if (local_19c < fVar29) {
LAB_100876e00:
      if (-1 < (int)uVar23) {
        (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,puVar27,uVar23 & 0x3fffffff);
      }
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
    uVar4 = local_e0[(long)(int)uVar12 + 3];
    uVar19 = (uint)*local_118[(int)uVar12];
    puVar20 = local_118[(int)uVar12];
    do {
      uVar19 = (uVar19 & 1 ^ uVar4) << (sbyte)uVar12;
      uVar3 = puVar20[1];
      uVar16 = (ulong)uVar3;
      uVar17 = *(byte *)((long)puVar27 + uVar16) ^ uVar19;
      *(char *)((long)puVar27 + uVar16) = (char)uVar17;
      if (6 < (uVar17 & 0xff)) {
        if (uVar3 == 0) {
          local_198[(int)uVar12] = 2.0;
          fVar29 = local_198[1];
          if (local_198[0] <= local_198[1]) {
            fVar29 = local_198[0];
          }
          uVar12 = 2;
          if (fVar29 <= local_198[2]) {
            uVar12 = (uint)(local_198[1] < local_198[0]);
          }
          goto LAB_100876bb9;
        }
        if ((uVar19 != 0) &&
           (uVar16 = *(ulong *)(*(long *)(param_1 + 0xb0) + 0x10 + uVar16 * 0x18), (uVar16 & 1) == 0
           )) {
          fVar29 = (float)(**(code **)(*param_3 + 0x10))(param_3,uVar16,0);
          if (fVar29 <= local_19c) {
            local_19c = fVar29;
          }
        }
      }
      uVar19 = (uint)*puVar20;
      puVar1 = (ushort *)(local_c8[(int)uVar12] + (long)puVar20);
      local_118[(int)uVar12] = puVar1;
      puVar2 = (ushort *)(local_c8[(int)uVar12] + (long)puVar20);
      puVar20 = puVar1;
    } while (uVar19 == *puVar2);
    local_198[(int)uVar12] = (float)*puVar1 * local_158[(int)uVar12] - local_178[(int)uVar12];
    fVar29 = local_198[1];
    if (local_198[0] <= local_198[1]) {
      fVar29 = local_198[0];
    }
    uVar12 = 2;
    if (fVar29 <= local_198[2]) {
      uVar12 = (uint)(local_198[1] < local_198[0]);
    }
  } while( true );
}

