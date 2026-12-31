// _hkSimplexSolverSolve  Linux 0x13b7dd0

void hkSimplexSolverSolve(undefined8 *param_1,float *param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  undefined1 *puVar6;
  ulong uVar7;
  float **ppfVar8;
  float *pfVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  undefined1 (*pauVar14) [16];
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar29;
  undefined1 auVar28 [16];
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float *local_c8 [3];
  float *local_b0;
  float *local_a8;
  float *local_a0;
  float *local_98;
  float *local_90;
  float *local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  float *local_78;
  float *local_70;
  int local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 *local_48;
  float *local_40;
  
  iVar11 = 0;
  ppfVar8 = local_c8;
  for (lVar10 = 0x12; lVar10 != 0; lVar10 = lVar10 + -1) {
    *ppfVar8 = (float *)0x0;
    ppfVar8 = ppfVar8 + 1;
  }
  local_c8[0] = (float *)CONCAT44(local_c8[0]._4_4_,0xfafafafa);
  local_b0 = (float *)CONCAT44(local_b0._4_4_,0xfafafafa);
  local_98 = (float *)CONCAT44(local_98._4_4_,0xfafafafa);
  local_80 = 0xfafafafa;
  local_48 = param_1;
  local_40 = param_2;
  local_58 = 0;
  uStack_50 = 0;
  local_f8 = *(float *)(param_1 + 8);
  uVar2 = param_1[3];
  *(undefined8 *)(param_2 + 4) = param_1[2];
  *(undefined8 *)(param_2 + 6) = uVar2;
  uVar2 = param_1[1];
  *(undefined8 *)param_2 = *param_1;
  *(undefined8 *)(param_2 + 2) = uVar2;
  lVar10 = 0;
  fStack_f4 = local_f8;
  fStack_f0 = local_f8;
  fStack_ec = local_f8;
  if (0 < *(int *)(param_1 + 10)) {
    do {
      iVar11 = iVar11 + 1;
      puVar6 = (undefined1 *)(*(long *)(param_2 + 10) + lVar10);
      lVar10 = lVar10 + 0x10;
      puVar6[1] = 0;
      *puVar6 = 0;
      *(undefined4 *)(puVar6 + 4) = 0;
      *(undefined4 *)(puVar6 + 8) = 0;
      *(undefined4 *)(puVar6 + 0xc) = 0;
    } while (iVar11 < *(int *)(param_1 + 10));
  }
joined_r0x013b7eb8:
  do {
    if (local_f8 < 0.0) {
      return;
    }
    fVar23 = local_f8;
    fVar24 = fStack_f4;
    fVar25 = fStack_f0;
    fVar26 = fStack_ec;
    if (*(int *)(param_1 + 10) < 1) {
      iVar11 = -1;
    }
    else {
      uVar15 = 0xffffffff;
      uVar7 = 0;
      do {
        iVar11 = (int)uVar7;
        if (((local_68 < 1) ||
            (((int)local_c8[0] != iVar11 &&
             ((local_68 == 1 ||
              (((int)local_b0 != iVar11 && ((local_68 == 2 || ((int)local_98 != iVar11)))))))))) &&
           (*(int *)(*(long *)(param_2 + 10) + 0xc + uVar7 * 0x10) == 0)) {
          pauVar14 = (undefined1 (*) [16])(uVar7 * 0x40 + param_1[9]);
          auVar28 = *pauVar14;
          fVar16 = (param_2[4] - *(float *)pauVar14[1]) * auVar28._0_4_;
          fVar17 = (param_2[5] - *(float *)(pauVar14[1] + 4)) * auVar28._4_4_;
          fVar18 = (param_2[6] - *(float *)(pauVar14[1] + 8)) * auVar28._8_4_;
          fVar20 = 0.0 - (fVar18 + fVar17 + fVar16);
          fVar21 = 0.0 - (fVar18 + fVar17 + fVar16);
          fVar22 = 0.0 - (fVar18 + fVar17 + fVar16);
          fVar16 = 0.0 - (fVar18 + fVar17 + fVar16);
          if (0.0 < fVar20) {
            fVar18 = (*param_2 - *(float *)pauVar14[1] * (float)local_58) * auVar28._0_4_;
            fVar17 = (param_2[1] - *(float *)(pauVar14[1] + 4) * local_58._4_4_) * auVar28._4_4_;
            fVar19 = (param_2[2] - *(float *)(pauVar14[1] + 8) * (float)uStack_50) * auVar28._8_4_;
            fVar27 = fVar19 + fVar18;
            fVar29 = auVar28._12_4_ + fVar17;
            fVar18 = fVar18 + fVar19;
            fVar17 = fVar17 + auVar28._12_4_;
            fVar19 = fVar29 + fVar27;
            fVar27 = fVar27 + fVar29;
            fVar29 = fVar17 + fVar18;
            fVar18 = fVar18 + fVar17;
            auVar28._0_4_ = fVar23 * fVar20;
            auVar28._4_4_ = fVar24 * fVar21;
            auVar28._8_4_ = fVar25 * fVar22;
            auVar28._12_4_ = fVar26 * fVar16;
            fVar17 = *(float *)(*(long *)(local_40 + 10) + 8 + uVar7 * 0x10);
            fVar19 = (float)(~-(uint)(fVar19 <= (float)0x34000000) & (uint)fVar19) + fVar17;
            if (fVar19 < auVar28._0_4_) {
              auVar1._4_4_ = fVar21;
              auVar1._0_4_ = fVar20;
              auVar1._8_4_ = fVar22;
              auVar1._12_4_ = fVar16;
              auVar28 = rcpps(auVar28,auVar1);
              uVar15 = uVar7 & 0xffffffff;
              fVar23 = ((float)0x40000000 - fVar20 * auVar28._0_4_) * auVar28._0_4_ * fVar19;
              fVar24 = ((float)0x40000000 - fVar21 * auVar28._4_4_) * auVar28._4_4_ *
                       ((float)(~-(uint)(fVar27 <= (float)0x34000000) & (uint)fVar27) + fVar17);
              fVar25 = ((float)0x40000000 - fVar22 * auVar28._8_4_) * auVar28._8_4_ *
                       ((float)(~-(uint)(fVar29 <= (float)0x34000000) & (uint)fVar29) + fVar17);
              fVar26 = ((float)0x40000000 - fVar16 * auVar28._12_4_) * auVar28._12_4_ *
                       ((float)(~-(uint)(fVar18 <= (float)0x34000000) & (uint)fVar18) + fVar17);
            }
          }
        }
        iVar11 = (int)uVar15;
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < *(int *)(param_1 + 10));
    }
    if (0.0001 < fVar23) {
      local_f8 = local_f8 - fVar23;
      fStack_f4 = fStack_f4 - fVar24;
      fStack_f0 = fStack_f0 - fVar25;
      fStack_ec = fStack_ec - fVar26;
      local_58._0_4_ = (float)local_58 + fVar23;
      local_58._4_4_ = local_58._4_4_ + fVar24;
      uStack_50._4_4_ = uStack_50._4_4_ + fVar26;
      uStack_50._0_4_ = (float)uStack_50 + fVar25;
      *param_2 = param_2[4] * fVar23 + *param_2;
      param_2[1] = param_2[5] * fVar24 + param_2[1];
      param_2[2] = param_2[6] * fVar25 + param_2[2];
      param_2[3] = param_2[7] * fVar26 + param_2[3];
      if (0 < local_68) {
        ppfVar8 = local_c8 + 2;
        iVar12 = 0;
        do {
          iVar12 = iVar12 + 1;
          (*ppfVar8)[1] = (*ppfVar8)[1] + fVar23;
          pfVar9 = *ppfVar8;
          ppfVar8 = ppfVar8 + 3;
          *(undefined1 *)pfVar9 = 1;
        } while (iVar12 < local_68);
      }
      param_2[8] = (float)local_58;
      if (*(float *)((long)local_48 + 0x44) < (float)local_58) {
        return;
      }
    }
    if (iVar11 == -1) {
      param_2[8] = *(float *)(param_1 + 8);
      return;
    }
    lVar13 = (long)local_68;
    local_68 = local_68 + 1;
    pfVar9 = (float *)((long)iVar11 * 0x10 + *(long *)(param_2 + 10));
    lVar10 = param_1[9];
    local_c8[lVar13 * 3 + 2] = pfVar9;
    local_c8[lVar13 * 3 + 1] = (float *)((long)iVar11 * 0x40 + lVar10);
    pfVar9[2] = pfVar9[2] + 1.1920929e-07 + pfVar9[2] + 1.1920929e-07;
    *(int *)(local_c8 + lVar13 * 3) = iVar11;
    for (; iVar11 = local_68 + -2, local_68 != 2; local_68 = local_68 + -1) {
      while( true ) {
        if (SBORROW4(local_68,2) != iVar11 < 0) {
          if (local_68 != 1) goto joined_r0x013b7eb8;
          goto LAB_013b813e;
        }
        if (local_68 == 3) goto LAB_013b84e5;
        if (local_68 != 4) goto joined_r0x013b7eb8;
        FUN_013b72b0(local_c8);
        FUN_013b7ae0(local_c8,local_a8,local_90,local_78,0,local_48 + 2,&local_d8);
        if (-0.001 <= (fStack_d0 - local_c8[1][6]) * local_c8[1][2] +
                      (fStack_d4 - local_c8[1][5]) * local_c8[1][1] +
                      (local_d8 - local_c8[1][4]) * *local_c8[1]) {
          lVar10 = 0;
          goto LAB_013b872b;
        }
        FUN_013b7ae0(local_c8,local_90,local_c8[1],local_78,0,local_48 + 2,&local_d8);
        if (-0.001 <= (fStack_d0 - local_a8[6]) * local_a8[2] +
                      (fStack_d4 - local_a8[5]) * local_a8[1] + (local_d8 - local_a8[4]) * *local_a8
           ) {
          lVar10 = 1;
          goto LAB_013b872b;
        }
        FUN_013b7ae0(local_c8,local_c8[1],local_a8,local_78,0,local_48 + 2,&local_d8);
        iVar11 = local_68;
        pfVar5 = local_78;
        pfVar4 = local_90;
        pfVar3 = local_a8;
        pfVar9 = local_c8[1];
        if (-0.001 <= (fStack_d0 - local_90[6]) * local_90[2] +
                      (fStack_d4 - local_90[5]) * local_90[1] + (local_d8 - local_90[4]) * *local_90
           ) break;
        local_d8 = *(float *)(local_48 + 2);
        fStack_d4 = *(float *)((long)local_48 + 0x14);
        fStack_d0 = *(float *)(local_48 + 3);
        fStack_cc = *(float *)((long)local_48 + 0x1c);
        FUN_013b7ae0(local_c8,local_c8[1],local_a8,local_90,0,&local_d8,&local_d8);
        if (((iVar11 == local_68) &&
            (FUN_013b7ae0(local_c8,pfVar9,pfVar3,pfVar5,0,&local_d8,&local_d8), iVar11 == local_68))
           && (FUN_013b7ae0(local_c8,pfVar9,pfVar4,pfVar5,0,&local_d8,&local_d8), iVar11 == local_68
              )) {
          FUN_013b7ae0(local_c8,pfVar3,pfVar4,pfVar5,0,&local_d8,&local_d8);
        }
        iVar11 = local_68;
        local_40[4] = local_d8;
        local_40[5] = fStack_d4;
        local_40[6] = fStack_d0;
        local_40[7] = fStack_cc;
        fVar23 = local_a0[3];
        fVar24 = local_c8[2][3];
        fVar25 = fVar23;
        if ((int)fVar23 <= (int)fVar24) {
          fVar25 = fVar24;
        }
        fVar26 = 0.0;
        if (-1 < (int)fVar25) {
          fVar26 = fVar25;
        }
        fVar25 = local_88[3];
        if ((int)fVar26 < (int)fVar25) {
          fVar26 = fVar25;
        }
        fVar16 = local_70[3];
        if ((int)fVar26 < (int)fVar16) {
          fVar26 = fVar16;
        }
        if (fVar26 == fVar24) {
          lVar10 = 0;
LAB_013b88c1:
          local_c8[lVar10 * 3] = (float *)CONCAT44(uStack_7c,local_80);
          local_c8[lVar10 * 3 + 1] = local_78;
          local_c8[lVar10 * 3 + 2] = local_70;
        }
        else {
          if (fVar26 == fVar23) {
            lVar10 = 1;
            goto LAB_013b88c1;
          }
          if (fVar26 == fVar25) {
            lVar10 = 2;
            goto LAB_013b88c1;
          }
          if (fVar26 == fVar16) {
            lVar10 = 3;
            goto LAB_013b88c1;
          }
        }
        local_68 = local_68 + -1;
        local_c8[2][3] = 0.0;
        local_a0[3] = 0.0;
        local_88[3] = 0.0;
        iVar11 = iVar11 + -3;
        if (iVar11 == 0) goto LAB_013b8428;
      }
      lVar10 = 2;
LAB_013b872b:
      local_c8[lVar10 * 3] = local_98;
      local_c8[lVar10 * 3 + 1] = local_90;
      local_c8[lVar10 * 3 + 2] = local_88;
      local_98 = (float *)CONCAT44(uStack_7c,local_80);
      local_68 = 3;
      local_90 = local_78;
      local_88 = local_70;
LAB_013b84e5:
      FUN_013b73a0(local_48,local_90,local_48 + 2,&local_d8);
      if ((-0.001 <= (fStack_d0 - local_c8[1][6]) * local_c8[1][2] +
                     (fStack_d4 - local_c8[1][5]) * local_c8[1][1] +
                     (local_d8 - local_c8[1][4]) * *local_c8[1]) &&
         (-0.001 <= (fStack_d0 - local_a8[6]) * local_a8[2] +
                    (fStack_d4 - local_a8[5]) * local_a8[1] + (local_d8 - local_a8[4]) * *local_a8))
      {
        local_40[4] = local_d8;
        local_40[5] = fStack_d4;
        local_40[6] = fStack_d0;
        local_40[7] = fStack_cc;
        local_68 = 1;
        local_c8[0] = local_98;
        local_c8[1] = local_90;
        local_c8[2] = local_88;
LAB_013b813e:
        FUN_013b73a0(local_48,local_c8[1],local_48 + 2,local_40 + 4);
        goto joined_r0x013b7eb8;
      }
      FUN_013b76b0(local_c8,local_c8[1],local_90,local_48 + 2);
      if (-0.001 <= (fStack_d0 - local_a8[6]) * local_a8[2] +
                    (fStack_d4 - local_a8[5]) * local_a8[1] + (local_d8 - local_a8[4]) * *local_a8)
      {
        lVar10 = 0;
      }
      else {
        FUN_013b76b0(local_c8,local_a8,local_90,local_48 + 2);
        if ((fStack_d0 - local_c8[1][6]) * local_c8[1][2] +
            (fStack_d4 - local_c8[1][5]) * local_c8[1][1] +
            (local_d8 - local_c8[1][4]) * *local_c8[1] < -0.001) {
          FUN_013b7ae0(local_c8,local_c8[1],local_a8,local_90,1,local_48 + 2,local_40 + 4);
          goto joined_r0x013b7eb8;
        }
        lVar10 = 1;
      }
      local_c8[0] = local_c8[lVar10 * 3];
      local_c8[1] = local_c8[lVar10 * 3 + 1];
      local_c8[2] = local_c8[lVar10 * 3 + 2];
      local_b0 = local_98;
      local_a8 = local_90;
      local_a0 = local_88;
    }
LAB_013b8428:
    FUN_013b73a0(local_48,local_a8,local_48 + 2,&local_d8);
    if ((fStack_d0 - local_c8[1][6]) * local_c8[1][2] +
        (fStack_d4 - local_c8[1][5]) * local_c8[1][1] + (local_d8 - local_c8[1][4]) * *local_c8[1] <
        -0.001) {
      FUN_013b76b0(local_c8,local_c8[1],local_a8,local_48 + 2,local_40 + 4);
    }
    else {
      local_40[4] = local_d8;
      local_40[5] = fStack_d4;
      local_40[6] = fStack_d0;
      local_40[7] = fStack_cc;
      local_68 = 1;
      local_c8[0] = local_b0;
      local_c8[1] = local_a8;
      local_c8[2] = local_a0;
    }
  } while( true );
}

