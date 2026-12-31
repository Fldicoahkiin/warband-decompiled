// FUN_1007714f0  macOS 0x1007714f0

void FUN_1007714f0(long param_1,undefined8 param_2,float *param_3,long param_4,long param_5,
                  float *param_6)

{
  float fVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined *puVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar16 = PTR____stack_chk_guard_100c10798;
  lVar2 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar3 = *(long *)(param_3 + 0x1a);
  pfVar4 = *(float **)(lVar3 + 0x10);
  if (*(char *)(pfVar4 + 9) == '\0') {
    fVar24 = pfVar4[5];
    *pfVar4 = *(float *)(lVar3 + 0x24) * fVar24 * *(float *)(param_1 + 0x124) *
              *(float *)(param_1 + 0x134) + *pfVar4;
  }
  else {
    *pfVar4 = 0.0;
    fVar24 = 0.0;
  }
  fVar26 = *(float *)(param_4 + 0x10) - *(float *)(param_5 + 0x10);
  fVar25 = *(float *)(param_4 + 0x14) - *(float *)(param_5 + 0x14);
  fVar19 = *(float *)(param_4 + 0x18) - *(float *)(param_5 + 0x18);
  fVar18 = param_3[0xb];
  fVar23 = param_3[0xf] -
           (*(float *)(param_5 + 0x24) * param_3[0x15] + *(float *)(param_4 + 0x24) * param_3[0x11]
            + fVar25 * param_3[0xd] +
            *(float *)(param_5 + 0x20) * param_3[0x14] + *(float *)(param_4 + 0x20) * param_3[0x10]
            + fVar26 * param_3[0xc] +
           *(float *)(param_5 + 0x28) * param_3[0x16] + *(float *)(param_4 + 0x28) * param_3[0x12] +
           fVar19 * param_3[0xe]);
  fVar20 = -fVar23;
  fVar25 = *pfVar4 * *(float *)(lVar3 + 8) +
           (param_3[3] -
           (param_3[9] * *(float *)(param_5 + 0x24) + param_3[5] * *(float *)(param_4 + 0x24) +
            param_3[1] * fVar25 +
            param_3[8] * *(float *)(param_5 + 0x20) + param_3[4] * *(float *)(param_4 + 0x20) +
            *param_3 * fVar26 +
           param_3[10] * *(float *)(param_5 + 0x28) + param_3[6] * *(float *)(param_4 + 0x28) +
           param_3[2] * fVar19));
  fVar19 = param_3[0x18];
  if ((fVar24 != 0.0) || (NAN(fVar24))) {
    fVar25 = ((fVar25 - (fVar19 * fVar20) / fVar18) * pfVar4[6] * fVar18) /
             (*(float *)(lVar3 + 8) * fVar18 + pfVar4[6]);
  }
  else {
    fVar25 = fVar25 * fVar18 - fVar19 * fVar20;
  }
  fVar18 = param_3[0x17] * fVar23 - ((fVar20 * fVar19 + fVar25) / fVar18) * fVar19;
  fVar19 = SQRT(fVar18 * fVar18 + fVar25 * fVar25);
  if (fVar19 <= param_3[0x19]) {
    *(float *)(lVar3 + 0x28) = *(float *)(lVar3 + 0x28) + fVar25;
    *(float *)(lVar3 + 0x2c) = *(float *)(lVar3 + 0x2c) + fVar18;
  }
  else {
    fVar20 = param_3[0x19] / fVar19;
    fVar23 = fVar25 * fVar20;
    fVar20 = fVar20 * fVar18;
    *(float *)(lVar3 + 0x28) = fVar23 + *(float *)(lVar3 + 0x28);
    *(float *)(lVar3 + 0x2c) = fVar20 + *(float *)(lVar3 + 0x2c);
    *(float *)(lVar3 + 0x30) = (fVar25 - fVar23) + *(float *)(lVar3 + 0x30);
    *(float *)(lVar3 + 0x34) = (fVar18 - fVar20) + *(float *)(lVar3 + 0x34);
    fVar25 = fVar23;
    fVar18 = fVar20;
  }
  uVar14 = *(undefined8 *)(param_5 + 0x30);
  uVar15 = *(undefined8 *)(param_5 + 0x38);
  if ((fVar19 != 0.0) || (NAN(fVar19))) {
    fVar20 = pfVar4[8];
    if (pfVar4[7] * fVar19 <= pfVar4[8]) {
      fVar20 = pfVar4[7] * fVar19;
    }
    fVar20 = fVar20 / fVar19;
    fVar19 = fVar20 * *(float *)(param_5 + 0x30);
    fVar23 = fVar20 * *(float *)(param_5 + 0x34);
    fVar26 = fVar20 * *(float *)(param_5 + 0x38);
    fVar20 = fVar20 * *(float *)(param_5 + 0x3c);
    *(float *)(param_5 + 0x30) = fVar19;
    *(float *)(param_5 + 0x34) = fVar23;
    *(float *)(param_5 + 0x38) = fVar26;
    *(float *)(param_5 + 0x3c) = fVar20;
  }
  else {
    fVar19 = *(float *)(param_5 + 0x30);
    fVar23 = *(float *)(param_5 + 0x34);
    fVar26 = *(float *)(param_5 + 0x38);
    fVar20 = *(float *)(param_5 + 0x3c);
  }
  fVar5 = *(float *)(param_4 + 0x30);
  fVar6 = *(float *)(param_4 + 0x34);
  fVar7 = *(float *)(param_4 + 0x38);
  fVar22 = *(float *)(param_4 + 0x3c) * fVar25;
  fVar20 = fVar20 * fVar25;
  fVar1 = *param_3;
  fVar8 = param_3[1];
  fVar9 = param_3[2];
  fVar10 = param_3[3];
  *(float *)(param_4 + 0x10) = fVar22 * fVar1 + *(float *)(param_4 + 0x10);
  *(float *)(param_4 + 0x14) = fVar22 * fVar8 + *(float *)(param_4 + 0x14);
  *(float *)(param_4 + 0x18) = fVar22 * fVar9 + *(float *)(param_4 + 0x18);
  *(float *)(param_4 + 0x1c) = fVar22 * fVar10 + *(float *)(param_4 + 0x1c);
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar20 * fVar1;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar20 * fVar8;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar20 * fVar9;
  *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar20 * fVar10;
  fVar8 = param_3[5];
  fVar9 = param_3[6];
  fVar10 = param_3[7];
  fVar11 = param_3[8];
  fVar12 = param_3[9];
  fVar13 = param_3[10];
  fVar21 = param_3[0xb];
  fVar1 = *param_6;
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + param_3[4] * fVar5 * fVar25;
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar8 * fVar6 * fVar25;
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar9 * fVar7 * fVar25;
  *(float *)(param_4 + 0x2c) = *(float *)(param_4 + 0x2c) + fVar10 * fVar22;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar11 * fVar19 * fVar25;
  *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar12 * fVar23 * fVar25;
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar13 * fVar26 * fVar25;
  *(float *)(param_5 + 0x2c) = *(float *)(param_5 + 0x2c) + fVar21 * fVar20;
  *param_6 = fVar1 + fVar25;
  fVar20 = *(float *)(param_4 + 0x30);
  fVar23 = *(float *)(param_4 + 0x34);
  fVar26 = *(float *)(param_4 + 0x38);
  fVar21 = *(float *)(param_4 + 0x3c) * fVar18;
  fVar1 = *(float *)(param_5 + 0x30);
  fVar5 = *(float *)(param_5 + 0x34);
  fVar6 = *(float *)(param_5 + 0x38);
  fVar22 = *(float *)(param_5 + 0x3c) * fVar18;
  fVar19 = param_3[0xc];
  fVar7 = param_3[0xd];
  fVar8 = param_3[0xe];
  fVar9 = param_3[0xf];
  *(float *)(param_4 + 0x10) = fVar21 * fVar19 + *(float *)(param_4 + 0x10);
  *(float *)(param_4 + 0x14) = fVar21 * fVar7 + *(float *)(param_4 + 0x14);
  *(float *)(param_4 + 0x18) = fVar21 * fVar8 + *(float *)(param_4 + 0x18);
  *(float *)(param_4 + 0x1c) = fVar21 * fVar9 + *(float *)(param_4 + 0x1c);
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar22 * fVar19;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar22 * fVar7;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar22 * fVar8;
  *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar22 * fVar9;
  fVar7 = param_3[0x11];
  fVar8 = param_3[0x12];
  fVar9 = param_3[0x13];
  fVar10 = param_3[0x14];
  fVar11 = param_3[0x15];
  fVar12 = param_3[0x16];
  fVar13 = param_3[0x17];
  fVar19 = param_6[1];
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + param_3[0x10] * fVar20 * fVar18;
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar7 * fVar23 * fVar18;
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar8 * fVar26 * fVar18;
  *(float *)(param_4 + 0x2c) = *(float *)(param_4 + 0x2c) + fVar9 * fVar21;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar10 * fVar1 * fVar18;
  *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar11 * fVar5 * fVar18;
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar12 * fVar6 * fVar18;
  *(float *)(param_5 + 0x2c) = *(float *)(param_5 + 0x2c) + fVar13 * fVar22;
  param_6[1] = fVar18 + fVar19;
  *pfVar4 = *pfVar4 - fVar24 * fVar25;
  local_18 = (undefined4)uVar14;
  uStack_14 = (undefined4)((ulong)uVar14 >> 0x20);
  uStack_10 = (undefined4)uVar15;
  uStack_c = (undefined4)((ulong)uVar15 >> 0x20);
  *(undefined4 *)(param_5 + 0x30) = local_18;
  *(undefined4 *)(param_5 + 0x34) = uStack_14;
  *(undefined4 *)(param_5 + 0x38) = uStack_10;
  *(undefined4 *)(param_5 + 0x3c) = uStack_c;
  iVar17 = *(int *)(*(long *)(lVar3 + 0x10) + 0xc) + 1;
  *(int *)(*(long *)(lVar3 + 0x10) + 0xc) = iVar17;
  lVar3 = *(long *)(lVar3 + 0x10);
  if (iVar17 == *(int *)(param_1 + 0x130) * *(int *)(lVar3 + 0x28)) {
    fVar24 = *pfVar4 - pfVar4[1];
    iVar17 = *(int *)(lVar3 + 0x10) + 1;
    *(int *)(lVar3 + 0x10) = iVar17;
    if (iVar17 == *(int *)(param_1 + 300)) {
      *pfVar4 = fVar24;
      pfVar4[1] = 0.0;
      pfVar4[4] = 0.0;
    }
    else {
      fVar18 = *(float *)(param_1 + 0x30) * fVar24 + pfVar4[1];
      pfVar4[1] = fVar18;
      *pfVar4 = fVar18 + fVar24;
    }
    pfVar4[3] = 0.0;
  }
  if (*(long *)puVar16 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

