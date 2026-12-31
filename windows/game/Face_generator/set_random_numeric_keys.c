// Face_generator::set_random_numeric_keys(unsigned long long const*, unsigned long long const*, int)  Windows 0x506900

/* WARNING: Removing unreachable block (ram,0x00507375) */
/* WARNING: Removing unreachable block (ram,0x005072c3) */
/* WARNING: Removing unreachable block (ram,0x00507211) */
/* WARNING: Removing unreachable block (ram,0x0050715f) */
/* WARNING: Removing unreachable block (ram,0x005070ad) */
/* WARNING: Removing unreachable block (ram,0x00506ffb) */
/* WARNING: Removing unreachable block (ram,0x00506f49) */
/* WARNING: Removing unreachable block (ram,0x00506e99) */
/* WARNING: Removing unreachable block (ram,0x00506de7) */
/* WARNING: Removing unreachable block (ram,0x00506d16) */
/* WARNING: Removing unreachable block (ram,0x00506b40) */
/* WARNING: Removing unreachable block (ram,0x005069f4) */
/* WARNING: Removing unreachable block (ram,0x00506a9b) */
/* WARNING: Removing unreachable block (ram,0x00506c6b) */
/* WARNING: Removing unreachable block (ram,0x00506d82) */
/* WARNING: Removing unreachable block (ram,0x00506e31) */
/* WARNING: Removing unreachable block (ram,0x00506ee3) */
/* WARNING: Removing unreachable block (ram,0x00506f93) */
/* WARNING: Removing unreachable block (ram,0x00507045) */
/* WARNING: Removing unreachable block (ram,0x005070f7) */
/* WARNING: Removing unreachable block (ram,0x005071a9) */
/* WARNING: Removing unreachable block (ram,0x0050725b) */
/* WARNING: Removing unreachable block (ram,0x0050730d) */
/* WARNING: Removing unreachable block (ram,0x005073bf) */

void __thiscall FUN_00506900(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 fVar10;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float afStackY_328 [128];
  float local_110 [4];
  float local_100;
  
  DAT_0086c2a4 = (param_4 + 0x8a767) * 0x1ddcf5f + 0x2f784719;
  FUN_005037b0();
  local_110[3] = (float)param_1[3];
  local_100 = (float)param_1[0x4a];
  iVar5 = param_1[1];
  iVar8 = *param_1;
  local_110[0] = (float)param_1[0x4b];
  iVar1 = param_1[5];
  iVar4 = 0;
  pfVar7 = (float *)(param_1 + 0xc);
  do {
    iVar3 = iVar4 + 9;
    afStackY_328[iVar4 + 0x8b] = pfVar7[-1];
    local_110[iVar4 + 6] = *pfVar7;
    local_110[iVar4 + 7] = pfVar7[1];
    local_110[iVar4 + 8] = pfVar7[2];
    local_110[iVar3] = pfVar7[3];
    local_110[iVar4 + 10] = pfVar7[4];
    local_110[iVar4 + 0xb] = pfVar7[5];
    local_110[iVar4 + 0xc] = pfVar7[6];
    local_110[iVar4 + 0xd] = pfVar7[7];
    iVar4 = iVar3;
    pfVar7 = pfVar7 + 9;
  } while (iVar3 < 0x3f);
  FUN_005037b0();
  DAT_0086c2a4 = (DAT_0086c2a4 * 0x1c13 + -0xd098556) * 0x1105;
  local_110[1] = ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0) * (float)(param_1[1] - iVar5);
  fVar9 = (float10)FUN_00626f90((double)local_110[1]);
  local_110[2] = (float)fVar9;
  iVar4 = FUN_00624870();
  fVar10 = (float10)local_110[1] - extraout_ST0;
  fVar9 = (float10)0.5;
  if ((NAN(fVar10) || NAN(fVar9)) || fVar10 < fVar9 == (fVar10 == fVar9)) {
    iVar4 = iVar4 + 1;
  }
  param_1[1] = iVar4 + iVar5;
  DAT_0086c2a4 = (DAT_0086c2a4 * 0x1c13 + -0xd098556) * 0x1105;
  local_110[1] = ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0) * (float)(*param_1 - iVar8);
  fVar9 = (float10)FUN_00626f90((double)local_110[1]);
  local_110[2] = (float)fVar9;
  iVar5 = FUN_00624870();
  fVar10 = (float10)local_110[1] - extraout_ST0_00;
  fVar9 = (float10)0.5;
  if ((NAN(fVar10) || NAN(fVar9)) || fVar10 < fVar9 == (fVar10 == fVar9)) {
    iVar5 = iVar5 + 1;
  }
  *param_1 = iVar5 + iVar8;
  DAT_0086c2a4 = (DAT_0086c2a4 * 0x1c13 + -0xd098556) * 0x1105;
  local_110[1] = ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0) * (float)(param_1[5] - iVar1);
  fVar9 = (float10)FUN_00626f90((double)local_110[1]);
  local_110[2] = (float)fVar9;
  iVar5 = FUN_00624870();
  fVar2 = local_110[3];
  if ((float10)0.5 < (float10)local_110[1] - extraout_ST0_01) {
    iVar5 = iVar5 + 1;
  }
  iVar5 = iVar5 + iVar1;
  param_1[5] = iVar5;
  param_1[3] = -1;
  iVar5 = *(int *)(param_1[2] * 0x2fc + 0x2c0 + param_1[7]) + 0x9c + iVar5 * 0x130;
  uVar6 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2;
  if ((int)uVar6 < 1) {
    DAT_0086c2a4 = (DAT_0086c2a4 * 0x1c13 + -0xd098556) * 0x1105;
    local_110[3] = (float)(param_1[3] - (int)local_110[3]);
    local_110[1] = ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0) * (float)(int)local_110[3];
    fVar9 = (float10)FUN_00626f90((double)local_110[1]);
    local_110[3] = (float)fVar9;
    iVar5 = FUN_00624870();
    if ((float10)0.5 < (float10)local_110[1] - extraout_ST0_02) {
      iVar5 = iVar5 + 1;
    }
    iVar5 = iVar5 + (int)fVar2;
  }
  else {
    DAT_0086c2a4 = (DAT_0086c2a4 * 0x1c13 + -0xd098556) * 0x1105;
    iVar5 = *(int *)(*(int *)(*(int *)(param_1[2] * 0x2fc + 0x2c0 + param_1[7]) + 0xa0 +
                             param_1[5] * 0x130) + (DAT_0086c2a4 % uVar6) * 4);
  }
  param_1[3] = iVar5;
  DAT_0086c2a4 = (DAT_0086c2a4 * 0x1c13 + -0xd098556) * 0x1105;
  local_110[3] = (float)(DAT_0086c2a4 % 0x3dc9) / 15817.0;
  param_1[0x4a] = (int)(((float)param_1[0x4a] - local_100) * local_110[3] + local_100);
  DAT_0086c2a4 = (DAT_0086c2a4 * 0x1c13 + -0xd098556) * 0x1105;
  local_100 = (float)(DAT_0086c2a4 % 0x3dc9) / 15817.0;
  iVar5 = 0;
  param_1[0x4b] = (int)(((float)param_1[0x4b] - local_110[0]) * local_100 + local_110[0]);
  pfVar7 = (float *)(param_1 + 0xc);
  do {
    iVar8 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar8 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar7[-1] = (pfVar7[-1] - local_110[iVar5 + 5]) *
                 ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                 (float)((uint)(iVar8 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 5];
    iVar8 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar8 * 0x1ddcf5f + -0xd098556) * 0x1105;
    *pfVar7 = (*pfVar7 - local_110[iVar5 + 6]) *
              ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
              (float)((uint)(iVar8 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 6];
    iVar8 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar8 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar7[1] = (pfVar7[1] - local_110[iVar5 + 7]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar8 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 7];
    iVar8 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar8 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar7[2] = (pfVar7[2] - local_110[iVar5 + 8]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar8 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 8];
    iVar8 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar8 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar7[3] = (pfVar7[3] - local_110[iVar5 + 9]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar8 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 9];
    iVar8 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar8 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar7[4] = (pfVar7[4] - local_110[iVar5 + 10]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar8 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 10];
    iVar8 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar8 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar7[5] = (pfVar7[5] - local_110[iVar5 + 0xb]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar8 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 0xb];
    iVar8 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar8 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar7[6] = (pfVar7[6] - local_110[iVar5 + 0xc]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar8 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 0xc];
    iVar8 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    local_110[2] = (float)((uint)(iVar8 * 0x1105) % 0x3dc9) / 15817.0;
    DAT_0086c2a4 = (iVar8 * 0x1ddcf5f + -0xd098556) * 0x1105;
    local_110[1] = local_110[iVar5 + 0xd];
    iVar5 = iVar5 + 9;
    local_110[0] = ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 + local_110[2]) * 0.5;
    pfVar7[7] = (pfVar7[7] - local_110[1]) * local_110[0] + local_110[1];
    pfVar7 = pfVar7 + 9;
  } while (iVar5 < 0x3f);
  FUN_00503550(0xffffffff,param_1 + 0xb);
  return;
}

