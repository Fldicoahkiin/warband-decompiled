// FUN_0057e7e0  Windows 0x57e7e0

/* WARNING: Removing unreachable block (ram,0x0057f1bd) */
/* WARNING: Removing unreachable block (ram,0x0057f10b) */
/* WARNING: Removing unreachable block (ram,0x0057f059) */
/* WARNING: Removing unreachable block (ram,0x0057efa7) */
/* WARNING: Removing unreachable block (ram,0x0057eef5) */
/* WARNING: Removing unreachable block (ram,0x0057ee43) */
/* WARNING: Removing unreachable block (ram,0x0057ed91) */
/* WARNING: Removing unreachable block (ram,0x0057ece1) */
/* WARNING: Removing unreachable block (ram,0x0057ec2f) */
/* WARNING: Removing unreachable block (ram,0x0057ec79) */
/* WARNING: Removing unreachable block (ram,0x0057ed2b) */
/* WARNING: Removing unreachable block (ram,0x0057eddb) */
/* WARNING: Removing unreachable block (ram,0x0057ee8d) */
/* WARNING: Removing unreachable block (ram,0x0057ef3f) */
/* WARNING: Removing unreachable block (ram,0x0057eff1) */
/* WARNING: Removing unreachable block (ram,0x0057f0a3) */
/* WARNING: Removing unreachable block (ram,0x0057f155) */
/* WARNING: Removing unreachable block (ram,0x0057f207) */

void __fastcall FUN_0057e7e0(int *param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float afStackY_328 [128];
  float local_110 [4];
  float local_100;
  
  FUN_005037b0();
  local_100 = (float)param_1[0x4a];
  local_110[3] = (float)param_1[3];
  local_110[0] = (float)param_1[0x4b];
  iVar5 = param_1[1];
  iVar7 = *param_1;
  iVar1 = param_1[5];
  iVar4 = 0;
  pfVar6 = (float *)(param_1 + 0xc);
  do {
    iVar3 = iVar4 + 9;
    afStackY_328[iVar4 + 0x8b] = pfVar6[-1];
    local_110[iVar4 + 6] = *pfVar6;
    local_110[iVar4 + 7] = pfVar6[1];
    local_110[iVar4 + 8] = pfVar6[2];
    local_110[iVar3] = pfVar6[3];
    local_110[iVar4 + 10] = pfVar6[4];
    local_110[iVar4 + 0xb] = pfVar6[5];
    local_110[iVar4 + 0xc] = pfVar6[6];
    local_110[iVar4 + 0xd] = pfVar6[7];
    iVar4 = iVar3;
    pfVar6 = pfVar6 + 9;
  } while (iVar3 < 0x3f);
  FUN_005037b0();
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  local_110[1] = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                 (float)(param_1[1] - iVar5);
  fVar8 = (float10)FUN_00626f90((double)local_110[1]);
  local_110[2] = (float)fVar8;
  iVar4 = FUN_00624870();
  fVar9 = (float10)local_110[1] - extraout_ST0;
  fVar8 = (float10)0.5;
  if ((NAN(fVar9) || NAN(fVar8)) || fVar9 < fVar8 == (fVar9 == fVar8)) {
    iVar4 = iVar4 + 1;
  }
  param_1[1] = iVar4 + iVar5;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  local_110[1] = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                 (float)(*param_1 - iVar7);
  fVar8 = (float10)FUN_00626f90((double)local_110[1]);
  local_110[2] = (float)fVar8;
  iVar5 = FUN_00624870();
  fVar9 = (float10)local_110[1] - extraout_ST0_00;
  fVar8 = (float10)0.5;
  if ((NAN(fVar9) || NAN(fVar8)) || fVar9 < fVar8 == (fVar9 == fVar8)) {
    iVar5 = iVar5 + 1;
  }
  *param_1 = iVar5 + iVar7;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  local_110[1] = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                 (float)(param_1[5] - iVar1);
  fVar8 = (float10)FUN_00626f90((double)local_110[1]);
  local_110[2] = (float)fVar8;
  iVar5 = FUN_00624870();
  fVar2 = local_110[3];
  if ((float10)0.5 < (float10)local_110[1] - extraout_ST0_01) {
    iVar5 = iVar5 + 1;
  }
  iVar5 = iVar5 + iVar1;
  param_1[5] = iVar5;
  param_1[3] = -1;
  iVar5 = *(int *)(param_1[2] * 0x2fc + 0x2c0 + param_1[7]) + 0x9c + iVar5 * 0x130;
  iVar5 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2;
  if (iVar5 < 1) {
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    local_110[3] = (float)(param_1[3] - (int)local_110[3]);
    local_110[1] = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                   (float)(int)local_110[3];
    fVar8 = (float10)FUN_00626f90((double)local_110[1]);
    local_110[3] = (float)fVar8;
    iVar5 = FUN_00624870();
    if ((float10)0.5 < (float10)local_110[1] - extraout_ST0_02) {
      iVar5 = iVar5 + 1;
    }
    param_1[3] = iVar5 + (int)fVar2;
  }
  else {
    if (iVar5 < 2) {
      iVar5 = 0;
    }
    else {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      iVar5 = (int)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)iVar5);
    }
    param_1[3] = *(int *)(*(int *)(*(int *)(param_1[2] * 0x2fc + 0x2c0 + param_1[7]) + 0xa0 +
                                  param_1[5] * 0x130) + iVar5 * 4);
  }
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  local_110[3] = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  param_1[0x4a] = (int)(((float)param_1[0x4a] - local_100) * local_110[3] + local_100);
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  iVar5 = 0;
  local_100 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  param_1[0x4b] = (int)(((float)param_1[0x4b] - local_110[0]) * local_100 + local_110[0]);
  pfVar6 = (float *)(param_1 + 0xc);
  do {
    iVar7 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar7 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar6[-1] = (pfVar6[-1] - local_110[iVar5 + 5]) *
                 ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                 (float)((uint)(iVar7 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 5];
    iVar7 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar7 * 0x1ddcf5f + -0xd098556) * 0x1105;
    *pfVar6 = (*pfVar6 - local_110[iVar5 + 6]) *
              ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
              (float)((uint)(iVar7 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 6];
    iVar7 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar7 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar6[1] = (pfVar6[1] - local_110[iVar5 + 7]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar7 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 7];
    iVar7 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar7 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar6[2] = (pfVar6[2] - local_110[iVar5 + 8]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar7 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 8];
    iVar7 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar7 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar6[3] = (pfVar6[3] - local_110[iVar5 + 9]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar7 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 9];
    iVar7 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar7 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar6[4] = (pfVar6[4] - local_110[iVar5 + 10]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar7 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 10];
    iVar7 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar7 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar6[5] = (pfVar6[5] - local_110[iVar5 + 0xb]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar7 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 0xb];
    iVar7 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar7 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar6[6] = (pfVar6[6] - local_110[iVar5 + 0xc]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar7 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 0xc];
    iVar7 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    local_110[2] = (float)((uint)(iVar7 * 0x1105) % 0x3dc9) / 15817.0;
    DAT_0086c2a4 = (iVar7 * 0x1ddcf5f + -0xd098556) * 0x1105;
    local_110[1] = local_110[iVar5 + 0xd];
    iVar5 = iVar5 + 9;
    local_110[0] = ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 + local_110[2]) * 0.5;
    pfVar6[7] = (pfVar6[7] - local_110[1]) * local_110[0] + local_110[1];
    pfVar6 = pfVar6 + 9;
  } while (iVar5 < 0x3f);
  FUN_00544dc0();
  return;
}

