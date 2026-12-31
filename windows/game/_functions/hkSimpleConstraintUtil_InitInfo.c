// _hkSimpleConstraintUtil_InitInfo  Windows 0x7ab850

void FUN_007ab850(float *param_1,float *param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  float local_e8;
  int local_e0;
  float *local_dc;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [7];
  
  fVar1 = param_1[0x13] + param_2[0x13];
  *(undefined4 *)(param_4 + 0x130) = 0;
  *(undefined4 *)(param_4 + 0x134) = 0;
  *(undefined4 *)(param_4 + 0x138) = 0;
  *(undefined4 *)(param_4 + 0x13c) = 0;
  *(undefined4 *)(param_4 + 0x140) = 0;
  *(undefined4 *)(param_4 + 0x144) = 0;
  *(undefined4 *)(param_4 + 0x148) = 0;
  *(undefined4 *)(param_4 + 0x14c) = 0;
  *(undefined4 *)(param_4 + 0x150) = 0;
  *(undefined4 *)(param_4 + 0x154) = 0;
  *(undefined4 *)(param_4 + 0x158) = 0;
  *(undefined4 *)(param_4 + 0x15c) = 0;
  *(float *)(param_4 + 0x130) = fVar1;
  local_e0 = 2;
  *(float *)(param_4 + 0x144) = fVar1;
  *(float *)(param_4 + 0x158) = fVar1;
  *(float *)(param_4 + 0x100) = *param_3;
  *(float *)(param_4 + 0x104) = param_3[1];
  *(float *)(param_4 + 0x108) = param_3[2];
  *(float *)(param_4 + 0x10c) = param_3[3];
  *(float *)(param_4 + 0x110) = param_3[4];
  *(float *)(param_4 + 0x114) = param_3[5];
  *(float *)(param_4 + 0x118) = param_3[6];
  *(float *)(param_4 + 0x11c) = param_3[7];
  *(float *)(param_4 + 0x120) = param_3[8];
  *(float *)(param_4 + 0x124) = param_3[9];
  *(float *)(param_4 + 0x128) = param_3[10];
  *(float *)(param_4 + 300) = param_3[0xb];
  pfVar14 = (float *)(param_4 + 0x18);
  while( true ) {
    fVar1 = param_1[2];
    fVar2 = *param_3;
    fVar3 = *param_1;
    fVar4 = param_3[2];
    fVar5 = *param_1;
    fVar6 = param_3[1];
    fVar7 = param_1[1];
    fVar8 = *param_3;
    pfVar14[-6] = param_3[2] * param_1[1] - param_1[2] * param_3[1];
    pfVar14[-5] = fVar1 * fVar2 - fVar3 * fVar4;
    pfVar14[-4] = fVar5 * fVar6 - fVar7 * fVar8;
    pfVar14[-3] = 0.0;
    fVar1 = param_1[2];
    fVar2 = param_3[4];
    fVar3 = *param_1;
    fVar4 = param_3[6];
    fVar5 = *param_1;
    fVar6 = param_3[5];
    fVar7 = param_1[1];
    fVar8 = param_3[4];
    pfVar14[-2] = param_1[1] * param_3[6] - param_1[2] * param_3[5];
    pfVar14[-1] = fVar1 * fVar2 - fVar3 * fVar4;
    *pfVar14 = fVar5 * fVar6 - fVar7 * fVar8;
    pfVar14[1] = 0.0;
    fVar1 = param_1[2];
    fVar2 = param_3[8];
    fVar3 = *param_1;
    fVar4 = param_3[10];
    fVar5 = param_3[9];
    fVar6 = *param_1;
    fVar7 = param_1[1];
    fVar8 = param_3[8];
    pfVar14[2] = param_1[1] * param_3[10] - param_3[9] * param_1[2];
    pfVar14[3] = fVar1 * fVar2 - fVar3 * fVar4;
    pfVar14[4] = fVar5 * fVar6 - fVar7 * fVar8;
    pfVar14[5] = 0.0;
    fVar1 = param_1[4];
    fVar2 = param_1[5];
    fVar3 = param_1[6];
    fVar4 = param_1[8];
    fVar5 = param_1[9];
    fVar6 = param_1[10];
    fVar7 = param_1[0xc];
    iVar15 = 2;
    fVar8 = param_1[0xd];
    fVar9 = param_1[0xe];
    pfVar13 = pfVar14 + 0x10;
    while( true ) {
      fVar10 = pfVar13[-0xe];
      iVar15 = iVar15 + -1;
      fVar11 = pfVar13[-0xd];
      fVar12 = pfVar13[-0xc];
      pfVar13[-2] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
      pfVar13[-1] = fVar8 * fVar12 + fVar2 * fVar10 + fVar5 * fVar11;
      *pfVar13 = fVar12 * fVar9 + fVar6 * fVar11 + fVar3 * fVar10;
      pfVar13[1] = 0.0;
      if (iVar15 < 0) break;
      pfVar13 = pfVar13 + -4;
    }
    fVar1 = pfVar14[-2];
    local_e8 = 2.8026e-45;
    pfVar14[-2] = pfVar14[-5];
    pfVar14[-5] = fVar1;
    fVar1 = pfVar14[2];
    pfVar14[2] = pfVar14[-4];
    pfVar14[-4] = fVar1;
    fVar1 = pfVar14[3];
    pfVar14[3] = *pfVar14;
    *pfVar14 = fVar1;
    fVar1 = pfVar14[-6];
    fVar2 = pfVar14[-5];
    fVar3 = pfVar14[-4];
    fVar4 = pfVar14[-2];
    fVar5 = pfVar14[-1];
    fVar6 = *pfVar14;
    fVar7 = pfVar14[2];
    fVar8 = pfVar14[3];
    fVar9 = pfVar14[4];
    pfVar13 = local_20 + 2;
    local_dc = pfVar14 + 0x10;
    while( true ) {
      fVar10 = local_dc[-2];
      local_e8 = (float)((int)local_e8 + -1);
      fVar11 = local_dc[-1];
      fVar12 = *local_dc;
      pfVar13[-2] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
      pfVar13[-1] = fVar8 * fVar12 + fVar2 * fVar10 + fVar5 * fVar11;
      *pfVar13 = fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
      pfVar13[1] = 0.0;
      if ((int)local_e8 < 0) break;
      pfVar13 = pfVar13 + -4;
      local_dc = local_dc + -4;
    }
    *(float *)(param_4 + 0x130) = local_40 + *(float *)(param_4 + 0x130);
    *(float *)(param_4 + 0x134) = *(float *)(param_4 + 0x134) + local_3c;
    *(float *)(param_4 + 0x138) = *(float *)(param_4 + 0x138) + local_38;
    *(float *)(param_4 + 0x13c) = *(float *)(param_4 + 0x13c) + local_34;
    *(float *)(param_4 + 0x140) = *(float *)(param_4 + 0x140) + local_30;
    *(float *)(param_4 + 0x144) = *(float *)(param_4 + 0x144) + local_2c;
    *(float *)(param_4 + 0x148) = local_28 + *(float *)(param_4 + 0x148);
    *(float *)(param_4 + 0x14c) = *(float *)(param_4 + 0x14c) + local_24;
    *(float *)(param_4 + 0x150) = local_20[0] + *(float *)(param_4 + 0x150);
    *(float *)(param_4 + 0x154) = local_20[1] + *(float *)(param_4 + 0x154);
    *(float *)(param_4 + 0x158) = *(float *)(param_4 + 0x158) + local_20[2];
    *(float *)(param_4 + 0x15c) = local_20[3] + *(float *)(param_4 + 0x15c);
    pfVar14[0x12] = param_1[0x10];
    pfVar14[0x13] = param_1[0x11];
    pfVar14[0x14] = param_1[0x12];
    pfVar14[0x15] = param_1[0x13];
    local_e8 = param_1[0x13];
    if (local_e8 <= 1e-11) {
      local_e8 = 1e-11;
    }
    local_e0 = local_e0 + -1;
    pfVar14[0x16] = 1.0 / local_e8;
    pfVar14[0x17] = param_1[0x14];
    if (local_e0 == 0) break;
    pfVar14 = pfVar14 + 0x20;
    param_1 = param_2;
  }
  fVar1 = *(float *)(param_4 + 0x144) * *(float *)(param_4 + 0x158) -
          *(float *)(param_4 + 0x148) * *(float *)(param_4 + 0x154);
  fVar2 = *(float *)(param_4 + 0x150) * *(float *)(param_4 + 0x148) -
          *(float *)(param_4 + 0x140) * *(float *)(param_4 + 0x158);
  fVar3 = *(float *)(param_4 + 0x140) * *(float *)(param_4 + 0x154) -
          *(float *)(param_4 + 0x150) * *(float *)(param_4 + 0x144);
  fVar4 = fVar3 * *(float *)(param_4 + 0x138) +
          fVar2 * *(float *)(param_4 + 0x134) + fVar1 * *(float *)(param_4 + 0x130);
  if (fVar4 <= 1e-33) {
    fVar4 = 1e-33;
  }
  fVar4 = 1.0 / fVar4;
  *(float *)(param_4 + 0x160) = fVar4 * fVar1;
  *(float *)(param_4 + 0x164) = fVar2 * fVar4;
  *(float *)(param_4 + 0x168) = fVar4 * fVar3;
  fVar1 = fVar4 * 0.0;
  *(float *)(param_4 + 0x16c) = fVar1;
  *(float *)(param_4 + 0x170) =
       (*(float *)(param_4 + 0x154) * *(float *)(param_4 + 0x138) -
       *(float *)(param_4 + 0x158) * *(float *)(param_4 + 0x134)) * fVar4;
  *(float *)(param_4 + 0x174) =
       (*(float *)(param_4 + 0x158) * *(float *)(param_4 + 0x130) -
       *(float *)(param_4 + 0x150) * *(float *)(param_4 + 0x138)) * fVar4;
  *(float *)(param_4 + 0x178) =
       (*(float *)(param_4 + 0x150) * *(float *)(param_4 + 0x134) -
       *(float *)(param_4 + 0x130) * *(float *)(param_4 + 0x154)) * fVar4;
  *(float *)(param_4 + 0x17c) = fVar1;
  *(float *)(param_4 + 0x180) =
       (*(float *)(param_4 + 0x134) * *(float *)(param_4 + 0x148) -
       *(float *)(param_4 + 0x138) * *(float *)(param_4 + 0x144)) * fVar4;
  *(float *)(param_4 + 0x184) =
       (*(float *)(param_4 + 0x138) * *(float *)(param_4 + 0x140) -
       *(float *)(param_4 + 0x130) * *(float *)(param_4 + 0x148)) * fVar4;
  *(float *)(param_4 + 0x188) =
       (*(float *)(param_4 + 0x130) * *(float *)(param_4 + 0x144) -
       *(float *)(param_4 + 0x134) * *(float *)(param_4 + 0x140)) * fVar4;
  *(float *)(param_4 + 0x18c) = fVar1;
  fVar1 = *(float *)(param_4 + 0x130);
  if (fVar1 < 1e-11) {
    fVar1 = 1e-11;
  }
  *(float *)(param_4 + 0x13c) = 1.0 / fVar1;
  fVar1 = *(float *)(param_4 + 0x158) * *(float *)(param_4 + 0x144) -
          *(float *)(param_4 + 0x154) * *(float *)(param_4 + 0x148);
  if (fVar1 < 9.9999997e-23) {
    fVar1 = 9.9999997e-23;
  }
  *(float *)(param_4 + 0x14c) = 1.0 / fVar1;
  return;
}

