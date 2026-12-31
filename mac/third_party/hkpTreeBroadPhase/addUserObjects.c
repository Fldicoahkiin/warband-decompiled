// hkpTreeBroadPhase::addUserObjects(int, hkpBroadPhaseHandle* const*, hkAabb const*)  macOS 0x10078cba0

void FUN_10078cba0(long *param_1,ulong param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  float *pfVar12;
  ushort uVar13;
  long lVar14;
  long lVar15;
  undefined2 uVar16;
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
  float fVar32;
  float fVar33;
  long local_58;
  long lStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar9 = *param_1;
  lVar10 = (param_2 & 0xffffffff) * 0x20;
  local_48 = *(undefined4 *)(lVar9 + 0x10 + lVar10);
  local_44 = *(undefined4 *)(lVar9 + 0x14 + lVar10);
  local_40 = *(undefined4 *)(lVar9 + 0x18 + lVar10);
  local_3c = 0;
  local_58 = *(long *)(lVar9 + lVar10);
  lStack_50 = ((long *)(lVar9 + lVar10))[1];
  FUN_100792520(param_1,param_2,&local_58);
  lVar9 = *param_1;
  *(undefined4 *)(lVar9 + lVar10) = *param_3;
  *(undefined4 *)(lVar9 + 4 + lVar10) = param_3[1];
  *(undefined4 *)(lVar9 + 8 + lVar10) = param_3[2];
  *(undefined4 *)(lVar9 + 0x10 + lVar10) = param_3[4];
  *(undefined4 *)(lVar9 + 0x14 + lVar10) = param_3[5];
  *(undefined4 *)(lVar9 + 0x18 + lVar10) = param_3[6];
  uVar6 = *(ushort *)((long)param_1 + 0x1c);
  lVar9 = *param_1;
  uVar16 = (undefined2)(param_2 & 0xffffffff);
  if ((ulong)uVar6 == 0) {
    *(undefined2 *)((long)param_1 + 0x1c) = uVar16;
    *(undefined4 *)(lVar9 + 0xc + lVar10) = 0x3f000000;
  }
  else {
    fVar21 = *(float *)(lVar9 + 0x10 + lVar10);
    fVar25 = *(float *)(lVar9 + 0x14 + lVar10);
    fVar1 = *(float *)(lVar9 + 0x18 + lVar10);
    fVar30 = *(float *)(lVar9 + lVar10);
    fVar31 = *(float *)(lVar9 + 4 + lVar10);
    fVar18 = *(float *)(lVar9 + 8 + lVar10);
    uVar13 = *(ushort *)(param_1 + 2);
    if (uVar13 == 0) {
      iVar7 = FUN_100792740(param_1,1);
      if (iVar7 != 0) goto LAB_10078cfc3;
      uVar13 = *(ushort *)(param_1 + 2);
      lVar9 = *param_1;
    }
    lVar14 = (ulong)uVar13 * 0x20;
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)(lVar9 + lVar14);
    lVar15 = (ulong)uVar6 * 0x20;
    pfVar12 = (float *)(lVar9 + lVar15);
    uVar6 = *(ushort *)(lVar9 + 0x1c + lVar15);
    if (uVar6 != 0) {
      lVar15 = lVar9;
      while( true ) {
        lVar11 = (ulong)uVar6 * 0x20;
        local_58 = lVar15 + lVar11;
        lVar8 = (ulong)*(ushort *)((long)pfVar12 + 0x1e) * 0x20;
        lStack_50 = lVar15 + lVar8;
        fVar17 = fVar30;
        if (*pfVar12 <= fVar30) {
          fVar17 = *pfVar12;
        }
        fVar32 = fVar31;
        if (pfVar12[1] <= fVar31) {
          fVar32 = pfVar12[1];
        }
        fVar33 = fVar18;
        if (pfVar12[2] <= fVar18) {
          fVar33 = pfVar12[2];
        }
        fVar19 = fVar21;
        if (fVar21 <= pfVar12[4]) {
          fVar19 = pfVar12[4];
        }
        fVar23 = fVar25;
        if (fVar25 <= pfVar12[5]) {
          fVar23 = pfVar12[5];
        }
        fVar27 = fVar1;
        if (fVar1 <= pfVar12[6]) {
          fVar27 = pfVar12[6];
        }
        *pfVar12 = fVar17;
        pfVar12[1] = fVar32;
        pfVar12[2] = fVar33;
        pfVar12[4] = fVar19;
        pfVar12[5] = fVar23;
        pfVar12[6] = fVar27;
        fVar17 = *(float *)(lVar15 + 0x10 + lVar8);
        fVar32 = *(float *)(lVar15 + 0x10 + lVar11);
        fVar33 = *(float *)(lVar15 + 4 + lVar8);
        fVar19 = *(float *)(lVar15 + 4 + lVar11);
        fVar23 = *(float *)(lVar15 + 0x14 + lVar8);
        fVar27 = *(float *)(lVar15 + 0x14 + lVar11);
        fVar2 = *(float *)(lVar15 + 0x18 + lVar8);
        fVar3 = *(float *)(lVar15 + 0x18 + lVar11);
        fVar4 = *(float *)(lVar15 + 8 + lVar8);
        fVar5 = *(float *)(lVar15 + 8 + lVar11);
        fVar20 = (fVar32 + *(float *)(lVar15 + lVar11)) - (fVar21 + fVar30);
        fVar22 = (fVar17 + *(float *)(lVar15 + lVar8)) - (fVar21 + fVar30);
        fVar24 = (fVar27 + fVar19) - (fVar25 + fVar31);
        fVar26 = (fVar23 + fVar33) - (fVar25 + fVar31);
        fVar28 = (fVar3 + fVar5) - (fVar1 + fVar18);
        fVar29 = (fVar2 + fVar4) - (fVar1 + fVar18);
        pfVar12 = *(float **)
                   ((ulong)(((fVar23 - fVar33) + (fVar25 - fVar31) +
                             (fVar17 - *(float *)(lVar15 + lVar8)) + (fVar21 - fVar30) +
                            (fVar2 - fVar4) + (fVar1 - fVar18)) *
                            (fVar29 * fVar29 + fVar26 * fVar26 + fVar22 * fVar22) <
                           ((fVar27 - fVar19) + (fVar25 - fVar31) +
                            (fVar32 - *(float *)(lVar15 + lVar11)) + (fVar21 - fVar30) +
                           (fVar3 - fVar5) + (fVar1 - fVar18)) *
                           (fVar28 * fVar28 + fVar24 * fVar24 + fVar20 * fVar20)) << 3 |
                   (ulong)&local_58);
        uVar6 = *(ushort *)(pfVar12 + 7);
        if (uVar6 == 0) break;
        lVar15 = *param_1;
      }
    }
    if (SUB42(pfVar12[3],0) == 0) {
      *(ushort *)((long)param_1 + 0x1c) = uVar13;
    }
    else {
      lVar15 = *param_1;
      lVar8 = (ulong)((uint)pfVar12[3] & 0xffff) * 0x20;
      *(ushort *)
       (lVar15 + lVar8 + 0x1c +
       (ulong)((uint)*(ushort *)(lVar15 + 0x1e + lVar8) ==
              ((uint)((int)pfVar12 - (int)lVar15) >> 5 & 0xffff)) * 2) = uVar13;
    }
    *(uint *)(lVar9 + 0xc + lVar14) = *(ushort *)(pfVar12 + 3) | 0x3f000000;
    *(short *)(lVar9 + 0x1c + lVar14) = (short)((uint)((int)pfVar12 - (int)*param_1) >> 5);
    *(undefined2 *)(lVar9 + 0x1e + lVar14) = uVar16;
    pfVar12[3] = (float)(uVar13 | 0x3f000000);
    *(uint *)(*param_1 + 0xc + lVar10) = uVar13 | 0x3f000000;
    fVar17 = *pfVar12;
    if (fVar30 <= *pfVar12) {
      fVar17 = fVar30;
    }
    fVar30 = pfVar12[1];
    if (fVar31 <= pfVar12[1]) {
      fVar30 = fVar31;
    }
    fVar31 = pfVar12[2];
    if (fVar18 <= pfVar12[2]) {
      fVar31 = fVar18;
    }
    fVar18 = pfVar12[4];
    if (pfVar12[4] <= fVar21) {
      fVar18 = fVar21;
    }
    fVar21 = pfVar12[5];
    if (pfVar12[5] <= fVar25) {
      fVar21 = fVar25;
    }
    fVar25 = pfVar12[6];
    if (pfVar12[6] <= fVar1) {
      fVar25 = fVar1;
    }
    *(float *)(lVar9 + lVar14) = fVar17;
    *(float *)(lVar9 + 4 + lVar14) = fVar30;
    *(float *)(lVar9 + 8 + lVar14) = fVar31;
    *(float *)(lVar9 + 0x10 + lVar14) = fVar18;
    *(float *)(lVar9 + 0x14 + lVar14) = fVar21;
    *(float *)(lVar9 + 0x18 + lVar14) = fVar25;
  }
LAB_10078cfc3:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

