// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::optimizeIncremental(int, int)  macOS 0x1007525c0

undefined8 FUN_1007525c0(long *param_1,uint param_2,uint param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  long lVar9;
  undefined *puVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  float *pfVar15;
  undefined8 uVar16;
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
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  long local_48;
  long local_40;
  long local_38;
  
  puVar10 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_3 == 0) {
    *(uint *)((long)param_1 + 0x1c) = param_2;
    *(undefined4 *)(*param_1 + 0x20 + (ulong)param_2 * 0x30) = 0;
  }
  else {
    fVar22 = *(float *)(param_1 + 2);
    if (fVar22 == 0.0) {
      uVar16 = 1;
      iVar11 = FUN_100752980(param_1,1);
      if (iVar11 != 0) goto LAB_100752955;
      fVar22 = *(float *)(param_1 + 2);
    }
    lVar9 = *param_1;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(lVar9 + (long)(int)fVar22 * 0x30);
    pfVar15 = (float *)(lVar9 + (ulong)param_3 * 0x30);
    fVar17 = *(float *)(lVar9 + 0x24 + (ulong)param_3 * 0x30);
    if (fVar17 != 0.0) {
      fVar27 = *param_4;
      fVar24 = fVar27 + param_4[4];
      fVar29 = param_4[1] + param_4[5];
      fVar30 = param_4[2] + param_4[6];
      fVar20 = param_4[4] - fVar27;
      fVar25 = param_4[5] - param_4[1];
      fVar31 = param_4[6] - param_4[2];
      lVar12 = lVar9;
      while( true ) {
        lVar13 = (ulong)(uint)fVar17 * 0x30;
        local_48 = lVar12 + lVar13;
        lVar14 = (ulong)(uint)pfVar15[10] * 0x30;
        local_40 = lVar12 + lVar14;
        fVar17 = *pfVar15;
        if (fVar27 <= *pfVar15) {
          fVar17 = fVar27;
        }
        *pfVar15 = fVar17;
        fVar17 = pfVar15[1];
        if (param_4[1] <= pfVar15[1]) {
          fVar17 = param_4[1];
        }
        pfVar15[1] = fVar17;
        fVar17 = pfVar15[2];
        if (param_4[2] <= pfVar15[2]) {
          fVar17 = param_4[2];
        }
        pfVar15[2] = fVar17;
        fVar17 = pfVar15[3];
        if (param_4[3] <= pfVar15[3]) {
          fVar17 = param_4[3];
        }
        pfVar15[3] = fVar17;
        fVar17 = pfVar15[4];
        if (pfVar15[4] <= param_4[4]) {
          fVar17 = param_4[4];
        }
        pfVar15[4] = fVar17;
        fVar17 = pfVar15[5];
        if (pfVar15[5] <= param_4[5]) {
          fVar17 = param_4[5];
        }
        pfVar15[5] = fVar17;
        fVar17 = pfVar15[6];
        if (pfVar15[6] <= param_4[6]) {
          fVar17 = param_4[6];
        }
        pfVar15[6] = fVar17;
        fVar17 = pfVar15[7];
        if (pfVar15[7] <= param_4[7]) {
          fVar17 = param_4[7];
        }
        pfVar15[7] = fVar17;
        fVar17 = *(float *)(lVar12 + 4 + lVar14);
        fVar27 = *(float *)(lVar12 + 4 + lVar13);
        fVar1 = *(float *)(lVar12 + 0x10 + lVar14);
        fVar2 = *(float *)(lVar12 + 0x10 + lVar13);
        fVar3 = *(float *)(lVar12 + 0x14 + lVar14);
        fVar4 = *(float *)(lVar12 + 0x14 + lVar13);
        fVar5 = *(float *)(lVar12 + 8 + lVar14);
        fVar6 = *(float *)(lVar12 + 8 + lVar13);
        fVar7 = *(float *)(lVar12 + 0x18 + lVar14);
        fVar8 = *(float *)(lVar12 + 0x18 + lVar13);
        fVar18 = (*(float *)(lVar12 + lVar13) + fVar2) - fVar24;
        fVar19 = (*(float *)(lVar12 + lVar14) + fVar1) - fVar24;
        fVar21 = (fVar27 + fVar4) - fVar29;
        fVar23 = (fVar17 + fVar3) - fVar29;
        fVar26 = (fVar6 + fVar8) - fVar30;
        fVar28 = (fVar5 + fVar7) - fVar30;
        pfVar15 = *(float **)
                   ((ulong)(((fVar3 - fVar17) + fVar25 +
                             (fVar1 - *(float *)(lVar12 + lVar14)) + fVar20 +
                            (fVar7 - fVar5) + fVar31) *
                            (fVar28 * fVar28 + fVar23 * fVar23 + fVar19 * fVar19) <
                           ((fVar4 - fVar27) + fVar25 +
                            (fVar2 - *(float *)(lVar12 + lVar13)) + fVar20 +
                           (fVar8 - fVar6) + fVar31) *
                           (fVar26 * fVar26 + fVar21 * fVar21 + fVar18 * fVar18)) << 3 |
                   (ulong)&local_48);
        fVar17 = pfVar15[9];
        if (fVar17 == 0.0) break;
        lVar12 = *param_1;
        fVar27 = *param_4;
      }
    }
    if ((ulong)(uint)pfVar15[8] == 0) {
      *(float *)((long)param_1 + 0x1c) = fVar22;
    }
    else {
      lVar12 = *param_1;
      lVar13 = (ulong)(uint)pfVar15[8] * 0x30;
      *(float *)(lVar12 + lVar13 + 0x24 +
                (ulong)(*(int *)(lVar12 + 0x28 + lVar13) ==
                       (int)((ulong)((long)pfVar15 - lVar12) >> 4) * -0x55555555) * 4) = fVar22;
    }
    lVar12 = (ulong)(uint)fVar22 * 0x30;
    *(float *)(lVar9 + 0x20 + lVar12) = pfVar15[8];
    *(int *)(lVar9 + 0x24 + lVar12) = (int)((ulong)((long)pfVar15 - *param_1) >> 4) * -0x55555555;
    *(uint *)(lVar9 + 0x28 + lVar12) = param_2;
    pfVar15[8] = fVar22;
    *(float *)(*param_1 + 0x20 + (ulong)param_2 * 0x30) = fVar22;
    fVar22 = pfVar15[1];
    fVar17 = pfVar15[2];
    fVar27 = pfVar15[3];
    fVar20 = pfVar15[4];
    fVar24 = pfVar15[5];
    fVar25 = pfVar15[6];
    fVar29 = pfVar15[7];
    fVar30 = *pfVar15;
    if (*param_4 <= *pfVar15) {
      fVar30 = *param_4;
    }
    *(float *)(lVar9 + lVar12) = fVar30;
    if (param_4[1] <= fVar22) {
      fVar22 = param_4[1];
    }
    *(float *)(lVar9 + 4 + lVar12) = fVar22;
    if (param_4[2] <= fVar17) {
      fVar17 = param_4[2];
    }
    *(float *)(lVar9 + 8 + lVar12) = fVar17;
    if (param_4[3] <= fVar27) {
      fVar27 = param_4[3];
    }
    *(float *)(lVar9 + 0xc + lVar12) = fVar27;
    if (fVar20 <= param_4[4]) {
      fVar20 = param_4[4];
    }
    *(float *)(lVar9 + 0x10 + lVar12) = fVar20;
    if (fVar24 <= param_4[5]) {
      fVar24 = param_4[5];
    }
    *(float *)(lVar9 + 0x14 + lVar12) = fVar24;
    if (fVar25 <= param_4[6]) {
      fVar25 = param_4[6];
    }
    *(float *)(lVar9 + 0x18 + lVar12) = fVar25;
    if (fVar29 <= param_4[7]) {
      fVar29 = param_4[7];
    }
    *(float *)(lVar9 + 0x1c + lVar12) = fVar29;
  }
  uVar16 = 0;
LAB_100752955:
  if (*(long *)puVar10 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar16;
}

