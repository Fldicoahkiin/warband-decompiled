// Mission::add_agent_aux(rglMatrix_frame const&, int, int, int, int, int, int const&, int, int const&, int, int, int, int*, int, int, Item&, Item const&, int)  macOS 0x100944fa4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_100944fa4(long param_1,long param_2,int param_3,int param_4,int param_5,int param_6,
                   int param_7,float *param_8,int param_9,int *param_10,int param_11,uint param_12,
                   int param_13,long param_14,int param_15,uint param_16,undefined8 *param_17,
                   int *param_18,float param_19)

{
  int *piVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int *piVar4;
  uint *puVar5;
  long lVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined4 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  float *pfVar18;
  float fVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 local_f1;
  uint local_f0;
  float local_ec;
  long local_e8;
  long local_e0;
  int local_d4;
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_ec = (float)param_6;
  local_d4 = param_4;
  if (param_16 == 0xffffffff) {
    param_16 = FUN_100945a12((int *)(param_1 + 8));
    lVar16 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(param_16 >> 4) * 8);
    lVar11 = (ulong)(param_16 & 0xf) * 0x94a0;
    (**(code **)(*(long *)(lVar16 + lVar11) + 0x10))(lVar16 + lVar11);
  }
  else {
    FUN_100945a7a((int *)(param_1 + 8),param_16);
  }
  uVar20 = DAT_101464ca8;
  if (*param_18 == -1) {
    if (((DAT_101464ca8 | 2) == 3) && (DAT_101846ec0 == param_15)) {
LAB_100945061:
      *(uint *)(param_1 + 0xd0) = param_16;
      uVar12 = *(undefined8 *)(param_2 + 0x30);
      *(undefined8 *)(param_1 + 0xd7f4) = *(undefined8 *)(param_2 + 0x38);
      *(undefined8 *)(param_1 + 0xd7ec) = uVar12;
      if (uVar20 != 0) {
        *(int *)(DAT_1018450c0 + 0x74c) = local_d4;
      }
      *(undefined8 *)(param_1 + 0x53bd0) = 0;
      *(undefined8 *)(param_1 + 0x59bd8) = 0;
      *(undefined1 *)(param_1 + 0x4c0) = 1;
    }
    else if (DAT_101464ca8 == 0) {
      if (*(int *)(DAT_1018450c0 + 0x74c) != local_d4) goto LAB_1009450e9;
      goto LAB_100945061;
    }
    if ((-1 < param_15) && (uVar20 != 0)) {
      (&DAT_1018562ac)[(long)param_15 * 0x40f2] = param_16;
      (&DAT_1018562b0)[(long)param_15 * 0x103c8] = 0;
    }
  }
LAB_1009450e9:
  lVar11 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(param_16 >> 4) * 8);
  lVar17 = (ulong)(param_16 & 0xf) * 0x94a0;
  lVar16 = lVar11 + lVar17;
  local_f0 = param_16;
  FUN_100945b32(lVar16);
  piVar1 = (int *)(lVar11 + 0x3c + lVar17);
  *(undefined8 *)(piVar1 + 0xa6) = *(undefined8 *)param_18;
  *piVar1 = param_15;
  piVar1[0x24f] = param_5;
  piVar1[0x250] = (int)local_ec;
  piVar1[0xa5] = local_d4;
  piVar1[0xa9] = param_9;
  piVar1[-3] = *param_10;
  piVar1[0x2483] = param_11;
  piVar1[0x248e] = param_13;
  lVar10 = 0;
  do {
    piVar1[lVar10 + 0x2484] = *(int *)(param_14 + lVar10 * 4);
    lVar10 = lVar10 + 1;
  } while (lVar10 != 10);
  if (param_7 + 1U < 9) {
    *(int *)(lVar11 + 0x980 + lVar17) = param_7;
  }
  pfVar18 = (float *)(lVar11 + 0x44 + lVar17);
  pfVar18[0x250] = *param_8;
  uVar12 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(pfVar18 + 2) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)pfVar18 = uVar12;
  local_ec = pfVar18[2];
  if (DAT_101464ca8 != 1) {
    local_ec = local_ec + 0.3;
    *(float *)(lVar11 + 0x4c + lVar17) = local_ec;
  }
  local_e0 = lVar17;
  fVar19 = (float)_floorf(*pfVar18 / 20.0);
  lVar10 = local_e0;
  pfVar18 = (float *)(lVar11 + 0x14 + local_e0);
  pfVar18[0x15] = (float)(int)fVar19;
  local_e8 = lVar11;
  fVar19 = (float)_floorf(pfVar18[0xd] / 20.0);
  pfVar18[0x16] = (float)(int)fVar19;
  fVar19 = (float)_floorf(local_ec / 20.0);
  pfVar18[0x17] = (float)(int)fVar19;
  uVar12 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)pfVar18 = uVar12;
  pfVar18[2] = 0.0;
  fVar19 = (float)uVar12;
  fVar21 = (float)*(undefined8 *)(pfVar18 + 1);
  fVar23 = (float)((ulong)*(undefined8 *)(pfVar18 + 1) >> 0x20);
  fVar22 = SQRT(fVar23 * fVar23 + fVar19 * fVar19 + fVar21 * fVar21);
  if (fVar22 <= 1e-10) {
    *pfVar18 = 0.0;
    pfVar18[1] = 1.0;
    uVar13 = 0;
    uVar12 = 0x3f800000;
    fVar23 = 0.0;
  }
  else {
    fVar22 = 1.0 / fVar22;
    uVar13 = (ulong)(uint)(fVar19 * fVar22);
    *pfVar18 = fVar19 * fVar22;
    uVar12 = CONCAT44(fVar23,fVar21 * fVar22);
    pfVar18[1] = fVar21 * fVar22;
    fVar23 = fVar23 * fVar22;
  }
  puVar5 = (uint *)(local_e8 + 0x984 + lVar10);
  pfVar18[2] = fVar23;
  uVar20 = _atan2f(uVar13 ^ (ulong)DAT_100b4bfb0,uVar12);
  puVar5[-600] = uVar20;
  uVar12 = *(undefined8 *)(pfVar18 + 2);
  *(undefined8 *)(puVar5 + 0x22b5) = *(undefined8 *)pfVar18;
  *(undefined8 *)(puVar5 + 0x22b7) = uVar12;
  fVar21 = (float)_atan2f();
  lVar11 = local_e8;
  fVar23 = (float)DAT_101843da0;
  fVar22 = 0.5 - (fVar23 / 100000.0 - (float)puVar5[0x22ba]);
  fVar22 = fVar22 + fVar22;
  fVar19 = 0.0;
  if (0.0 <= fVar22) {
    fVar19 = fVar22;
  }
  fVar22 = ABS((float)puVar5[0x22b4] - fVar21) * DAT_1012c2688 + fVar19 * (float)puVar5[0x22b9];
  fVar19 = 1.0;
  if (fVar22 <= 1.0) {
    fVar19 = fVar22;
  }
  puVar5[0x22b9] = (uint)fVar19;
  puVar5[0x22ba] = (uint)(fVar23 / 100000.0);
  puVar5[0x22b4] = (uint)fVar21;
  lVar17 = DAT_1018450c0;
  if (*param_18 == -1) {
    lVar6 = *(long *)(DAT_1018450c0 + 0x141a8);
    lVar15 = (long)local_d4 * 0x1070;
    *(undefined4 *)(local_e8 + 0x2c + lVar10) = *(undefined4 *)(lVar6 + 0x280 + lVar15);
    *(undefined4 *)(local_e8 + 0x988 + lVar10) = *(undefined4 *)(lVar6 + 0x2ec + lVar15);
    uVar20 = *(ushort *)(lVar6 + 0x2b2 + lVar15) & 0xf;
    if ((int)DAT_103838aec < (int)uVar20) {
      uVar20 = DAT_103838aec;
    }
    fVar19 = (float)(int)(*(int *)(lVar6 + 0x290 + lVar15) + 0x23 + uVar20 * 2);
    *(float *)(local_e8 + 0x9284 + lVar10) = fVar19;
    if ((*(byte *)(lVar6 + 0x268 + lVar15) & 0x10) == 0) {
      pfVar18 = (float *)(local_e8 + 0x9288 + lVar10);
      *pfVar18 = fVar19;
      fVar19 = (float)_ceilf();
      pfVar18[1] = (float)(int)fVar19;
      if (*(int *)(lVar17 + 0x738) == param_5) {
        lVar17 = FUN_100909698(lVar17 + 0x870);
        lVar10 = local_e0;
        if (0.5 < *(float *)(lVar17 + 0x228)) {
          piVar4 = (int *)(local_e8 + 0x928c + local_e0);
          fVar19 = *pfVar18;
          lVar11 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
          *pfVar18 = (1.5 - *(float *)(lVar11 + 0x228)) * fVar19;
          fVar19 = (float)_ceilf();
          *piVar4 = (int)fVar19;
          goto LAB_1009454a4;
        }
      }
      lVar10 = local_e0;
    }
    else {
      pfVar18 = (float *)(local_e8 + 0x9288 + lVar10);
      *pfVar18 = *(float *)(lVar6 + 0x2d8 + lVar15);
      fVar19 = (float)_ceilf();
      pfVar18[1] = (float)(int)fVar19;
    }
  }
  else {
    pfVar18 = (float *)(local_e8 + 0x9288 + lVar10);
    pfVar18[-0x2497] = 1.4013e-45;
    iVar8 = FUN_1008db5c2(param_18);
    pfVar18[-1] = (float)iVar8;
    *pfVar18 = (float)iVar8;
    fVar19 = (float)_ceilf();
    pfVar18[1] = (float)(int)fVar19;
    fVar19 = (float)FUN_100946306(param_18);
    pfVar18[-0x2219] = fVar19;
    fVar19 = (float)FUN_100946306(param_18);
    pfVar18[-0x2218] = fVar19;
    fVar19 = (float)FUN_100946306(param_18);
    pfVar18[-0x2217] = fVar19;
    pfVar18[-0x2459] = param_19;
    pfVar18[-0x2458] = param_19;
    pfVar18[-0x2242] = -NAN;
    *puVar5 = 0xffffffff;
    pfVar18[-0x2240] = -NAN;
LAB_1009454a4:
    lVar11 = local_e8;
  }
  puVar2 = (undefined4 *)(lVar11 + 0x34 + lVar10);
  puVar2[0x2493] = *pfVar18;
  uVar14 = 1;
  *puVar2 = 1;
  puVar2[0x283] = param_12;
  puVar2[0x2a5] = param_12 >> 4 & 1;
  piVar1[0x2483] = param_11;
  if (puVar2[-10] == *(int *)(param_1 + 0xd0)) {
    pbVar3 = (byte *)(lVar11 + 0x38 + lVar10);
    *pbVar3 = *pbVar3 | 1;
    uVar14 = 2;
LAB_100945670:
    *(undefined4 *)(lVar11 + 0x2a8 + lVar10) = uVar14;
  }
  else {
    lVar10 = local_e0;
    if ((param_15 == -1) || (DAT_101464ca8 == 0)) goto LAB_100945670;
  }
  piVar4 = (int *)(lVar11 + 0xc + lVar10);
  *puVar2 = 1;
  lVar11 = -10;
  do {
    *(undefined4 *)(lVar16 + 0x9f4 + lVar11 * 8) = 0xffffffff;
    *(undefined1 *)(lVar16 + 0x9fe + lVar11) = 1;
    lVar11 = lVar11 + 1;
  } while (lVar11 != 0);
  FUN_10094635c(param_1,lVar16);
  lVar10 = local_e0;
  lVar11 = local_e8;
  *(uint *)(local_e8 + 0xacc + local_e0) = param_12;
  *(undefined4 *)param_17 = 0xffffffff;
  uVar12 = FUN_100946a12(local_d4,8,param_11,param_13,param_14,0,&local_f1);
  *param_17 = uVar12;
  if (-1 < (int)uVar12) {
    *(undefined4 *)(lVar11 + 0x120 + lVar10) = 0;
  }
  if (DAT_101464ca8 == 0) {
    if ((*piVar4 == *(int *)(param_1 + 0xd0)) &&
       (((*(byte *)(param_1 + 0xd77c) & 1) != 0 ||
        ((*(byte *)(DAT_103839480 + 0x130 + (long)*(int *)(param_1 + 0xc858) * 0x208) & 2) != 0))))
    goto LAB_100945794;
  }
  else if ((DAT_101464ca8 | 1) == 3) {
LAB_100945794:
    FUN_100a86bde(lVar16,1);
    FUN_100a86bde(lVar16,0);
  }
  FUN_100a75294(lVar16);
  *(undefined4 *)(local_e8 + 0x120 + local_e0) = 0xffffffff;
  if (DAT_101464ca8 == 0) {
    uVar20 = *puVar5;
    uVar9 = 7;
LAB_1009457f2:
    if (uVar20 < uVar9) {
      uVar9 = uVar20;
    }
    local_d0[0] = 0;
    FUN_100a8306e(param_1 + 0xa6e8 + (ulong)uVar9 * 0x20,&local_f0);
  }
  else if ((DAT_101464ca8 != 1) && (-1 < *piVar1)) {
    uVar20 = *puVar5;
    uVar9 = 0xfa;
    goto LAB_1009457f2;
  }
  uVar20 = *(uint *)(param_1 + 0xd0);
  if (-1 < (int)uVar20) {
    if ((*(char *)(param_1 + 0xd931) == '\0') ||
       (cVar7 = FUN_100a6fb64((ulong)(uVar20 & 0xf) * 0x94a0 +
                              *(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar20 >> 4) * 8),lVar16
                             ), cVar7 == '\0')) {
      if ((*(char *)(param_1 + 0xd930) == '\0') ||
         (cVar7 = FUN_100a738a4((ulong)(uVar20 & 0xf) * 0x94a0 +
                                *(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar20 >> 4) * 8),
                                lVar16), cVar7 == '\0')) goto LAB_100945904;
      *(undefined1 *)(param_1 + 0xd930) = 0;
      FUN_100ab16ee(local_d0,"ui_reinforcements_have_arrived");
      uVar12 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    }
    else {
      *(undefined1 *)(param_1 + 0xd931) = 0;
      FUN_100ab16ee(local_d0,"ui_new_enemies_have_arrived");
      uVar12 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    }
    FUN_100a20fd4(uVar12,0xffffffff);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
LAB_100945904:
  if (*piVar4 == *(int *)(param_1 + 0xd0)) {
    FUN_100946b5c(param_1);
  }
  uVar13 = (ulong)(int)local_f0;
  _DAT_10145d640 = (long)param_3;
  _DAT_10145d638 = uVar13;
  *(undefined1 *)(local_e8 + 0x950 + local_e0) = 0;
  lVar16 = (long)*(int *)(param_1 + 0xc858) * 0x208;
  if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar16)) {
    piVar1 = (int *)(DAT_103839480 + 0x1f0 + lVar16);
    lVar11 = 0;
    lVar16 = 0;
    do {
      FUN_1008e41fe(*(long *)(piVar1 + 2) + lVar11,0xffffffe7);
      lVar16 = lVar16 + 1;
      lVar11 = lVar11 + 400;
    } while (lVar16 < *piVar1);
    uVar13 = (ulong)local_f0;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar13;
}

