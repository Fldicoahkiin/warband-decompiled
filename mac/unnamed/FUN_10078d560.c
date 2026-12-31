// FUN_10078d560  macOS 0x10078d560

undefined8
FUN_10078d560(long *param_1,long *param_2,float *param_3,undefined1 (*param_4) [16],float *param_5,
             float *param_6)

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
  ushort uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  float *pfVar19;
  ushort uVar20;
  long lVar21;
  long *plVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar33;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar34;
  float fVar36;
  undefined1 auVar35 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  long local_48;
  long local_40;
  long local_38;
  
  plVar22 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar9 = *(uint *)(param_2 + 1);
  uVar11 = (uVar9 >> 0x19) + 1;
  *(uint *)(param_2 + 1) = uVar9 & 0x1ffffff | uVar11 * 0x2000000;
  if (((uVar11 & 0x7f) == 0) || ((uVar9 & 0x1e00000) != 0x600000)) {
    fVar26 = *(float *)(*param_4 + 4);
    fVar29 = *(float *)(*param_4 + 8);
    fVar37 = *(float *)(*param_4 + 0xc);
    fVar23 = *param_6;
    *(float *)*param_4 = *(float *)*param_4 - fVar23;
    *(float *)(*param_4 + 4) = fVar26 - fVar23;
    *(float *)(*param_4 + 8) = fVar29 - fVar23;
    *(float *)(*param_4 + 0xc) = fVar37 - fVar23;
    fVar26 = *(float *)(param_4[1] + 4);
    fVar29 = *(float *)(param_4[1] + 8);
    fVar37 = *(float *)(param_4[1] + 0xc);
    fVar23 = *param_6;
    *(float *)param_4[1] = fVar23 + *(float *)param_4[1];
    *(float *)(param_4[1] + 4) = fVar23 + fVar26;
    *(float *)(param_4[1] + 8) = fVar23 + fVar29;
    *(float *)(param_4[1] + 0xc) = fVar23 + fVar37;
    FUN_10078cba0(param_1,(short)param_2[1],param_4);
    uVar14 = 1;
    goto LAB_10078dae9;
  }
  uVar14 = 0;
  if ((((((param_3[1] < *(float *)(*param_4 + 4) || param_3[1] == *(float *)(*param_4 + 4)) &&
         (*param_3 < *(float *)*param_4 || *param_3 == *(float *)*param_4)) &&
        (param_3[2] < *(float *)(*param_4 + 8) || param_3[2] == *(float *)(*param_4 + 8))) &&
       (*(float *)param_4[1] < param_3[4] || *(float *)param_4[1] == param_3[4])) &&
      (*(float *)(param_4[1] + 4) < param_3[5] || *(float *)(param_4[1] + 4) == param_3[5])) &&
      (*(float *)(param_4[1] + 8) < param_3[6] || *(float *)(param_4[1] + 8) == param_3[6]))
  goto LAB_10078dae9;
  lVar17 = *param_2;
  lVar16 = (long)*(char *)((long)*(char *)(lVar17 + 5) + 0x20 + lVar17) +
           (long)*(char *)(lVar17 + 5);
  fVar23 = *param_5;
  fVar29 = *(float *)(lVar17 + 0x230 + lVar16) * fVar23;
  fVar26 = *(float *)(lVar17 + 0x234 + lVar16) * fVar23;
  fVar23 = fVar23 * *(float *)(lVar17 + 0x238 + lVar16);
  auVar32 = *param_4;
  auVar8 = param_4[1];
  auVar35._0_4_ = auVar32._0_4_ + fVar29;
  auVar35._4_4_ = auVar32._4_4_ + fVar26;
  auVar35._8_4_ = auVar32._8_4_ + fVar23;
  auVar35._12_4_ = auVar32._12_4_ + *param_6;
  auVar31._0_4_ = fVar29 + auVar8._0_4_;
  auVar31._4_4_ = fVar26 + auVar8._4_4_;
  auVar31._8_4_ = fVar23 + auVar8._8_4_;
  auVar31._12_4_ = *param_6 + auVar8._12_4_;
  auVar35 = minps(auVar35,auVar32);
  auVar32 = maxps(auVar31,auVar8);
  local_68 = auVar35;
  local_58 = auVar32;
  uVar10 = FUN_100792520(param_1,(ulong)(uVar9 & 0xffff),local_68);
  lVar17 = *param_1;
  lVar16 = (ulong)(uVar9 & 0xffff) * 0x20;
  local_88 = auVar35._0_4_;
  uStack_84 = auVar35._4_4_;
  uStack_80 = auVar35._8_4_;
  *(undefined4 *)(lVar17 + lVar16) = local_88;
  *(undefined4 *)(lVar17 + 4 + lVar16) = uStack_84;
  *(undefined4 *)(lVar17 + 8 + lVar16) = uStack_80;
  *(int *)(lVar17 + 0x10 + lVar16) = auVar32._0_4_;
  *(int *)(lVar17 + 0x14 + lVar16) = auVar32._4_4_;
  *(int *)(lVar17 + 0x18 + lVar16) = auVar32._8_4_;
  lVar17 = *param_1;
  if (uVar10 == 0) {
    *(short *)((long)param_1 + 0x1c) = (short)uVar9;
    *(undefined4 *)(lVar17 + 0xc + lVar16) = 0x3f000000;
  }
  else {
    fVar23 = *(float *)(lVar17 + 0x10 + lVar16);
    fVar26 = *(float *)(lVar17 + 0x14 + lVar16);
    fVar29 = *(float *)(lVar17 + 0x18 + lVar16);
    fVar37 = *(float *)(lVar17 + lVar16);
    fVar38 = *(float *)(lVar17 + 4 + lVar16);
    fVar25 = *(float *)(lVar17 + 8 + lVar16);
    uVar20 = *(ushort *)(param_1 + 2);
    if (uVar20 == 0) {
      iVar12 = FUN_100792740(param_1,1);
      if (iVar12 != 0) goto LAB_10078dac9;
      uVar20 = *(ushort *)(param_1 + 2);
      lVar17 = *param_1;
    }
    lVar21 = (ulong)uVar20 * 0x20;
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)(lVar17 + lVar21);
    pfVar19 = (float *)(lVar17 + (ulong)uVar10 * 0x20);
    uVar10 = *(ushort *)(lVar17 + 0x1c + (ulong)uVar10 * 0x20);
    if (uVar10 != 0) {
      lVar13 = lVar17;
      while( true ) {
        lVar15 = (ulong)uVar10 * 0x20;
        local_48 = lVar13 + lVar15;
        lVar18 = (ulong)*(ushort *)((long)pfVar19 + 0x1e) * 0x20;
        local_40 = lVar13 + lVar18;
        fVar24 = fVar37;
        if (*pfVar19 <= fVar37) {
          fVar24 = *pfVar19;
        }
        fVar39 = fVar38;
        if (pfVar19[1] <= fVar38) {
          fVar39 = pfVar19[1];
        }
        fVar40 = fVar25;
        if (pfVar19[2] <= fVar25) {
          fVar40 = pfVar19[2];
        }
        fVar1 = fVar23;
        if (fVar23 <= pfVar19[4]) {
          fVar1 = pfVar19[4];
        }
        fVar2 = fVar26;
        if (fVar26 <= pfVar19[5]) {
          fVar2 = pfVar19[5];
        }
        fVar3 = fVar29;
        if (fVar29 <= pfVar19[6]) {
          fVar3 = pfVar19[6];
        }
        *pfVar19 = fVar24;
        pfVar19[1] = fVar39;
        pfVar19[2] = fVar40;
        pfVar19[4] = fVar1;
        pfVar19[5] = fVar2;
        pfVar19[6] = fVar3;
        fVar24 = *(float *)(lVar13 + 0x10 + lVar18);
        fVar39 = *(float *)(lVar13 + 0x10 + lVar15);
        fVar40 = *(float *)(lVar13 + 4 + lVar18);
        fVar1 = *(float *)(lVar13 + 4 + lVar15);
        fVar2 = *(float *)(lVar13 + 0x14 + lVar18);
        fVar3 = *(float *)(lVar13 + 0x14 + lVar15);
        fVar4 = *(float *)(lVar13 + 0x18 + lVar18);
        fVar5 = *(float *)(lVar13 + 0x18 + lVar15);
        fVar6 = *(float *)(lVar13 + 8 + lVar18);
        fVar7 = *(float *)(lVar13 + 8 + lVar15);
        fVar27 = (fVar39 + *(float *)(lVar13 + lVar15)) - (fVar23 + fVar37);
        fVar28 = (fVar24 + *(float *)(lVar13 + lVar18)) - (fVar23 + fVar37);
        fVar30 = (fVar3 + fVar1) - (fVar26 + fVar38);
        fVar33 = (fVar2 + fVar40) - (fVar26 + fVar38);
        fVar34 = (fVar5 + fVar7) - (fVar29 + fVar25);
        fVar36 = (fVar4 + fVar6) - (fVar29 + fVar25);
        pfVar19 = *(float **)
                   ((ulong)(((fVar2 - fVar40) + (fVar26 - fVar38) +
                             (fVar24 - *(float *)(lVar13 + lVar18)) + (fVar23 - fVar37) +
                            (fVar4 - fVar6) + (fVar29 - fVar25)) *
                            (fVar36 * fVar36 + fVar33 * fVar33 + fVar28 * fVar28) <
                           ((fVar3 - fVar1) + (fVar26 - fVar38) +
                            (fVar39 - *(float *)(lVar13 + lVar15)) + (fVar23 - fVar37) +
                           (fVar5 - fVar7) + (fVar29 - fVar25)) *
                           (fVar34 * fVar34 + fVar30 * fVar30 + fVar27 * fVar27)) << 3 |
                   (ulong)&local_48);
        uVar10 = *(ushort *)(pfVar19 + 7);
        if (uVar10 == 0) break;
        lVar13 = *param_1;
      }
    }
    if (SUB42(pfVar19[3],0) == 0) {
      *(ushort *)((long)param_1 + 0x1c) = uVar20;
    }
    else {
      lVar13 = *param_1;
      lVar15 = (ulong)((uint)pfVar19[3] & 0xffff) * 0x20;
      *(ushort *)
       (lVar13 + lVar15 + 0x1c +
       (ulong)((uint)*(ushort *)(lVar13 + 0x1e + lVar15) ==
              ((uint)((int)pfVar19 - (int)lVar13) >> 5 & 0xffff)) * 2) = uVar20;
    }
    *(uint *)(lVar17 + 0xc + lVar21) = *(ushort *)(pfVar19 + 3) | 0x3f000000;
    *(short *)(lVar17 + 0x1c + lVar21) = (short)((uint)((int)pfVar19 - (int)*param_1) >> 5);
    *(short *)(lVar17 + 0x1e + lVar21) = (short)uVar9;
    pfVar19[3] = (float)(uVar20 | 0x3f000000);
    *(uint *)(*param_1 + 0xc + lVar16) = uVar20 | 0x3f000000;
    fVar24 = *pfVar19;
    if (fVar37 <= *pfVar19) {
      fVar24 = fVar37;
    }
    fVar37 = pfVar19[1];
    if (fVar38 <= pfVar19[1]) {
      fVar37 = fVar38;
    }
    fVar38 = pfVar19[2];
    if (fVar25 <= pfVar19[2]) {
      fVar38 = fVar25;
    }
    fVar25 = pfVar19[4];
    if (pfVar19[4] <= fVar23) {
      fVar25 = fVar23;
    }
    fVar23 = pfVar19[5];
    if (pfVar19[5] <= fVar26) {
      fVar23 = fVar26;
    }
    fVar26 = pfVar19[6];
    if (pfVar19[6] <= fVar29) {
      fVar26 = fVar29;
    }
    *(float *)(lVar17 + lVar21) = fVar24;
    *(float *)(lVar17 + 4 + lVar21) = fVar37;
    *(float *)(lVar17 + 8 + lVar21) = fVar38;
    *(float *)(lVar17 + 0x10 + lVar21) = fVar25;
    *(float *)(lVar17 + 0x14 + lVar21) = fVar23;
    *(float *)(lVar17 + 0x18 + lVar21) = fVar26;
  }
LAB_10078dac9:
  *(undefined8 *)*param_4 = local_68._0_8_;
  *(undefined8 *)(*param_4 + 8) = local_68._8_8_;
  *(undefined4 *)param_4[1] = local_58._0_4_;
  *(undefined4 *)(param_4[1] + 4) = local_58._4_4_;
  *(undefined4 *)(param_4[1] + 8) = local_58._8_4_;
  *(undefined4 *)(param_4[1] + 0xc) = local_58._12_4_;
  uVar14 = 1;
  plVar22 = (long *)PTR____stack_chk_guard_100c10798;
LAB_10078dae9:
  if (*plVar22 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar14;
}

