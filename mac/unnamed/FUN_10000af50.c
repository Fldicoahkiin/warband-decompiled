// FUN_10000af50  macOS 0x10000af50

void FUN_10000af50(undefined8 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float *pfVar7;
  float *pfVar8;
  undefined8 *puVar9;
  int iVar10;
  long lVar11;
  float **ppfVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  float **ppfVar17;
  ulong uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  float *pfVar21;
  float fVar22;
  ulong uVar23;
  float fVar24;
  float fVar25;
  undefined8 local_128;
  undefined8 *local_120;
  float local_114;
  float *local_110;
  long local_108;
  float *local_100;
  float *local_f8;
  float *local_f0;
  float *local_e8;
  float *local_e0;
  float *local_d8;
  float *local_d0;
  float *local_c8;
  float *local_c0;
  float *local_b8;
  int local_b0;
  float fStack_ac;
  undefined8 *local_a8;
  float *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float *local_48;
  float *local_40;
  float *local_38;
  
  local_100 = (float *)0x0;
  local_108 = 0;
  local_110 = (float *)0xfafafafa;
  local_e8 = (float *)0x0;
  local_f0 = (float *)0x0;
  local_f8 = (float *)0xfafafafa;
  local_d0 = (float *)0x0;
  local_d8 = (float *)0x0;
  local_e0 = (float *)0xfafafafa;
  local_b8 = (float *)0x0;
  local_c0 = (float *)0x0;
  local_c8 = (float *)0xfafafafa;
  local_b0 = 0;
  fStack_ac = 0.0;
  local_a8 = param_1;
  local_a0 = param_2;
  local_114 = *(float *)(param_1 + 8);
  uVar6 = param_1[3];
  *(undefined8 *)(param_2 + 4) = param_1[2];
  *(undefined8 *)(param_2 + 6) = uVar6;
  uVar6 = param_1[1];
  *(undefined8 *)param_2 = *param_1;
  *(undefined8 *)(param_2 + 2) = uVar6;
  iVar10 = *(int *)(param_1 + 10);
  if (0 < iVar10) {
    iVar13 = 0;
    lVar16 = 0;
    do {
      lVar11 = *(long *)(param_2 + 10);
      *(undefined1 *)(lVar11 + 1 + lVar16) = 0;
      *(undefined1 *)(lVar11 + lVar16) = 0;
      *(undefined8 *)(lVar11 + 4 + lVar16) = 0;
      *(undefined4 *)(lVar11 + 0xc + lVar16) = 0;
      iVar10 = *(int *)(param_1 + 10);
      lVar16 = lVar16 + 0x10;
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar10);
  }
  local_120 = param_1;
  if (local_114 < 0.0) {
    return;
  }
LAB_10000b084:
  iVar13 = -1;
  fVar22 = local_114;
  if (0 < iVar10) {
    uVar23 = 0xffffffff;
    uVar20 = 0;
    if (local_b0 < 1) {
      lVar16 = 0;
      do {
        if (*(int *)(*(long *)(param_2 + 10) + 0xc + lVar16) == 0) {
          lVar11 = param_1[9];
          fVar25 = *(float *)(lVar11 + 0x10 + lVar16 * 4);
          fVar1 = *(float *)(lVar11 + 0x14 + lVar16 * 4);
          fVar2 = *(float *)(lVar11 + 0x18 + lVar16 * 4);
          fVar3 = *(float *)(lVar11 + lVar16 * 4);
          fVar4 = *(float *)(lVar11 + 4 + lVar16 * 4);
          fVar5 = *(float *)(lVar11 + 8 + lVar16 * 4);
          fVar24 = (param_2[6] - fVar2) * fVar5 +
                   (param_2[5] - fVar1) * fVar4 + (param_2[4] - fVar25) * fVar3;
          if (fVar24 < -0.0) {
            fVar24 = -fVar24;
            fVar25 = fVar5 * (param_2[2] - fVar2 * fStack_ac) +
                     fVar4 * (param_2[1] - fVar1 * fStack_ac) +
                     fVar3 * (*param_2 - fVar25 * fStack_ac) + *(float *)(lVar11 + 0xc + lVar16 * 4)
            ;
            fVar25 = (float)(-(uint)(1.1920929e-07 < fVar25) & (uint)fVar25) +
                     *(float *)(*(long *)(local_a0 + 10) + 8 + lVar16);
            if (fVar25 < fVar22 * fVar24) {
              fVar22 = (float)((int)((int)fVar24 + 0x7f800000U ^ (uint)fVar24) >> 0x1f &
                              0x7f000000U - (int)fVar24);
              fVar22 = (2.0 - fVar22 * fVar24) * fVar22;
              fVar22 = (2.0 - fVar22 * fVar24) * fVar22;
              fVar22 = (2.0 - fVar24 * fVar22) * fVar22 * fVar25;
              uVar23 = uVar20;
            }
          }
        }
        iVar13 = (int)uVar23;
        lVar16 = lVar16 + 0x10;
        uVar15 = (int)uVar20 + 1;
        uVar20 = (ulong)uVar15;
      } while ((int)uVar15 < iVar10);
    }
    else {
      uVar15 = 0;
      do {
        if ((uint)local_110 != uVar15) {
          if (1 < local_b0) {
            if (((uint)local_f8 == uVar15) || (2 < local_b0 && (uint)local_e0 == uVar15))
            goto LAB_10000b270;
          }
          if (*(int *)(*(long *)(param_2 + 10) + 0xc + uVar20) == 0) {
            lVar16 = param_1[9];
            fVar25 = *(float *)(lVar16 + 0x10 + uVar20 * 4);
            fVar1 = *(float *)(lVar16 + 0x14 + uVar20 * 4);
            fVar2 = *(float *)(lVar16 + 0x18 + uVar20 * 4);
            fVar3 = *(float *)(lVar16 + uVar20 * 4);
            fVar4 = *(float *)(lVar16 + 4 + uVar20 * 4);
            fVar5 = *(float *)(lVar16 + 8 + uVar20 * 4);
            fVar24 = (param_2[6] - fVar2) * fVar5 +
                     (param_2[5] - fVar1) * fVar4 + (param_2[4] - fVar25) * fVar3;
            if (fVar24 < -0.0) {
              fVar24 = -fVar24;
              fVar25 = fVar5 * (param_2[2] - fVar2 * fStack_ac) +
                       fVar4 * (param_2[1] - fVar1 * fStack_ac) +
                       fVar3 * (*param_2 - fVar25 * fStack_ac) +
                       *(float *)(lVar16 + 0xc + uVar20 * 4);
              fVar25 = (float)(-(uint)(1.1920929e-07 < fVar25) & (uint)fVar25) +
                       *(float *)(*(long *)(local_a0 + 10) + 8 + uVar20);
              if (fVar25 < fVar22 * fVar24) {
                fVar22 = (float)((int)((int)fVar24 + 0x7f800000U ^ (uint)fVar24) >> 0x1f &
                                0x7f000000U - (int)fVar24);
                fVar22 = (2.0 - fVar22 * fVar24) * fVar22;
                fVar22 = (2.0 - fVar22 * fVar24) * fVar22;
                fVar22 = (2.0 - fVar24 * fVar22) * fVar22 * fVar25;
                uVar23 = (ulong)uVar15;
              }
            }
          }
        }
LAB_10000b270:
        iVar13 = (int)uVar23;
        uVar15 = uVar15 + 1;
        uVar20 = uVar20 + 0x10;
      } while ((int)uVar15 < iVar10);
    }
  }
  if (0.0001 < fVar22) {
    fStack_ac = fStack_ac + fVar22;
    *param_2 = fVar22 * param_2[4] + *param_2;
    param_2[1] = fVar22 * param_2[5] + param_2[1];
    param_2[2] = fVar22 * param_2[6] + param_2[2];
    param_2[3] = fVar22 * param_2[7] + param_2[3];
    iVar10 = 0;
    ppfVar17 = &local_100;
    if (0 < local_b0) {
      do {
        (*ppfVar17)[1] = (*ppfVar17)[1] + fVar22;
        *(undefined1 *)*ppfVar17 = 1;
        ppfVar17 = ppfVar17 + 3;
        iVar10 = iVar10 + 1;
      } while (iVar10 < local_b0);
    }
    param_2[8] = fStack_ac;
    if (*(float *)((long)local_a8 + 0x44) <= fStack_ac &&
        fStack_ac != *(float *)((long)local_a8 + 0x44)) {
      return;
    }
    local_114 = local_114 - fVar22;
  }
  if (iVar13 < 0) {
    param_2[8] = *(float *)(param_1 + 8);
    return;
  }
  lVar11 = (long)local_b0;
  local_b0 = local_b0 + 1;
  (&local_108)[lVar11 * 3] = (long)iVar13 * 0x40 + param_1[9];
  lVar16 = *(long *)(param_2 + 10);
  lVar14 = (long)iVar13 * 0x10;
  (&local_100)[lVar11 * 3] = (float *)(lVar16 + lVar14);
  fVar22 = *(float *)(lVar16 + 8 + lVar14) + 1.1920929e-07;
  *(float *)(lVar16 + 8 + lVar14) = fVar22 + fVar22;
  *(int *)(&local_110 + lVar11 * 3) = iVar13;
LAB_10000b56c:
LAB_10000b5d3:
  if (3 < local_b0 - 1U) goto LAB_10000bbfe;
  iVar10 = 4;
  ppfVar17 = &local_f8;
  uVar23 = 0;
  switch(local_b0) {
  case 1:
    FUN_10000bd50(local_a8,local_108,local_a8 + 2,local_a0 + 4);
    break;
  case 2:
    FUN_10000bd50(local_a8,local_f0,local_a8 + 2,&local_58);
    if (-0.001 <= (fStack_50 - *(float *)(local_108 + 0x18)) * *(float *)(local_108 + 8) +
                  (fStack_54 - *(float *)(local_108 + 0x14)) * *(float *)(local_108 + 4) +
                  (local_58 - *(float *)(local_108 + 0x10)) * *(float *)local_108) {
      *(ulong *)(local_a0 + 4) = CONCAT44(fStack_54,local_58);
      *(ulong *)(local_a0 + 6) = CONCAT44(uStack_4c,fStack_50);
      local_100 = local_e8;
      local_108 = (long)local_f0;
      local_110 = local_f8;
      local_b0 = 1;
    }
    else {
      FUN_10000c290(&local_110,local_108,local_f0,local_a8 + 2);
    }
    break;
  case 3:
    FUN_10000bd50(local_a8,local_d8,local_a8 + 2,&local_68);
    iVar10 = 0;
    pfVar21 = (float *)local_108;
    if (-0.001 <= (fStack_60 - *(float *)(local_108 + 0x18)) * *(float *)(local_108 + 8) +
                  (fStack_64 - *(float *)(local_108 + 0x14)) * *(float *)(local_108 + 4) +
                  (local_68 - *(float *)(local_108 + 0x10)) * *(float *)local_108) {
      lVar16 = 0x20;
      ppfVar17 = &local_110;
      if (-0.001 <= (fStack_60 - local_f0[6]) * local_f0[2] +
                    (fStack_64 - local_f0[5]) * local_f0[1] + (local_68 - local_f0[4]) * *local_f0)
      {
        local_a0[4] = local_68;
        local_a0[5] = fStack_64;
        local_a0[6] = fStack_60;
        local_a0[7] = fStack_5c;
        local_100 = local_d0;
        local_108 = (long)local_d8;
        local_110 = local_e0;
        local_b0 = 1;
        goto LAB_10000b5d3;
      }
    }
    else {
      lVar16 = 0x20;
      ppfVar17 = &local_110;
    }
    while( true ) {
      FUN_10000c290(&local_110,pfVar21,local_d8,local_a8 + 2);
      pfVar21 = *(float **)((long)&local_110 + lVar16);
      if (-0.001 <= (local_70 - pfVar21[6]) * pfVar21[2] +
                    (local_74 - pfVar21[5]) * pfVar21[1] + (local_78 - pfVar21[4]) * *pfVar21)
      break;
      iVar10 = iVar10 + 1;
      if (1 < iVar10) {
        FUN_10000c890(&local_110,local_108,local_f0,local_d8,1,local_a8 + 2,local_a0 + 4);
        goto LAB_10000bbfe;
      }
      ppfVar12 = ppfVar17 + 4;
      ppfVar17 = ppfVar17 + 3;
      lVar16 = lVar16 + -0x18;
      pfVar21 = *ppfVar12;
    }
    local_100 = ppfVar17[2];
    local_108 = (long)ppfVar17[1];
    local_110 = *ppfVar17;
    local_e8 = local_d0;
    local_f0 = local_d8;
    local_f8 = local_e0;
    local_b0 = local_b0 + -1;
    goto LAB_10000b5d3;
  case 4:
    goto switchD_10000b5f9_caseD_4;
  }
LAB_10000bbfe:
  if (local_114 < 0.0) {
    return;
  }
  iVar10 = *(int *)(param_1 + 10);
  goto LAB_10000b084;
switchD_10000b5f9_caseD_4:
  do {
    uVar20 = uVar23 + 1;
    if ((int)uVar20 < iVar10) {
      uVar18 = uVar20 & 0xffffffff;
      ppfVar12 = ppfVar17;
      do {
        lVar16 = (&local_108)[uVar23 * 3];
        pfVar21 = ppfVar12[1];
        if (((int)pfVar21[0xc] <= (int)*(float *)(lVar16 + 0x30)) &&
           ((*(float *)(lVar16 + 0x30) != pfVar21[0xc] ||
            (pfVar21[6] * pfVar21[6] + pfVar21[5] * pfVar21[5] + pfVar21[4] * pfVar21[4] <=
             *(float *)(lVar16 + 0x18) * *(float *)(lVar16 + 0x18) +
             *(float *)(lVar16 + 0x14) * *(float *)(lVar16 + 0x14) +
             *(float *)(lVar16 + 0x10) * *(float *)(lVar16 + 0x10))))) {
          local_38 = (&local_100)[uVar23 * 3];
          local_40 = (float *)(&local_108)[uVar23 * 3];
          local_48 = (&local_110)[uVar23 * 3];
          (&local_100)[uVar23 * 3] = ppfVar12[2];
          pfVar21 = *ppfVar12;
          (&local_108)[uVar23 * 3] = (long)ppfVar12[1];
          (&local_110)[uVar23 * 3] = pfVar21;
          ppfVar12[2] = local_38;
          pfVar21 = local_48;
          ppfVar12[1] = local_40;
          *ppfVar12 = pfVar21;
          iVar10 = local_b0;
        }
        uVar15 = (int)uVar18 + 1;
        uVar18 = (ulong)uVar15;
        ppfVar12 = ppfVar12 + 3;
      } while ((int)uVar15 < iVar10);
    }
    ppfVar17 = ppfVar17 + 3;
    uVar23 = uVar20;
  } while ((int)uVar20 < iVar10 + -1);
  puVar9 = &local_128;
  iVar10 = 0;
  do {
    puVar19 = puVar9;
    iVar13 = local_b0;
    pfVar8 = local_c0;
    pfVar7 = local_d8;
    pfVar21 = local_f0;
    lVar16 = local_108;
    if (2 < iVar10) {
      local_98 = local_a8[2];
      uStack_90 = local_a8[3];
      FUN_10000c890(&local_110,local_108,local_f0,local_d8,0,&local_98,&local_98);
      if (iVar13 == local_b0) {
        FUN_10000c890(&local_110,lVar16,pfVar21,pfVar8,0,&local_98,&local_98);
      }
      if (iVar13 == local_b0) {
        FUN_10000c890(&local_110,lVar16,pfVar7,pfVar8,0,&local_98,&local_98);
      }
      if (iVar13 == local_b0) {
        FUN_10000c890(&local_110,pfVar21,pfVar7,pfVar8,0,&local_98,&local_98);
      }
      local_a0[4] = (float)local_98;
      local_a0[5] = local_98._4_4_;
      local_a0[6] = (float)uStack_90;
      local_a0[7] = uStack_90._4_4_;
      fVar22 = local_100[3];
      fVar25 = fVar22;
      if ((int)fVar22 < 0) {
        fVar25 = 0.0;
      }
      if ((int)fVar25 < (int)local_e8[3]) {
        fVar25 = local_e8[3];
      }
      if ((int)fVar25 < (int)local_d0[3]) {
        fVar25 = local_d0[3];
      }
      if ((int)fVar25 < (int)local_b8[3]) {
        fVar25 = local_b8[3];
      }
      ppfVar17 = &local_e8;
      lVar16 = 0;
      goto joined_r0x00010000bb62;
    }
    FUN_10000c890(&local_110,(&local_108)[(long)((iVar10 + 1) % 3) * 3],
                  (&local_108)[(long)((iVar10 + 2) % 3) * 3],local_c0,0,local_a8 + 2,&local_88);
    pfVar21 = (float *)puVar19[4];
    puVar9 = puVar19 + 3;
    iVar10 = iVar10 + 1;
  } while ((local_80 - pfVar21[6]) * pfVar21[2] +
           (local_84 - pfVar21[5]) * pfVar21[1] + (local_88 - pfVar21[4]) * *pfVar21 < -0.001);
  puVar19[5] = local_d0;
  puVar19[4] = local_d8;
  puVar19[3] = local_e0;
  local_d0 = local_b8;
  local_d8 = local_c0;
  local_e0 = local_c8;
  local_b0 = 3;
  goto LAB_10000b5d3;
joined_r0x00010000bb62:
  if (fVar25 == fVar22) goto LAB_10000bb8b;
  if (3 < (int)lVar16 + 1) goto LAB_10000b540;
  pfVar21 = *ppfVar17;
  lVar16 = lVar16 + 1;
  ppfVar17 = ppfVar17 + 3;
  fVar22 = pfVar21[3];
  goto joined_r0x00010000bb62;
LAB_10000bb8b:
  (&local_100)[lVar16 * 3] = local_b8;
  pfVar21 = local_c8;
  (&local_108)[lVar16 * 3] = (long)local_c0;
  (&local_110)[lVar16 * 3] = pfVar21;
LAB_10000b540:
  local_b0 = local_b0 + -1;
  local_100[3] = 0.0;
  local_e8[3] = 0.0;
  local_d0[3] = 0.0;
  param_1 = local_120;
  goto LAB_10000b56c;
}

