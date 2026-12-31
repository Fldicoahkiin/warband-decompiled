// Terrain_generator::build_initial_height_map()  Linux 0xeef880

/* Terrain_generator::build_initial_height_map() */

void __thiscall Terrain_generator::build_initial_height_map(Terrain_generator *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  Terrain_generator *pTVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  Terrain_generator *pTVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  Terrain_generator *pTVar18;
  long in_FS_OFFSET;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  Terrain_generator *local_e0;
  int local_d8;
  int local_d4;
  float local_c8;
  Terrain_generator *local_c0;
  int local_ac;
  float local_a8;
  long local_98;
  int local_90;
  float local_8c;
  float local_74 [3];
  float local_68 [4];
  float local_58 [6];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  fVar29 = 1.0;
  uVar7 = vc_rand_seed * 0x343fd + 0x269ec3;
  uVar8 = uVar7 * 0x343fd + 0x269ec3;
  uVar9 = uVar8 * 0x343fd + 0x269ec3;
  uVar3 = DAT_019dc778 - 1;
  uVar4 = *(uint *)(this + 0x10);
  fVar19 = (((float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 1.0) *
           (*(float *)(this + 0xb58) + *(float *)(this + 0xb5c)) * 0.5;
  uVar10 = uVar9 * 0x343fd + 0x269ec3;
  *(float *)(this + 0xf9327c) =
       (((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 1.0) *
       (*(float *)(this + 0xb58) + *(float *)(this + 0xb5c)) * 0.2;
  uVar7 = uVar10 * 0x343fd + 0x269ec3;
  vc_rand_seed = uVar7;
  *(float *)(this + 0xf93280) = ((float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
  *(float *)(this + 0xf93284) = ((float)((uVar10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
  iVar13 = *(int *)(this + 0xb64);
  *(float *)(this + 0xf93288) = ((float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
  if (-1 < iVar13) {
    pTVar18 = this + 0xb70;
    iVar17 = 0;
    do {
      if (-1 < *(int *)(this + 0xb60)) {
        iVar13 = 0;
        pTVar12 = pTVar18;
        do {
          local_68[2] = *(float *)(pTVar12 + 8) + *(float *)(this + 0xf93288);
          local_68[1] = *(float *)(pTVar12 + 4) + *(float *)(this + 0xf93284);
          local_68[0] = *(float *)pTVar12 + *(float *)(this + 0xf93280);
          rgl_recursive_turbulance
                    (*(float *)(this + 0xf9327c),0.6,1,0,(rglVec3 *)local_68,(rglVec3 *)local_58);
          fVar20 = (local_58[0] + local_58[1] + local_58[2]) *
                   ((float)(uVar3 & uVar4) / 100.0) * 9.0;
          fVar21 = fVar29;
          if ((0.0 <= fVar20) && (fVar21 = 0.1, fVar20 < 1.0)) {
            fVar21 = cosf(fVar20 * 3.1415927);
            fVar21 = (fVar21 + 1.0) * 0.45 + 0.1;
          }
          *(float *)(pTVar12 + 0x18) = fVar21;
          iVar13 = iVar13 + 1;
          pTVar12 = pTVar12 + 0x911c;
        } while (iVar13 <= *(int *)(this + 0xb60));
        iVar13 = *(int *)(this + 0xb64);
      }
      iVar17 = iVar17 + 1;
      pTVar18 = pTVar18 + 0x94;
    } while (iVar17 <= iVar13);
    uVar7 = vc_rand_seed;
  }
  local_d4 = 0;
  vc_rand_seed = uVar7 * 0x343fd + 0x269ec3;
  uVar4 = vc_rand_seed >> 0x10;
  local_e0 = this + 0xb64;
  while( true ) {
    iVar17 = 0;
    while( true ) {
      if (-1 < iVar13) {
        iVar13 = 0;
        fVar21 = sinf((1.0 - (float)iVar17 * 0.07692308) * 3.2);
        fVar21 = fVar21 * (((float)((uVar4 & 0x7fff) % 0x3dc9) / 15817.0) * 3.0 + 7.0);
        do {
          if (local_d4 == 0) {
            iVar11 = *(int *)(this + 0xb60) - iVar17;
            iVar1 = iVar17;
            iVar2 = iVar13;
            local_d8 = iVar13;
          }
          else {
            iVar1 = iVar13;
            iVar2 = iVar17;
            iVar11 = iVar13;
            local_d8 = *(int *)(this + 0xb64) - iVar17;
          }
          lVar5 = (long)iVar1 * 0x911c + (long)iVar2 * 0x94;
          pTVar18 = this + lVar5 + 0xb70;
          local_58[2] = *(float *)(pTVar18 + 8) + *(float *)(this + 0xf93288);
          local_58[1] = *(float *)(pTVar18 + 4) + *(float *)(this + 0xf93284);
          local_58[0] = *(float *)pTVar18 + *(float *)(this + 0xf93280);
          rgl_recursive_turbulance(40.0,0.6,4,0,(rglVec3 *)local_58,(rglVec3 *)local_68);
          fVar20 = (local_68[2] + local_68[2] + 0.4) * fVar21;
          if (*(float *)(this + lVar5 + 0xb78) <= fVar20 &&
              fVar20 != *(float *)(this + lVar5 + 0xb78)) {
            *(float *)(pTVar18 + 8) = fVar20;
            *(float *)(pTVar18 + 0x84) = fVar20;
          }
          lVar5 = (long)iVar11 * 0x911c + (long)local_d8 * 0x94;
          pTVar12 = this + lVar5 + 0xb70;
          local_58[2] = *(float *)(pTVar12 + 8) + *(float *)(this + 0xf93288);
          local_58[1] = *(float *)(pTVar12 + 4) + *(float *)(this + 0xf93284);
          local_58[0] = *(float *)pTVar12 + *(float *)(this + 0xf93280);
          rgl_recursive_turbulance(40.0,0.6,4,0,(rglVec3 *)local_58,(rglVec3 *)local_68);
          fVar20 = (local_68[2] + local_68[2] + 0.4) * fVar21;
          if (*(float *)(this + lVar5 + 0xb78) <= fVar20 &&
              fVar20 != *(float *)(this + lVar5 + 0xb78)) {
            *(float *)(pTVar12 + 8) = fVar20;
            *(float *)(pTVar12 + 0x84) = fVar20;
          }
          if (iVar17 == 0) {
            *(float *)(pTVar18 + 0x90) = 0.0;
            *(float *)(pTVar12 + 0x90) = 0.0;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 <= *(int *)local_e0);
      }
      iVar17 = iVar17 + 1;
      if (iVar17 == 0xd) break;
      iVar13 = *(int *)local_e0;
    }
    local_d4 = local_d4 + 1;
    local_e0 = local_e0 + -4;
    if (local_d4 == 2) break;
    iVar13 = *(int *)local_e0;
  }
  uVar4 = ((DAT_019dc778 - 1U) * 0x4000 & *(uint *)(this + 0x10)) >> 0xe & DAT_019dc778 - 1U;
  if (99 < uVar4) {
    uVar4 = 99;
  }
  fVar21 = powf(2.0,(float)(int)(100 - uVar4) * 0.045);
  fVar21 = fVar19 / (fVar21 * 4.0);
  local_8c = 2.0;
  if (fVar21 < 2.0) {
    local_90 = 1;
  }
  else {
    fVar20 = logf(fVar21);
    local_90 = (int)(fVar20 * 1.442695);
    local_8c = fVar21;
    if (local_90 < 0) goto LAB_00ef07b9;
  }
  local_98 = 0;
  local_a8 = fVar29;
  do {
    fVar21 = fVar29;
    if (local_90 == (int)local_98) {
      fVar21 = (local_8c - (float)*(int *)(&_rgl_two_to_the_power_table + local_90)) /
               (float)*(int *)(&_rgl_two_to_the_power_table + local_90);
    }
    fVar20 = *(float *)(this + 0xb5c);
    uVar4 = vc_rand_seed * 0x343fd + 0x269ec3;
    fVar26 = fVar19 / (float)*(int *)(&_rgl_two_to_the_power_table + local_98);
    fVar28 = *(float *)(this + 0xb58);
    fVar27 = (fVar21 * fVar28 * fVar20) / (fVar26 * 0.25 * fVar26);
    vc_rand_seed = uVar4;
    fVar21 = floorf(fVar27);
    iVar13 = (int)fVar21;
    if (0.5 < fVar27 - fVar21) {
      iVar13 = (int)fVar21 + 1;
    }
    iVar13 = (int)((float)iVar13 *
                   (((float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.4) * 30.0);
    if (0 < iVar13) {
      local_ac = 0;
      vc_rand_seed = uVar4;
      do {
        uVar14 = vc_rand_seed * 0x343fd + 0x269ec3;
        uVar16 = uVar14 * 0x343fd + 0x269ec3;
        uVar15 = uVar16 * 0x343fd + 0x269ec3;
        uVar3 = uVar15 * 0x343fd + 0x269ec3;
        uVar8 = uVar3 * 0x343fd + 0x269ec3;
        uVar9 = uVar8 * 0x343fd + 0x269ec3;
        vc_rand_seed = uVar9 * 0x343fd + 0x269ec3;
        uVar10 = vc_rand_seed >> 0x10;
        uVar4 = DAT_019dc778 - 1;
        uVar7 = *(uint *)(this + 0x10);
        fVar27 = (((float)((uVar16 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
                   (float)((uVar14 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
                   (float)((uVar15 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
                  (float)((uVar3 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.25 * 0.5 + 0.05) *
                 fVar26;
        fVar30 = (fVar20 + fVar26 + fVar26) * ((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)
                 - fVar26;
        fVar28 = (fVar28 + fVar26 + fVar26) * ((float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)
                 - fVar26;
        fVar21 = *(float *)(this + 0xf921b0);
        lVar5 = 0;
        fVar20 = fVar28;
        local_74[0] = fVar30;
        while( true ) {
          fVar22 = ceilf((fVar20 - fVar27) / fVar21);
          fVar23 = floorf(fVar22);
          iVar17 = (int)fVar23;
          if (0.5 < fVar22 - fVar23) {
            iVar17 = (int)fVar23 + 1;
          }
          if (iVar17 < 0) {
            iVar17 = 0;
          }
          *(int *)((long)local_68 + lVar5) = iVar17;
          fVar20 = floorf((fVar20 + fVar27) / fVar21);
          fVar22 = floorf(fVar20);
          iVar17 = (int)fVar22;
          if (0.5 < fVar20 - fVar22) {
            iVar17 = (int)fVar22 + 1;
          }
          if (*(int *)(this + lVar5 + 0xb60) <= iVar17) {
            iVar17 = *(int *)(this + lVar5 + 0xb60);
          }
          *(int *)((long)local_58 + lVar5) = iVar17;
          if (lVar5 + 4 == 8) break;
          fVar20 = *(float *)((long)local_74 + lVar5);
          lVar5 = lVar5 + 4;
        }
        fVar21 = fVar27 + fVar28;
        if (((fVar28 - fVar27 <= fVar21) &&
            (fVar20 = (fVar27 + fVar30) - ((fVar30 - fVar27) + fVar27 + fVar30) * 0.5,
            fVar21 = fVar21 - ((fVar28 - fVar27) + fVar21) * 0.5,
            fVar21 = fVar21 * fVar21 + fVar20 * fVar20 + 1e+06, fVar21 < 0.0)) &&
           (NAN(SQRT(fVar21)))) {
          sqrtf(fVar21);
        }
        fVar22 = local_58[1];
        fVar20 = local_58[0];
        fVar21 = local_68[0];
        local_c8 = local_68[1];
        if ((int)local_68[1] <= (int)local_58[1]) {
          local_c0 = this + (long)(int)local_68[0] * 0x911c + 0xb78 + (long)(int)local_68[1] * 0x94;
          do {
            if ((int)fVar21 <= (int)fVar20) {
              pTVar18 = local_c0;
              fVar23 = fVar21;
              do {
                while( true ) {
                  fVar25 = *(float *)(this + 0xf921b0) * (float)(int)local_c8 - fVar30;
                  fVar24 = *(float *)(this + 0xf921b0) * (float)(int)fVar23 - fVar28;
                  fVar24 = fVar24 * fVar24 + fVar25 * fVar25;
                  fVar25 = SQRT(fVar24);
                  if (NAN(fVar25)) {
                    fVar25 = sqrtf(fVar24);
                  }
                  if (1.0 <= fVar25 / fVar27) break;
                  fVar24 = cosf((fVar25 / fVar27) * 3.1415927);
                  lVar5 = (long)(int)fVar23;
                  fVar23 = (float)((int)fVar23 + 1);
                  lVar5 = lVar5 * 0x911c + (long)(int)local_c8 * 0x94;
                  fVar24 = (fVar24 + 1.0) * 0.5 *
                           (((float)((uVar10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + 0.2) *
                           local_a8 * fVar27 * *(float *)(this + lVar5 + 0xb88) *
                           (float)((uVar4 * 0x80 & uVar7) >> 7 & uVar4) * 0.01 +
                           *(float *)(this + lVar5 + 0xb78);
                  *(float *)pTVar18 = fVar24;
                  *(float *)(pTVar18 + 0x7c) = fVar24;
                  pTVar18 = pTVar18 + 0x911c;
                  if ((int)fVar20 < (int)fVar23) goto LAB_00ef0660;
                }
                fVar23 = (float)((int)fVar23 + 1);
                pTVar18 = pTVar18 + 0x911c;
              } while ((int)fVar23 <= (int)fVar20);
            }
LAB_00ef0660:
            local_c8 = (float)((int)local_c8 + 1);
            local_c0 = local_c0 + 0x94;
          } while ((int)local_c8 <= (int)fVar22);
        }
        local_ac = local_ac + 1;
        if (iVar13 == local_ac) break;
        fVar20 = *(float *)(this + 0xb5c);
        fVar28 = *(float *)(this + 0xb58);
      } while( true );
    }
    local_98 = local_98 + 1;
    local_a8 = local_a8 - 0.05;
  } while ((int)local_98 <= local_90);
LAB_00ef07b9:
  iVar13 = *(int *)(this + 0xb64);
  if (-1 < iVar13) {
    uVar4 = *(uint *)(this + 0xb60);
    pTVar18 = this + 0xb78;
    fVar19 = 10000.0;
    pTVar12 = pTVar18;
    do {
      if (-1 < (int)uVar4) {
        pTVar6 = pTVar12;
        fVar29 = fVar19;
        do {
          fVar19 = *(float *)pTVar6;
          pTVar6 = pTVar6 + 0x911c;
          if (fVar29 <= fVar19) {
            fVar19 = fVar29;
          }
          fVar29 = fVar19;
        } while (pTVar12 + (ulong)uVar4 * 0x911c + 0x911c != pTVar6);
      }
      pTVar12 = pTVar12 + 0x94;
    } while (pTVar12 != this + (long)iVar13 * 0x94 + 0xc0c);
    do {
      if (-1 < (int)uVar4) {
        pTVar12 = pTVar18;
        do {
          pTVar6 = pTVar12 + 0x911c;
          fVar29 = *(float *)pTVar12 + (0.0 - fVar19);
          *(float *)pTVar12 = fVar29;
          *(float *)(pTVar12 + 0x7c) = fVar29;
          pTVar12 = pTVar6;
        } while (pTVar6 != pTVar18 + (ulong)uVar4 * 0x911c + 0x911c);
      }
      pTVar18 = pTVar18 + 0x94;
    } while (pTVar18 != this + (long)iVar13 * 0x94 + 0xc0c);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

