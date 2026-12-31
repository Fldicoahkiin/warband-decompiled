// FUN_10078cff0  macOS 0x10078cff0

void FUN_10078cff0(long *param_1,long *param_2,undefined1 (*param_3) [16],float *param_4,
                  float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  uint uVar9;
  undefined *puVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  float *pfVar19;
  ushort uVar20;
  long lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar32;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar33;
  float fVar35;
  undefined1 auVar34 [16];
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  long local_48;
  long local_40;
  long local_38;
  
  puVar10 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar9 = *(uint *)(param_2 + 1);
  uVar12 = (uVar9 >> 0x19) + 1;
  *(uint *)(param_2 + 1) = uVar9 & 0x1ffffff | uVar12 * 0x2000000;
  if (((uVar12 & 0x7f) == 0) || ((uVar9 & 0x1e00000) != 0x600000)) {
    if (*(long *)puVar10 == local_38) {
      FUN_10078cba0(param_1,uVar9 & 0xffff);
      return;
    }
    goto LAB_10078d54e;
  }
  lVar16 = *param_1;
  lVar18 = (ulong)(uVar9 & 0xffff) * 0x20;
  fVar22 = *(float *)(lVar16 + 4 + lVar18);
  fVar25 = *(float *)(lVar16 + 8 + lVar18);
  if (((((*(float *)(*param_3 + 4) <= fVar22 && fVar22 != *(float *)(*param_3 + 4) ||
         *(float *)*param_3 <= *(float *)(lVar16 + lVar18) &&
         *(float *)(lVar16 + lVar18) != *(float *)*param_3) ||
        *(float *)(*param_3 + 8) <= fVar25 && fVar25 != *(float *)(*param_3 + 8)) ||
       *(float *)(lVar16 + 0x10 + lVar18) < *(float *)param_3[1]) ||
      *(float *)(lVar16 + 0x14 + lVar18) < *(float *)(param_3[1] + 4)) ||
      *(float *)(lVar16 + 0x18 + lVar18) < *(float *)(param_3[1] + 8)) {
    lVar16 = *param_2;
    lVar18 = (long)*(char *)((long)*(char *)(lVar16 + 5) + 0x20 + lVar16) +
             (long)*(char *)(lVar16 + 5);
    fVar22 = *param_4;
    fVar28 = *(float *)(lVar16 + 0x230 + lVar18) * fVar22;
    fVar25 = *(float *)(lVar16 + 0x234 + lVar18) * fVar22;
    fVar22 = fVar22 * *(float *)(lVar16 + 0x238 + lVar18);
    auVar31 = *param_3;
    auVar8 = param_3[1];
    auVar34._0_4_ = auVar31._0_4_ + fVar28;
    auVar34._4_4_ = auVar31._4_4_ + fVar25;
    auVar34._8_4_ = auVar31._8_4_ + fVar22;
    auVar34._12_4_ = auVar31._12_4_ + *param_5;
    auVar30._0_4_ = fVar28 + auVar8._0_4_;
    auVar30._4_4_ = fVar25 + auVar8._4_4_;
    auVar30._8_4_ = fVar22 + auVar8._8_4_;
    auVar30._12_4_ = *param_5 + auVar8._12_4_;
    auVar34 = minps(auVar34,auVar31);
    auVar31 = maxps(auVar30,auVar8);
    local_68 = auVar34;
    local_58 = auVar31;
    uVar11 = FUN_100792520(param_1,uVar9 & 0xffff,local_68);
    lVar16 = *param_1;
    lVar18 = (ulong)(uVar9 & 0xffff) * 0x20;
    local_88 = auVar34._0_4_;
    uStack_84 = auVar34._4_4_;
    uStack_80 = auVar34._8_4_;
    *(undefined4 *)(lVar16 + lVar18) = local_88;
    *(undefined4 *)(lVar16 + 4 + lVar18) = uStack_84;
    *(undefined4 *)(lVar16 + 8 + lVar18) = uStack_80;
    *(int *)(lVar16 + 0x10 + lVar18) = auVar31._0_4_;
    *(int *)(lVar16 + 0x14 + lVar18) = auVar31._4_4_;
    *(int *)(lVar16 + 0x18 + lVar18) = auVar31._8_4_;
    lVar16 = *param_1;
    if (uVar11 == 0) {
      *(short *)((long)param_1 + 0x1c) = (short)uVar9;
      *(undefined4 *)(lVar16 + 0xc + lVar18) = 0x3f000000;
    }
    else {
      fVar22 = *(float *)(lVar16 + 0x10 + lVar18);
      fVar25 = *(float *)(lVar16 + 0x14 + lVar18);
      fVar28 = *(float *)(lVar16 + 0x18 + lVar18);
      fVar36 = *(float *)(lVar16 + lVar18);
      fVar37 = *(float *)(lVar16 + 4 + lVar18);
      fVar24 = *(float *)(lVar16 + 8 + lVar18);
      uVar20 = *(ushort *)(param_1 + 2);
      if (uVar20 == 0) {
        iVar13 = FUN_100792740(param_1,1);
        if (iVar13 != 0) goto LAB_10078d535;
        uVar20 = *(ushort *)(param_1 + 2);
        lVar16 = *param_1;
      }
      lVar21 = (ulong)uVar20 * 0x20;
      *(undefined2 *)(param_1 + 2) = *(undefined2 *)(lVar16 + lVar21);
      pfVar19 = (float *)(lVar16 + (ulong)uVar11 * 0x20);
      uVar11 = *(ushort *)(lVar16 + 0x1c + (ulong)uVar11 * 0x20);
      if (uVar11 != 0) {
        lVar14 = lVar16;
        while( true ) {
          lVar15 = (ulong)uVar11 * 0x20;
          local_48 = lVar14 + lVar15;
          lVar17 = (ulong)*(ushort *)((long)pfVar19 + 0x1e) * 0x20;
          local_40 = lVar14 + lVar17;
          fVar23 = fVar36;
          if (*pfVar19 <= fVar36) {
            fVar23 = *pfVar19;
          }
          fVar38 = fVar37;
          if (pfVar19[1] <= fVar37) {
            fVar38 = pfVar19[1];
          }
          fVar39 = fVar24;
          if (pfVar19[2] <= fVar24) {
            fVar39 = pfVar19[2];
          }
          fVar1 = fVar22;
          if (fVar22 <= pfVar19[4]) {
            fVar1 = pfVar19[4];
          }
          fVar2 = fVar25;
          if (fVar25 <= pfVar19[5]) {
            fVar2 = pfVar19[5];
          }
          fVar3 = fVar28;
          if (fVar28 <= pfVar19[6]) {
            fVar3 = pfVar19[6];
          }
          *pfVar19 = fVar23;
          pfVar19[1] = fVar38;
          pfVar19[2] = fVar39;
          pfVar19[4] = fVar1;
          pfVar19[5] = fVar2;
          pfVar19[6] = fVar3;
          fVar23 = *(float *)(lVar14 + 0x10 + lVar17);
          fVar38 = *(float *)(lVar14 + 0x10 + lVar15);
          fVar39 = *(float *)(lVar14 + 4 + lVar17);
          fVar1 = *(float *)(lVar14 + 4 + lVar15);
          fVar2 = *(float *)(lVar14 + 0x14 + lVar17);
          fVar3 = *(float *)(lVar14 + 0x14 + lVar15);
          fVar4 = *(float *)(lVar14 + 0x18 + lVar17);
          fVar5 = *(float *)(lVar14 + 0x18 + lVar15);
          fVar6 = *(float *)(lVar14 + 8 + lVar17);
          fVar7 = *(float *)(lVar14 + 8 + lVar15);
          fVar26 = (fVar38 + *(float *)(lVar14 + lVar15)) - (fVar22 + fVar36);
          fVar27 = (fVar23 + *(float *)(lVar14 + lVar17)) - (fVar22 + fVar36);
          fVar29 = (fVar3 + fVar1) - (fVar25 + fVar37);
          fVar32 = (fVar2 + fVar39) - (fVar25 + fVar37);
          fVar33 = (fVar5 + fVar7) - (fVar28 + fVar24);
          fVar35 = (fVar4 + fVar6) - (fVar28 + fVar24);
          pfVar19 = *(float **)
                     ((ulong)(((fVar2 - fVar39) + (fVar25 - fVar37) +
                               (fVar23 - *(float *)(lVar14 + lVar17)) + (fVar22 - fVar36) +
                              (fVar4 - fVar6) + (fVar28 - fVar24)) *
                              (fVar35 * fVar35 + fVar32 * fVar32 + fVar27 * fVar27) <
                             ((fVar3 - fVar1) + (fVar25 - fVar37) +
                              (fVar38 - *(float *)(lVar14 + lVar15)) + (fVar22 - fVar36) +
                             (fVar5 - fVar7) + (fVar28 - fVar24)) *
                             (fVar33 * fVar33 + fVar29 * fVar29 + fVar26 * fVar26)) << 3 |
                     (ulong)&local_48);
          uVar11 = *(ushort *)(pfVar19 + 7);
          if (uVar11 == 0) break;
          lVar14 = *param_1;
        }
      }
      if (SUB42(pfVar19[3],0) == 0) {
        *(ushort *)((long)param_1 + 0x1c) = uVar20;
      }
      else {
        lVar14 = *param_1;
        lVar15 = (ulong)((uint)pfVar19[3] & 0xffff) * 0x20;
        *(ushort *)
         (lVar14 + lVar15 + 0x1c +
         (ulong)((uint)*(ushort *)(lVar14 + 0x1e + lVar15) ==
                ((uint)((int)pfVar19 - (int)lVar14) >> 5 & 0xffff)) * 2) = uVar20;
      }
      *(uint *)(lVar16 + 0xc + lVar21) = *(ushort *)(pfVar19 + 3) | 0x3f000000;
      *(short *)(lVar16 + 0x1c + lVar21) = (short)((uint)((int)pfVar19 - (int)*param_1) >> 5);
      *(short *)(lVar16 + 0x1e + lVar21) = (short)uVar9;
      pfVar19[3] = (float)(uVar20 | 0x3f000000);
      *(uint *)(*param_1 + 0xc + lVar18) = uVar20 | 0x3f000000;
      fVar23 = *pfVar19;
      if (fVar36 <= *pfVar19) {
        fVar23 = fVar36;
      }
      fVar36 = pfVar19[1];
      if (fVar37 <= pfVar19[1]) {
        fVar36 = fVar37;
      }
      fVar37 = pfVar19[2];
      if (fVar24 <= pfVar19[2]) {
        fVar37 = fVar24;
      }
      fVar24 = pfVar19[4];
      if (pfVar19[4] <= fVar22) {
        fVar24 = fVar22;
      }
      fVar22 = pfVar19[5];
      if (pfVar19[5] <= fVar25) {
        fVar22 = fVar25;
      }
      fVar25 = pfVar19[6];
      if (pfVar19[6] <= fVar28) {
        fVar25 = fVar28;
      }
      *(float *)(lVar16 + lVar21) = fVar23;
      *(float *)(lVar16 + 4 + lVar21) = fVar36;
      *(float *)(lVar16 + 8 + lVar21) = fVar37;
      *(float *)(lVar16 + 0x10 + lVar21) = fVar24;
      *(float *)(lVar16 + 0x14 + lVar21) = fVar22;
      *(float *)(lVar16 + 0x18 + lVar21) = fVar25;
    }
  }
LAB_10078d535:
  if (*(long *)puVar10 == local_38) {
    return;
  }
LAB_10078d54e:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

