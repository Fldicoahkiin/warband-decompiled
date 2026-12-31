// Mission::setup_atmosphere(Party const&, float const*, int)  Windows 0x4e60c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004e60c0(int param_1,int param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10 [2];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(float *)(param_1 + 0xc698) < 0.0) {
    fVar12 = (float10)FUN_00626f5a();
    *(float *)(param_1 + 0xc698) = (float)fVar12;
  }
  bVar10 = *(int *)(param_1 + 0xc6b4) == -1;
  bVar11 = -0.5 <= *(float *)(param_1 + 0xc6c0);
  FUN_00503a80(local_10,*(undefined4 *)(param_2 + 0x130),*(undefined4 *)(param_2 + 0x134));
  param_3 = (float *)(param_3[10] * 0.0015 +
                     param_3[2] * 0.0005 +
                     param_3[9] * 0.005 +
                     param_3[1] * 0.003 +
                     param_3[0xb] * 0.002 + param_3[3] * 0.001 + param_3[8] * 0.01 + *param_3 * 0.1
                     + param_3[4] * 0.005 + param_3[0xc] * 0.01);
  if (0.0 <= (float)param_3) {
    if (!NAN((float)param_3) && 1.0 < (float)param_3 != ((float)param_3 == 1.0)) {
      param_3 = (float *)0x3f800000;
    }
  }
  else {
    param_3 = (float *)0x0;
  }
  fStack_40 = (float)*(int *)(DAT_008b82a0 + 4) * 0.1;
  fStack_3c = (float)((float10)_DAT_008b84d0 / (float10)100000.0);
  uStack_38 = 0;
  FUN_004263e0(0x42c00000,0x3f333333,4,0,&fStack_40,&fStack_30);
  fVar1 = (fStack_2c + fStack_30 + fStack_28) * 5.0;
  fStack_40 = (float)*(int *)(DAT_008b82a0 + 4) * 0.1;
  uStack_34 = uStack_14;
  fStack_3c = (float)((float10)_DAT_008b84d0 / (float10)100000.0);
  uStack_18 = 0x442f0000;
  uStack_38 = 0x442f0000;
  fStack_20 = fStack_40;
  fStack_1c = fStack_3c;
  FUN_004263e0(0x42900000,0x3f333333,4,0,&fStack_40,&fStack_30);
  if (DAT_00dd8048 == 0) {
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    fVar2 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  }
  else {
    fVar2 = 0.5;
  }
  fVar1 = fVar2 * 0.05 + (float)param_3 * (fVar1 + fVar1 + 0.5);
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = fVar1, !(NAN(fVar1) || 1.0 < fVar1 == (fVar1 == 1.0)))) {
    fVar2 = 1.0;
  }
  *(undefined4 *)(param_1 + 0xc6a8) = *(undefined4 *)(param_2 + 0x138);
  *(undefined4 *)(param_1 + 0xc6c8) = uStack_8;
  *(undefined4 *)(param_1 + 0xc6cc) = uStack_4;
  *(undefined4 *)(param_1 + 0xc6a0) = local_10[0];
  *(float *)(param_1 + 0xc6a4) = fVar2;
  fVar1 = ((float)param_3 + 1.5) * 1.5 * *(float *)(DAT_008b82a0 + 0x143b4);
  FUN_00626f90((double)fVar1);
  iVar3 = FUN_00624870();
  fVar12 = (float10)0.5;
  if (fVar12 < (float10)fVar1 - extraout_ST0) {
    iVar3 = iVar3 + 1;
  }
  *(int *)(param_1 + 0xc6ac) = iVar3;
  *(float *)(param_1 + 0xc6c4) =
       (float)(((float10)(float)param_3 + fVar12) * (float10)0.00800000037997961 *
               ((float10)*(float *)(DAT_008b82a0 + 0x143b4) + (float10)0.30000001192092896) *
               (float10)*(float *)(DAT_008b82a0 + 0x143b8) *
               (float10)*(float *)(DAT_008b82a0 + 0x143b8) + (float10)9.999999747378752e-05);
  if (bVar10) {
    *(undefined4 *)(param_1 + 0xc6b4) = 0;
    *(undefined4 *)(param_1 + 0xc6b0) = 0;
  }
  if (0.9 < *(float *)(DAT_008b82a0 + 0x143b8)) {
    fVar1 = (*(float *)(param_1 + 0xc6c4) + 0.02) * 1.3;
    *(float *)(param_1 + 0xc6c4) = fVar1;
    if (0.94 < *(float *)(DAT_008b82a0 + 0x143b8)) {
      fVar1 = (float)((float10)(fVar1 + 0.02) * (float10)1.2000000476837158);
      *(float *)(param_1 + 0xc6c4) = fVar1;
      if (0.98 < *(float *)(DAT_008b82a0 + 0x143b8)) {
        *(float *)(param_1 + 0xc6c4) = fVar1 + 0.01;
      }
    }
  }
  if (bVar11) {
    if (DAT_00dd8048 == 0) {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      fVar1 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    }
    else {
      fVar1 = 0.5;
    }
    *(float *)(param_1 + 0xc6c0) =
         (float)(((float10)1.2000000476837158 - (float10)fVar2) * (float10)2000.0 *
                ((float10)fVar1 * fVar12 + fVar12));
    if ((3.0 < *(float *)(param_1 + 0xc698)) && (*(float *)(param_1 + 0xc698) < 10.0)) {
      fVar12 = (float10)FUN_004043b0();
      *(float *)(param_1 + 0xc6c0) =
           (float)((fVar12 * (float10)0.699999988079071 + (float10)0.30000001192092896) *
                  (float10)*(float *)(param_1 + 0xc6c0));
    }
  }
  if (DAT_00dd8048 == 0) {
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    fVar1 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  }
  else {
    fVar1 = 0.5;
  }
  if ((0.6 < *(float *)(DAT_008b82a0 + 0x143b4)) &&
     (0.4 < fVar1 * 0.05 +
            fVar2 * 0.1 +
            *(float *)(DAT_008b82a0 + 0x143b4) * 0.2 + (fStack_2c + fStack_30 + fStack_28) * 5.0)) {
    if (bVar10) {
      if ((param_4 == 4) || (param_4 == 0xc)) {
        *(undefined4 *)(param_1 + 0xc6b4) = 2;
      }
      else {
        *(undefined4 *)(param_1 + 0xc6b4) = 1;
      }
      if (DAT_00dd8048 == 0) {
        fVar12 = (float10)FUN_004043b0();
        param_3 = (float *)(float)fVar12;
      }
      else {
        param_3 = (float *)0x3f000000;
      }
      *(float *)(param_1 + 0xc6b0) = (float)param_3 * 0.5 + 0.5;
    }
    if (*(int *)(param_1 + 0xc6ac) < 2) {
      *(undefined4 *)(param_1 + 0xc6ac) = 2;
    }
    if (0.3 < *(float *)(param_1 + 0xc6b0)) {
      *(undefined4 *)(param_1 + 0xc6ac) = 3;
    }
    if (DAT_00dd8048 == 0) {
      fVar12 = (float10)FUN_004043b0();
      param_3 = (float *)(float)fVar12;
    }
    else {
      param_3 = (float *)0x3f000000;
    }
    if (bVar11) {
      *(float *)(param_1 + 0xc6c0) =
           *(float *)(param_1 + 0xc6c0) /
           ((float)param_3 * (float)param_3 * 3.0 * *(float *)(param_1 + 0xc6b0) + 1.0);
    }
    *(float *)(param_1 + 0xc6c4) =
         (float)param_3 * (float)param_3 * 0.0015 * *(float *)(param_1 + 0xc6b0) +
         *(float *)(param_1 + 0xc6c4);
    if (*(int *)(param_1 + 0xc6b4) == 2) {
      if (DAT_00dd8048 == 0) {
        fVar12 = (float10)FUN_004043b0();
        param_3 = (float *)(float)fVar12;
      }
      else {
        param_3 = (float *)0x3f000000;
      }
      fVar1 = (float)param_3 * (float)param_3;
      if (bVar11) {
        *(float *)(param_1 + 0xc6c0) = (1.0 - fVar1 * 0.5) * *(float *)(param_1 + 0xc6c0);
      }
      *(float *)(param_1 + 0xc6c4) =
           (fVar1 * 0.5 + 1.0) *
           (*(float *)(param_1 + 0xc6b0) * 0.0025 * fVar1 + *(float *)(param_1 + 0xc6c4));
    }
  }
  if ((bVar11) && (*(float *)(param_1 + 0xc6c0) < 60.0)) {
    *(undefined4 *)(param_1 + 0xc6c0) = 0x42700000;
  }
  if (0.15 < *(float *)(param_1 + 0xc6c4)) {
    *(undefined4 *)(param_1 + 0xc6c4) = 0x3e19999a;
  }
  if (*(int *)(param_2 + 0x5330) == 0) {
    *(undefined4 *)(param_1 + 0xc69c) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc69c) = *(undefined4 *)(*(int *)(param_2 + 0x5330) + 4);
  }
  iVar3 = 0;
  *(int *)(param_1 + 0xc6b8) = param_4;
  *(undefined4 *)(param_1 + 0xc6bc) = 0;
  if ((((DAT_008b8043 != '\0') && (iVar7 = *(int *)(DAT_008b82a0 + 0x17c), -1 < iVar7)) &&
      (iVar7 < DAT_008b8580)) ||
     ((iVar7 = *(int *)(DAT_008b82a0 + 0x180), -1 < iVar7 && (iVar7 < DAT_008b8580)))) {
    *(int *)(param_1 + 0xc6bc) = iVar7;
    return;
  }
  if (0 < DAT_008b8580) {
    iVar7 = 0;
    do {
      iVar8 = iVar7 + DAT_008b857c;
      if (DAT_00dd8048 == 0) {
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        fVar1 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      }
      else {
        fVar1 = 0.5;
      }
      fVar1 = fVar1 * 0.01;
      *(float *)(iVar8 + 0x158) = fVar1;
      if ((*(float *)(param_1 + 0xc698) <= 7.0) || (17.0 <= *(float *)(param_1 + 0xc698))) {
        if ((*(float *)(param_1 + 0xc698) <= 4.0) || (20.0 <= *(float *)(param_1 + 0xc698))) {
          uVar5 = *(uint *)(iVar8 + 0x90);
          if (((byte)uVar5 & 3) == 2) {
            *(float *)(iVar8 + 0x158) = fVar1 + 1.0;
          }
        }
        else {
          uVar5 = *(uint *)(iVar8 + 0x90);
          if (((byte)uVar5 & 3) == 1) {
            *(float *)(iVar8 + 0x158) = fVar1 + 1.0;
          }
        }
      }
      else {
        uVar5 = *(uint *)(iVar8 + 0x90);
        if ((uVar5 & 3) == 0) {
          *(float *)(iVar8 + 0x158) = fVar1 + 1.0;
        }
      }
      uVar4 = *(int *)(param_1 + 0xc6ac) - ((int)uVar5 >> 4 & 0xfU);
      uVar6 = (int)uVar4 >> 0x1f;
      *(float *)(iVar8 + 0x158) =
           *(float *)(iVar8 + 0x158) - (float)(int)((uVar4 ^ uVar6) - uVar6) * 0.1;
      if ((((uVar5 & 0x20000000) != 0) && (DAT_008b8043 == '\0')) ||
         (((uVar5 & 0x20000000) == 0 && (DAT_008b8043 != '\0')))) {
        *(undefined4 *)(iVar8 + 0x158) = 0;
      }
      iVar3 = iVar3 + 1;
      iVar7 = iVar7 + 0x15c;
    } while (iVar3 < DAT_008b8580);
  }
  iVar3 = 1;
  if (1 < DAT_008b8580) {
    iVar9 = 0x15c;
    iVar7 = DAT_008b8580;
    iVar8 = DAT_008b857c;
    do {
      if (*(float *)(*(int *)(param_1 + 0xc6bc) * 0x15c + 0x158 + iVar8) <
          *(float *)(iVar9 + 0x158 + iVar8)) {
        *(int *)(param_1 + 0xc6bc) = iVar3;
        iVar7 = DAT_008b8580;
        iVar8 = DAT_008b857c;
      }
      iVar3 = iVar3 + 1;
      iVar9 = iVar9 + 0x15c;
    } while (iVar3 < iVar7);
  }
  return;
}

