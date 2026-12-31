// _hkSimpleConstraintUtil_InitInfo  macOS 0x100744770

void FUN_100744770(float *param_1,float *param_2,float *param_3,long param_4)

{
  float *pfVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined8 uVar4;
  float fVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  ulong uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  fVar8 = param_1[0x13] + param_2[0x13];
  *(undefined8 *)(param_4 + 0x158) = 0;
  *(undefined8 *)(param_4 + 0x150) = 0;
  *(undefined8 *)(param_4 + 0x148) = 0;
  *(undefined8 *)(param_4 + 0x140) = 0;
  *(undefined8 *)(param_4 + 0x138) = 0;
  *(undefined8 *)(param_4 + 0x130) = 0;
  *(float *)(param_4 + 0x130) = fVar8;
  *(float *)(param_4 + 0x144) = fVar8;
  *(float *)(param_4 + 0x158) = fVar8;
  uVar4 = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)(param_4 + 0x100) = *(undefined8 *)param_3;
  *(undefined8 *)(param_4 + 0x108) = uVar4;
  uVar4 = *(undefined8 *)(param_3 + 6);
  *(undefined8 *)(param_4 + 0x110) = *(undefined8 *)(param_3 + 4);
  *(undefined8 *)(param_4 + 0x118) = uVar4;
  uVar4 = *(undefined8 *)(param_3 + 10);
  *(undefined8 *)(param_4 + 0x120) = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(param_4 + 0x128) = uVar4;
  local_6c = 1.4210855e-14;
  lVar6 = 0;
  do {
    fVar22 = param_1[1] * param_3[2] - param_1[2] * param_3[1];
    fVar27 = param_1[2] * *param_3 - param_3[2] * *param_1;
    fVar25 = param_3[1] * *param_1 - param_1[1] * *param_3;
    *(float *)(param_4 + lVar6) = fVar22;
    *(float *)(param_4 + 4 + lVar6) = fVar27;
    *(float *)(param_4 + 8 + lVar6) = fVar25;
    *(undefined4 *)(param_4 + 0xc + lVar6) = 0;
    fVar28 = param_1[1] * param_3[6] - param_1[2] * param_3[5];
    fVar9 = param_1[2] * param_3[4] - param_3[6] * *param_1;
    fVar13 = param_3[5] * *param_1 - param_1[1] * param_3[4];
    *(float *)(param_4 + 0x10 + lVar6) = fVar28;
    *(float *)(param_4 + 0x14 + lVar6) = fVar9;
    *(float *)(param_4 + 0x18 + lVar6) = fVar13;
    *(undefined4 *)(param_4 + 0x1c + lVar6) = 0;
    fVar16 = param_1[1] * param_3[10] - param_1[2] * param_3[9];
    fVar17 = param_1[2] * param_3[8] - param_3[10] * *param_1;
    fVar18 = param_3[9] * *param_1 - param_1[1] * param_3[8];
    *(float *)(param_4 + 0x20 + lVar6) = fVar16;
    *(float *)(param_4 + 0x24 + lVar6) = fVar17;
    *(float *)(param_4 + 0x28 + lVar6) = fVar18;
    *(undefined4 *)(param_4 + 0x2c + lVar6) = 0;
    fVar8 = param_1[4];
    fVar5 = param_1[5];
    fVar24 = param_1[6];
    fVar11 = param_1[7];
    fVar14 = param_1[8];
    fVar21 = param_1[9];
    fVar19 = param_1[10];
    fVar23 = param_1[0xb];
    fVar26 = param_1[0xc];
    fVar7 = param_1[0xd];
    fVar10 = param_1[0xe];
    fVar12 = param_1[0xf];
    pfVar1 = (float *)(param_4 + 0x30 + lVar6);
    *pfVar1 = fVar25 * fVar26 + fVar27 * fVar14 + fVar22 * fVar8;
    pfVar1[1] = fVar25 * fVar7 + fVar27 * fVar21 + fVar22 * fVar5;
    pfVar1[2] = fVar25 * fVar10 + fVar27 * fVar19 + fVar22 * fVar24;
    pfVar1[3] = fVar25 * fVar12 + fVar27 * fVar23 + fVar22 * fVar11;
    pfVar1 = (float *)(param_4 + 0x40 + lVar6);
    *pfVar1 = fVar13 * fVar26 + fVar9 * fVar14 + fVar28 * fVar8;
    pfVar1[1] = fVar13 * fVar7 + fVar9 * fVar21 + fVar28 * fVar5;
    pfVar1[2] = fVar13 * fVar10 + fVar9 * fVar19 + fVar28 * fVar24;
    pfVar1[3] = fVar13 * fVar12 + fVar9 * fVar23 + fVar28 * fVar11;
    pfVar1 = (float *)(param_4 + 0x50 + lVar6);
    *pfVar1 = fVar18 * fVar26 + fVar17 * fVar14 + fVar16 * fVar8;
    pfVar1[1] = fVar18 * fVar7 + fVar17 * fVar21 + fVar16 * fVar5;
    pfVar1[2] = fVar18 * fVar10 + fVar17 * fVar19 + fVar16 * fVar24;
    pfVar1[3] = fVar18 * fVar12 + fVar17 * fVar23 + fVar16 * fVar11;
    FUN_1007ff970(param_4 + lVar6);
    pfVar1 = (float *)(param_4 + lVar6);
    fVar11 = *pfVar1;
    fVar14 = pfVar1[1];
    fVar21 = pfVar1[2];
    fVar19 = pfVar1[3];
    pfVar1 = (float *)(param_4 + 0x10 + lVar6);
    fVar23 = *pfVar1;
    fVar26 = pfVar1[1];
    fVar7 = pfVar1[2];
    fVar10 = pfVar1[3];
    pfVar1 = (float *)(param_4 + 0x20 + lVar6);
    fVar12 = *pfVar1;
    fVar9 = pfVar1[1];
    fVar13 = pfVar1[2];
    fVar16 = pfVar1[3];
    fVar8 = *(float *)(param_4 + 0x30 + lVar6);
    fVar5 = *(float *)(param_4 + 0x34 + lVar6);
    fVar24 = *(float *)(param_4 + 0x38 + lVar6);
    local_68 = fVar24 * fVar12 + fVar5 * fVar23 + fVar8 * fVar11;
    fStack_64 = fVar24 * fVar9 + fVar5 * fVar26 + fVar8 * fVar14;
    fStack_60 = fVar24 * fVar13 + fVar5 * fVar7 + fVar8 * fVar21;
    fStack_5c = fVar24 * fVar16 + fVar5 * fVar10 + fVar8 * fVar19;
    fVar8 = *(float *)(param_4 + 0x40 + lVar6);
    fVar5 = *(float *)(param_4 + 0x44 + lVar6);
    fVar24 = *(float *)(param_4 + 0x48 + lVar6);
    local_58 = fVar24 * fVar12 + fVar5 * fVar23 + fVar8 * fVar11;
    fStack_54 = fVar24 * fVar9 + fVar5 * fVar26 + fVar8 * fVar14;
    fStack_50 = fVar24 * fVar13 + fVar5 * fVar7 + fVar8 * fVar21;
    fStack_4c = fVar24 * fVar16 + fVar5 * fVar10 + fVar8 * fVar19;
    fVar8 = *(float *)(param_4 + 0x50 + lVar6);
    fVar5 = *(float *)(param_4 + 0x54 + lVar6);
    fVar24 = *(float *)(param_4 + 0x58 + lVar6);
    local_48 = fVar24 * fVar12 + fVar5 * fVar23 + fVar8 * fVar11;
    fStack_44 = fVar24 * fVar9 + fVar5 * fVar26 + fVar8 * fVar14;
    fStack_40 = fVar24 * fVar13 + fVar5 * fVar7 + fVar8 * fVar21;
    fStack_3c = fVar24 * fVar16 + fVar5 * fVar10 + fVar8 * fVar19;
    FUN_100800800(param_4 + 0x130,&local_68);
    uVar4 = *(undefined8 *)(param_1 + 0x12);
    puVar2 = (undefined8 *)(param_4 + 0x60 + lVar6);
    *puVar2 = *(undefined8 *)(param_1 + 0x10);
    puVar2[1] = uVar4;
    fVar8 = param_1[0x13];
    if (param_1[0x13] <= 1.4210855e-14) {
      fVar8 = local_6c;
    }
    fVar5 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f & 0x7f000000U - (int)fVar8
                   );
    fVar5 = (2.0 - fVar8 * fVar5) * fVar5;
    fVar5 = (2.0 - fVar8 * fVar5) * fVar5;
    *(float *)(param_4 + 0x70 + lVar6) = (2.0 - fVar8 * fVar5) * fVar5;
    *(undefined8 *)(param_4 + 0x78 + lVar6) = *(undefined8 *)(param_1 + 0x14);
    lVar6 = lVar6 + 0x80;
    param_1 = param_2;
  } while (lVar6 != 0x100);
  fVar8 = *(float *)(param_4 + 0x130);
  fVar5 = *(float *)(param_4 + 0x134);
  fVar24 = *(float *)(param_4 + 0x138);
  fVar11 = *(float *)(param_4 + 0x140);
  fVar14 = *(float *)(param_4 + 0x144);
  fVar21 = *(float *)(param_4 + 0x148);
  fVar19 = *(float *)(param_4 + 0x150);
  fVar23 = *(float *)(param_4 + 0x154);
  fVar26 = *(float *)(param_4 + 0x158);
  fVar13 = fVar14 * fVar26 - fVar21 * fVar23;
  fVar12 = fVar21 * fVar19 - fVar11 * fVar26;
  fVar9 = fVar11 * fVar23 - fVar14 * fVar19;
  fVar10 = fVar24 * fVar9 + fVar5 * fVar12 + fVar8 * fVar13;
  uVar20 = CONCAT44(fVar11,fVar8) & 0x7fffffff7fffffff;
  uVar15 = CONCAT44(fVar14,fVar5) & 0x7fffffff7fffffff;
  bVar3 = (ABS(fVar23) + ABS(fVar19) + ABS(fVar26)) *
          (ABS(fVar21) + (float)(uVar15 >> 0x20) + (float)(uVar20 >> 0x20)) *
          (ABS(fVar24) + (float)uVar15 + (float)uVar20) * 1.1920929e-07 < ABS(fVar10);
  fVar7 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                 0x7f000000U - (int)fVar10);
  fVar7 = (2.0 - fVar10 * fVar7) * fVar7;
  fVar7 = (2.0 - fVar10 * fVar7) * fVar7;
  fVar7 = (2.0 - fVar10 * fVar7) * fVar7;
  fVar13 = fVar7 * fVar13;
  fVar12 = fVar7 * fVar12;
  fVar9 = fVar7 * fVar9;
  fVar10 = fVar7 * 0.0;
  *(float *)(param_4 + 0x160) = fVar13;
  *(float *)(param_4 + 0x164) = fVar12;
  *(float *)(param_4 + 0x168) = fVar9;
  *(float *)(param_4 + 0x16c) = fVar10;
  fVar16 = (fVar24 * fVar23 - fVar5 * fVar26) * fVar7;
  *(float *)(param_4 + 0x170) = fVar16;
  fVar26 = (fVar8 * fVar26 - fVar24 * fVar19) * fVar7;
  *(float *)(param_4 + 0x174) = fVar26;
  fVar23 = (fVar5 * fVar19 - fVar8 * fVar23) * fVar7;
  *(float *)(param_4 + 0x178) = fVar23;
  *(float *)(param_4 + 0x17c) = fVar10;
  fVar19 = (fVar5 * fVar21 - fVar24 * fVar14) * fVar7;
  *(float *)(param_4 + 0x180) = fVar19;
  fVar24 = (fVar24 * fVar11 - fVar8 * fVar21) * fVar7;
  *(float *)(param_4 + 0x184) = fVar24;
  fVar7 = fVar7 * (fVar8 * fVar14 - fVar5 * fVar11);
  *(float *)(param_4 + 0x188) = fVar7;
  *(float *)(param_4 + 0x18c) = fVar10;
  fVar8 = 0.0;
  if (bVar3) {
    fVar8 = fVar13;
  }
  *(float *)(param_4 + 0x160) = fVar8;
  fVar8 = 0.0;
  if (bVar3) {
    fVar8 = fVar12;
  }
  *(float *)(param_4 + 0x164) = fVar8;
  fVar8 = 0.0;
  if (bVar3) {
    fVar8 = fVar9;
  }
  fVar5 = 0.0;
  if (bVar3) {
    fVar5 = fVar10;
  }
  fVar11 = 0.0;
  if (bVar3) {
    fVar11 = fVar16;
  }
  fVar14 = 0.0;
  if (bVar3) {
    fVar14 = fVar19;
  }
  fVar21 = 0.0;
  if (bVar3) {
    fVar21 = fVar26;
  }
  fVar19 = 0.0;
  if (bVar3) {
    fVar19 = fVar24;
  }
  *(float *)(param_4 + 0x168) = fVar8;
  *(float *)(param_4 + 0x16c) = fVar5;
  *(float *)(param_4 + 0x170) = fVar11;
  *(float *)(param_4 + 0x174) = fVar21;
  fVar8 = 0.0;
  if (bVar3) {
    fVar8 = fVar23;
  }
  *(float *)(param_4 + 0x178) = fVar8;
  *(float *)(param_4 + 0x17c) = fVar5;
  *(float *)(param_4 + 0x180) = fVar14;
  *(float *)(param_4 + 0x184) = fVar19;
  fVar8 = 0.0;
  if (bVar3) {
    fVar8 = fVar7;
  }
  *(float *)(param_4 + 0x188) = fVar8;
  *(float *)(param_4 + 0x18c) = fVar5;
  if (1.4210855e-14 <= *(float *)(param_4 + 0x130)) {
    local_6c = *(float *)(param_4 + 0x130);
  }
  fVar8 = (float)((int)((int)local_6c + 0x7f800000U ^ (uint)local_6c) >> 0x1f &
                 0x7f000000U - (int)local_6c);
  fVar8 = (2.0 - local_6c * fVar8) * fVar8;
  fVar8 = (2.0 - local_6c * fVar8) * fVar8;
  *(float *)(param_4 + 0x13c) = (2.0 - local_6c * fVar8) * fVar8;
  fVar5 = *(float *)(param_4 + 0x144) * *(float *)(param_4 + 0x158) -
          *(float *)(param_4 + 0x154) * *(float *)(param_4 + 0x148);
  fVar8 = 2.019484e-28;
  if (2.019484e-28 <= fVar5) {
    fVar8 = fVar5;
  }
  *(float *)(param_4 + 0x14c) = 1.0 / fVar8;
  return;
}

