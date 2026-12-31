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

undefined4 __thiscall FUN_00506900(void *this,undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 fVar11;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float afStackY_328 [128];
  float local_110 [4];
  float local_100;
  
  DAT_0086c2a4 = (param_3 + 0x8a767) * 0x1ddcf5f + 0x2f784719;
  FUN_005037b0();
  local_110[3] = *(float *)((int)this + 0xc);
  local_100 = *(float *)((int)this + 0x128);
  iVar5 = *(int *)((int)this + 4);
  iVar9 = *(int *)this;
  local_110[0] = *(float *)((int)this + 300);
  iVar1 = *(int *)((int)this + 0x14);
  iVar4 = 0;
  pfVar8 = (float *)((int)this + 0x30);
  do {
    iVar3 = iVar4 + 9;
    afStackY_328[iVar4 + 0x8b] = pfVar8[-1];
    local_110[iVar4 + 6] = *pfVar8;
    local_110[iVar4 + 7] = pfVar8[1];
    local_110[iVar4 + 8] = pfVar8[2];
    local_110[iVar3] = pfVar8[3];
    local_110[iVar4 + 10] = pfVar8[4];
    local_110[iVar4 + 0xb] = pfVar8[5];
    local_110[iVar4 + 0xc] = pfVar8[6];
    local_110[iVar4 + 0xd] = pfVar8[7];
    iVar4 = iVar3;
    pfVar8 = pfVar8 + 9;
  } while (iVar3 < 0x3f);
  FUN_005037b0();
  DAT_0086c2a4 = (DAT_0086c2a4 * 0x1c13 + -0xd098556) * 0x1105;
  local_110[1] = ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0) *
                 (float)(*(int *)((int)this + 4) - iVar5);
  fVar10 = (float10)FUN_00626f90((double)local_110[1]);
  local_110[2] = (float)fVar10;
  iVar4 = FUN_00624870();
  fVar11 = (float10)local_110[1] - extraout_ST0;
  fVar10 = (float10)0.5;
  if ((NAN(fVar11) || NAN(fVar10)) || fVar11 < fVar10 == (fVar11 == fVar10)) {
    iVar4 = iVar4 + 1;
  }
  *(int *)((int)this + 4) = iVar4 + iVar5;
  DAT_0086c2a4 = (DAT_0086c2a4 * 0x1c13 + -0xd098556) * 0x1105;
  local_110[1] = ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0) * (float)(*(int *)this - iVar9);
  fVar10 = (float10)FUN_00626f90((double)local_110[1]);
  local_110[2] = (float)fVar10;
  iVar5 = FUN_00624870();
  fVar11 = (float10)local_110[1] - extraout_ST0_00;
  fVar10 = (float10)0.5;
  if ((NAN(fVar11) || NAN(fVar10)) || fVar11 < fVar10 == (fVar11 == fVar10)) {
    iVar5 = iVar5 + 1;
  }
  *(int *)this = iVar5 + iVar9;
  DAT_0086c2a4 = (DAT_0086c2a4 * 0x1c13 + -0xd098556) * 0x1105;
  local_110[1] = ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0) *
                 (float)(*(int *)((int)this + 0x14) - iVar1);
  fVar10 = (float10)FUN_00626f90((double)local_110[1]);
  local_110[2] = (float)fVar10;
  iVar5 = FUN_00624870();
  fVar2 = local_110[3];
  if ((float10)0.5 < (float10)local_110[1] - extraout_ST0_01) {
    iVar5 = iVar5 + 1;
  }
  iVar5 = iVar5 + iVar1;
  *(int *)((int)this + 0x14) = iVar5;
  *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  iVar5 = *(int *)(*(int *)((int)this + 8) * 0x2fc + 0x2c0 + *(int *)((int)this + 0x1c)) + 0x9c +
          iVar5 * 0x130;
  uVar7 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2;
  if ((int)uVar7 < 1) {
    DAT_0086c2a4 = (DAT_0086c2a4 * 0x1c13 + -0xd098556) * 0x1105;
    local_110[3] = (float)(*(int *)((int)this + 0xc) - (int)local_110[3]);
    local_110[1] = ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0) * (float)(int)local_110[3];
    fVar10 = (float10)FUN_00626f90((double)local_110[1]);
    local_110[3] = (float)fVar10;
    iVar5 = FUN_00624870();
    if ((float10)0.5 < (float10)local_110[1] - extraout_ST0_02) {
      iVar5 = iVar5 + 1;
    }
    iVar5 = iVar5 + (int)fVar2;
  }
  else {
    DAT_0086c2a4 = (DAT_0086c2a4 * 0x1c13 + -0xd098556) * 0x1105;
    iVar5 = *(int *)(*(int *)(*(int *)(*(int *)((int)this + 8) * 0x2fc + 0x2c0 +
                                      *(int *)((int)this + 0x1c)) + 0xa0 +
                             *(int *)((int)this + 0x14) * 0x130) + (DAT_0086c2a4 % uVar7) * 4);
  }
  *(int *)((int)this + 0xc) = iVar5;
  DAT_0086c2a4 = (DAT_0086c2a4 * 0x1c13 + -0xd098556) * 0x1105;
  local_110[3] = (float)(DAT_0086c2a4 % 0x3dc9) / 15817.0;
  *(float *)((int)this + 0x128) =
       (*(float *)((int)this + 0x128) - local_100) * local_110[3] + local_100;
  DAT_0086c2a4 = (DAT_0086c2a4 * 0x1c13 + -0xd098556) * 0x1105;
  local_100 = (float)(DAT_0086c2a4 % 0x3dc9) / 15817.0;
  iVar5 = 0;
  *(float *)((int)this + 300) =
       (*(float *)((int)this + 300) - local_110[0]) * local_100 + local_110[0];
  pfVar8 = (float *)((int)this + 0x30);
  do {
    iVar9 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar9 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar8[-1] = (pfVar8[-1] - local_110[iVar5 + 5]) *
                 ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                 (float)((uint)(iVar9 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 5];
    iVar9 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar9 * 0x1ddcf5f + -0xd098556) * 0x1105;
    *pfVar8 = (*pfVar8 - local_110[iVar5 + 6]) *
              ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
              (float)((uint)(iVar9 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 6];
    iVar9 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar9 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar8[1] = (pfVar8[1] - local_110[iVar5 + 7]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar9 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 7];
    iVar9 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar9 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar8[2] = (pfVar8[2] - local_110[iVar5 + 8]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar9 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 8];
    iVar9 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar9 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar8[3] = (pfVar8[3] - local_110[iVar5 + 9]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar9 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 9];
    iVar9 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar9 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar8[4] = (pfVar8[4] - local_110[iVar5 + 10]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar9 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 10];
    iVar9 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar9 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar8[5] = (pfVar8[5] - local_110[iVar5 + 0xb]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar9 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 0xb];
    iVar9 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    DAT_0086c2a4 = (iVar9 * 0x1ddcf5f + -0xd098556) * 0x1105;
    pfVar8[6] = (pfVar8[6] - local_110[iVar5 + 0xc]) *
                ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 +
                (float)((uint)(iVar9 * 0x1105) % 0x3dc9) / 15817.0) * 0.5 + local_110[iVar5 + 0xc];
    iVar9 = DAT_0086c2a4 * 0x1c13 + -0xd098556;
    local_110[2] = (float)((uint)(iVar9 * 0x1105) % 0x3dc9) / 15817.0;
    DAT_0086c2a4 = (iVar9 * 0x1ddcf5f + -0xd098556) * 0x1105;
    local_110[1] = local_110[iVar5 + 0xd];
    iVar5 = iVar5 + 9;
    local_110[0] = ((float)(DAT_0086c2a4 % 0x3dc9) / 15817.0 + local_110[2]) * 0.5;
    pfVar8[7] = (pfVar8[7] - local_110[1]) * local_110[0] + local_110[1];
    pfVar8 = pfVar8 + 9;
  } while (iVar5 < 0x3f);
  uVar6 = FUN_00503550(0xffffffff,(int)this + 0x2c);
  return uVar6;
}

