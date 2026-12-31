// hkgpConvexHull::expandByPlanarMargin(float)  Windows 0x763d20

undefined1 __thiscall FUN_00763d20(int param_1,float param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  undefined1 uVar6;
  LPVOID pvVar7;
  float *pfVar8;
  char *pcVar9;
  undefined4 uVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  double *pdVar15;
  bool bVar16;
  float10 extraout_ST0;
  float10 fVar17;
  undefined8 uVar18;
  float *local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  undefined8 local_2b0;
  float local_2a8;
  float fStack_2a4;
  undefined1 local_291;
  undefined8 local_290;
  float local_288;
  float local_284;
  undefined8 local_280;
  char local_272;
  char local_271;
  float local_270 [6];
  double local_258;
  undefined8 local_250;
  float local_248;
  float local_244;
  undefined8 local_240;
  float local_238;
  float local_234;
  double local_230;
  double local_228;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined1 local_210 [524];
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  local_220 = *puVar1;
  local_228 = (double)CONCAT44(local_228._4_4_,param_2 * 0.5);
  local_21c = puVar1[1];
  local_218 = puVar1[2];
  local_214 = puVar1[3];
  local_272 = *(char *)((int)puVar1 + 0x195);
  local_271 = *(char *)(puVar1 + 0x65);
  uVar18 = FUN_00761410();
  switch((int)uVar18) {
  case 0:
    local_2b8 = -0.0;
    local_2c0 = (float *)0x0;
    local_2bc = 0.0;
    iVar12 = *(int *)((int)((ulonglong)uVar18 >> 0x20) + 0x14);
    local_270[0] = *(float *)(iVar12 + 0x10);
    local_270[1] = *(float *)(iVar12 + 0x14);
    local_270[2] = *(float *)(iVar12 + 0x18);
    local_270[3] = *(float *)(iVar12 + 0x1c);
    FUN_00645390(&local_2c0,6,0x10);
    iVar12 = 0;
    do {
      *(float *)(iVar12 + (int)local_2c0) = local_270[0];
      *(float *)((int)local_2c0 + iVar12 + 4) = local_270[1];
      iVar14 = iVar12 + 0x10;
      *(float *)((int)local_2c0 + iVar12 + 8) = local_270[2];
      *(float *)((int)local_2c0 + iVar12 + 0xc) = local_270[3];
      iVar12 = iVar14;
    } while (iVar14 < 0x60);
    local_2bc = 8.40779e-45;
    local_2a8 = 2.24208e-44;
    *local_2c0 = local_228._0_4_ + *local_2c0;
    local_2c0[4] = local_2c0[4] - local_228._0_4_;
    local_2c0[9] = local_2c0[9] + local_228._0_4_;
    local_2c0[0xd] = local_2c0[0xd] - local_228._0_4_;
    local_2c0[0x12] = local_2c0[0x12] + local_228._0_4_;
    local_2c0[0x16] = local_2c0[0x16] - local_228._0_4_;
    local_2b0 = (double)CONCAT44(6,local_2c0);
    FUN_007636b0(&local_2b0,&local_220);
    fVar3 = local_2b8;
    goto joined_r0x007649fa;
  case 1:
    local_2b0 = 0.0;
    local_2a8 = -0.0;
    FUN_00645390(&local_2b0,10,0x10);
    FUN_007626e0(0,&local_2b0);
    pdVar15 = (double *)local_2b0;
    local_240 = *(double *)local_2b0;
    local_238 = *(float *)((double *)local_2b0 + 1);
    local_244 = *(float *)((int)(double *)local_2b0 + 0x1c);
    local_270[0] = *(float *)((double *)local_2b0 + 2) - *(float *)(double *)local_2b0;
    local_234 = *(float *)((int)(double *)local_2b0 + 0xc);
    dVar5 = ((double *)local_2b0)[2];
    local_250._4_4_ = (float)((ulonglong)dVar5 >> 0x20);
    local_270[1] = local_250._4_4_ - *(float *)((int)(double *)local_2b0 + 4);
    local_248 = *(float *)((double *)local_2b0 + 3);
    local_270[2] = local_248 - local_238;
    local_270[3] = local_244 - local_234;
    fVar4 = ABS(local_270[0]);
    fVar3 = ABS(local_270[1]);
    local_230 = (double)CONCAT44(local_230._4_4_,ABS(local_270[2]));
    bVar16 = fVar4 <= fVar3;
    local_280._0_4_ = fVar4;
    if (!bVar16) {
      local_280._0_4_ = fVar3;
    }
    uVar13 = 2;
    if (ABS(local_270[2]) < (float)local_280) {
      uVar13 = (uint)(fVar3 < fVar4);
    }
    local_2b4 = 0.0;
    local_2b8 = 0.0;
    local_2bc = 0.0;
    local_2c0 = (float *)0x0;
    local_270[bVar16 - 0x14] = local_270[uVar13];
    local_270[uVar13 - 0x14] = -local_270[bVar16];
    local_290._0_4_ = local_2b8 * local_270[1] - local_2bc * local_270[2];
    local_290._4_4_ = (float)local_2c0 * local_270[2] - local_2b8 * local_270[0];
    local_288 = local_2bc * local_270[0] - local_270[1] * (float)local_2c0;
    local_258._0_4_ =
         (float)local_2c0 * (float)local_2c0 + local_2bc * local_2bc + local_2b8 * local_2b8;
    local_250 = dVar5;
    if (local_258._0_4_ == 0.0) {
      local_280._0_4_ = 0.0;
    }
    else {
      fVar17 = (float10)FUN_00623ff0();
      local_280._0_4_ = 1.0 / (float)fVar17;
    }
    local_2c0 = (float *)(local_228._0_4_ * (float)local_280 * (float)local_2c0);
    local_2bc = local_2bc * (float)local_280 * local_228._0_4_;
    local_2b8 = local_2b8 * (float)local_280 * local_228._0_4_;
    local_2b4 = local_2b4 * (float)local_280 * local_228._0_4_;
    fVar3 = local_288 * local_288 +
            local_290._4_4_ * local_290._4_4_ + (float)local_290 * (float)local_290;
    local_258 = (double)CONCAT44(local_258._4_4_,fVar3);
    if (fVar3 == 0.0) {
      local_280 = (double)((ulonglong)local_280._4_4_ << 0x20);
    }
    else {
      fVar17 = (float10)FUN_00623ff0();
      local_258 = (double)CONCAT44(local_258._4_4_,(float)fVar17);
      local_280 = (double)CONCAT44(local_280._4_4_,1.0 / (float)fVar17);
    }
    local_290 = (double)CONCAT44(local_290._4_4_ * (float)local_280 * local_228._0_4_,
                                 (float)local_280 * (float)local_290 * local_228._0_4_);
    local_288 = local_288 * (float)local_280 * local_228._0_4_;
    local_284 = local_228._0_4_ * (float)local_280 * 0.0;
    if (local_2b0._4_4_ == (float)((uint)local_2a8 & 0x3fffffff)) {
      FUN_00645410(&local_2b0,0x10);
      pdVar15 = (double *)local_2b0;
    }
    pdVar15 = pdVar15 + (int)local_2b0._4_4_ * 2;
    uVar13 = (int)local_2b0._4_4_ + 1;
    *(float *)pdVar15 = (float)local_2c0 + (float)local_240;
    *(float *)((int)pdVar15 + 4) = local_2bc + local_240._4_4_;
    *(float *)(pdVar15 + 1) = local_2b8 + local_238;
    *(float *)((int)pdVar15 + 0xc) = local_2b4 + local_234;
    local_2b0._4_4_ = (float)uVar13;
    if (uVar13 == ((uint)local_2a8 & 0x3fffffff)) {
      FUN_00645410(&local_2b0,0x10);
    }
    pfVar11 = (float *)((int)(double *)local_2b0 + (int)local_2b0._4_4_ * 4 * 4);
    local_2b0._4_4_ = (float)((int)local_2b0._4_4_ + 1);
    *pfVar11 = (float)local_240 - (float)local_2c0;
    pfVar11[1] = local_240._4_4_ - local_2bc;
    pfVar11[2] = local_238 - local_2b8;
    pfVar11[3] = local_234 - local_2b4;
    if (local_2b0._4_4_ == (float)((uint)local_2a8 & 0x3fffffff)) {
      FUN_00645410(&local_2b0,0x10);
    }
    pfVar11 = (float *)((int)(double *)local_2b0 + (int)local_2b0._4_4_ * 4 * 4);
    local_2b0._4_4_ = (float)((int)local_2b0._4_4_ + 1);
    *pfVar11 = (float)local_290 + (float)local_240;
    pfVar11[1] = local_290._4_4_ + local_240._4_4_;
    pfVar11[2] = local_288 + local_238;
    pfVar11[3] = local_284 + local_234;
    if (local_2b0._4_4_ == (float)((uint)local_2a8 & 0x3fffffff)) {
      FUN_00645410(&local_2b0,0x10);
    }
    pfVar11 = (float *)((int)(double *)local_2b0 + (int)local_2b0._4_4_ * 4 * 4);
    local_2b0._4_4_ = (float)((int)local_2b0._4_4_ + 1);
    *pfVar11 = (float)local_240 - (float)local_290;
    pfVar11[1] = local_240._4_4_ - local_290._4_4_;
    pfVar11[2] = local_238 - local_288;
    pfVar11[3] = local_234 - local_284;
    if (local_2b0._4_4_ == (float)((uint)local_2a8 & 0x3fffffff)) {
      FUN_00645410(&local_2b0,0x10);
    }
    pfVar11 = (float *)((int)(double *)local_2b0 + (int)local_2b0._4_4_ * 4 * 4);
    local_2b0._4_4_ = (float)((int)local_2b0._4_4_ + 1);
    *pfVar11 = (float)local_2c0 + (float)local_250;
    pfVar11[1] = local_2bc + local_250._4_4_;
    pfVar11[2] = local_2b8 + local_248;
    pfVar11[3] = local_2b4 + local_244;
    if (local_2b0._4_4_ == (float)((uint)local_2a8 & 0x3fffffff)) {
      FUN_00645410(&local_2b0,0x10);
    }
    pfVar11 = (float *)((int)(double *)local_2b0 + (int)local_2b0._4_4_ * 4 * 4);
    local_2b0._4_4_ = (float)((int)local_2b0._4_4_ + 1);
    *pfVar11 = (float)local_250 - (float)local_2c0;
    pfVar11[1] = local_250._4_4_ - local_2bc;
    pfVar11[2] = local_248 - local_2b8;
    pfVar11[3] = local_244 - local_2b4;
    if (local_2b0._4_4_ == (float)((uint)local_2a8 & 0x3fffffff)) {
      FUN_00645410(&local_2b0,0x10);
    }
    pfVar11 = (float *)((int)(double *)local_2b0 + (int)local_2b0._4_4_ * 4 * 4);
    local_2b0._4_4_ = (float)((int)local_2b0._4_4_ + 1);
    *pfVar11 = (float)local_290 + (float)local_250;
    pfVar11[1] = local_290._4_4_ + local_250._4_4_;
    pfVar11[2] = local_288 + local_248;
    pfVar11[3] = local_284 + local_244;
    if (local_2b0._4_4_ == (float)((uint)local_2a8 & 0x3fffffff)) {
      FUN_00645410(&local_2b0,0x10);
    }
    pfVar11 = (float *)((int)(double *)local_2b0 + (int)local_2b0._4_4_ * 4 * 4);
    local_2bc = (float)((int)local_2b0._4_4_ + 1);
    local_2b0 = (double)CONCAT44(local_2bc,(double *)local_2b0);
    *pfVar11 = (float)local_250 - (float)local_290;
    local_2b8 = 2.24208e-44;
    pfVar11[1] = local_250._4_4_ - local_290._4_4_;
    pfVar11[2] = local_248 - local_288;
    pfVar11[3] = local_244 - local_284;
    local_2c0 = (float *)(double *)local_2b0;
    FUN_007636b0(&local_2c0,&local_220);
    fVar3 = local_2a8;
    if (-1 < (int)local_2a8) {
      pvVar7 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar7,(undefined4 *)(double *)local_2b0,(int)fVar3 << 4,0x18);
    }
    break;
  case 2:
    local_2c0 = (float *)0x0;
    local_2bc = 0.0;
    local_2b8 = -0.0;
    pfVar11 = (float *)FUN_00761910();
    local_270[1] = pfVar11[1];
    local_270[0] = *pfVar11;
    local_270[2] = pfVar11[2];
    local_270[3] = pfVar11[3];
    FUN_00761450(&local_2b0);
    iVar12 = FUN_00761690();
    iVar12 = iVar12 * 3;
    if ((int)((uint)local_2b8 & 0x3fffffff) < iVar12) {
      iVar14 = ((uint)local_2b8 & 0x3fffffff) * 2;
      if (iVar12 < iVar14) {
        iVar12 = iVar14;
      }
      FUN_00645390(&local_2c0,iVar12,0x10);
    }
    FUN_007626e0(0,&local_2c0);
    iVar12 = FUN_007616a0();
    if (iVar12 != 0) {
      local_230 = (double)(param_2 * (float)(double *)local_2b0);
      local_228 = (double)(local_2b0._4_4_ * param_2);
      local_280 = (double)(local_2a8 * param_2);
      local_250 = (double)(fStack_2a4 * param_2);
      fVar3 = -param_2;
      local_258 = (double)(fVar3 * (float)(double *)local_2b0);
      local_240 = (double)(fVar3 * local_2b0._4_4_);
      local_290 = (double)(local_2a8 * fVar3);
      local_2b0 = (double)(fStack_2a4 * fVar3);
      do {
        pfVar11 = (float *)FUN_00761510(iVar12);
        if (local_2bc == (float)((uint)local_2b8 & 0x3fffffff)) {
          FUN_00645410(&local_2c0,0x10);
        }
        uVar13 = (int)local_2bc + 1;
        pfVar8 = local_2c0 + (int)local_2bc * 4;
        *pfVar8 = *pfVar11 + (float)local_230;
        pfVar8[1] = pfVar11[1] + (float)local_228;
        pfVar8[2] = pfVar11[2] + (float)local_280;
        pfVar8[3] = pfVar11[3] + (float)local_250;
        local_2bc = (float)uVar13;
        if (uVar13 == ((uint)local_2b8 & 0x3fffffff)) {
          FUN_00645410(&local_2c0,0x10);
        }
        pfVar8 = local_2c0 + (int)local_2bc * 4;
        *pfVar8 = *pfVar11 + (float)local_258;
        pfVar8[1] = pfVar11[1] + (float)local_240;
        pfVar8[2] = pfVar11[2] + (float)local_290;
        pfVar8[3] = pfVar11[3] + (float)local_2b0;
        local_2bc = (float)((int)local_2bc + 1);
        iVar12 = FUN_00761760(iVar12);
      } while (iVar12 != 0);
    }
    local_2b0 = (double)CONCAT44(local_2bc,local_2c0);
    local_2a8 = 2.24208e-44;
    iVar12 = FUN_007636b0(&local_2b0,&local_220);
    fVar3 = local_2b8;
    if (iVar12 != 3) {
      local_2bc = 0.0;
      if (((uint)local_2b8 & 0x3fffffff) == 0) {
        FUN_00645410(&local_2c0,0x10);
      }
      pfVar11 = local_2c0 + (int)local_2bc * 4;
      local_2bc = (float)((int)local_2bc + 1);
      *pfVar11 = local_270[0];
      local_2a8 = 2.24208e-44;
      pfVar11[1] = local_270[1];
      pfVar11[2] = local_270[2];
      pfVar11[3] = local_270[3];
      local_2b0 = (double)CONCAT44(local_2bc,local_2c0);
      FUN_007636b0(&local_2b0,&local_220);
      uVar6 = FUN_00763d20(param_2);
      fVar3 = local_2b8;
      if (-1 < (int)local_2b8) {
        pvVar7 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar7,local_2c0,(int)fVar3 << 4,0x18);
      }
      return uVar6;
    }
    if (-1 < (int)local_2b8) {
      pvVar7 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar7,local_2c0,(int)fVar3 << 4,0x18);
    }
    break;
  case 3:
    local_2c0 = (float *)0x0;
    local_2bc = 0.0;
    local_2b8 = -0.0;
    iVar12 = FUN_00761770();
    uVar13 = iVar12 * 6;
    if (0 < (int)uVar13) {
      FUN_00645390(&local_2c0,uVar13 & ((int)uVar13 < 0) - 1,0x10);
    }
    FUN_007626e0(0,&local_2c0);
    iVar12 = FUN_00761780();
    local_280 = (double)CONCAT44(local_280._4_4_,iVar12);
    if (iVar12 != 0) {
      do {
        FUN_00762510(local_270,iVar12);
        pcVar9 = (char *)FUN_00646030(local_270,&local_291,0.0001);
        if (*pcVar9 != '\0') {
          iVar14 = 0;
          do {
            uVar10 = FUN_00761900(iVar12,iVar14);
            pfVar11 = (float *)FUN_00761510(uVar10);
            fVar17 = extraout_ST0;
            if (local_2bc == (float)((uint)local_2b8 & 0x3fffffff)) {
              FUN_00645410(&local_2c0,0x10);
              fVar17 = (float10)param_2;
            }
            uVar13 = (int)local_2bc + 1;
            pfVar8 = local_2c0 + (int)local_2bc * 4;
            iVar14 = iVar14 + 1;
            *pfVar8 = (float)((float10)local_270[0] * fVar17 + (float10)*pfVar11);
            pfVar8[1] = (float)((float10)local_270[1] * fVar17 + (float10)pfVar11[1]);
            pfVar8[2] = (float)((float10)local_270[2] * fVar17 + (float10)pfVar11[2]);
            pfVar8[3] = (float)((float10)local_270[3] * fVar17 + (float10)pfVar11[3]);
            iVar12 = (int)(float)local_280;
            local_2bc = (float)uVar13;
          } while (iVar14 < 3);
        }
        iVar12 = FUN_00761840(iVar12);
        local_280 = (double)CONCAT44(local_280._4_4_,iVar12);
      } while (iVar12 != 0);
    }
    local_2b0 = (double)CONCAT44(local_2bc,local_2c0);
    local_2a8 = 2.24208e-44;
    FUN_007636b0(&local_2b0,&local_220);
    fVar3 = local_2b8;
joined_r0x007649fa:
    local_2b8 = fVar3;
    if (-1 < (int)fVar3) {
      pvVar7 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar7,local_2c0,(int)fVar3 << 4,0x18);
    }
    break;
  default:
    FUN_00651c90(local_210,0x200);
    FUN_00651600("Invalid dimemsions for that operation");
    iVar12 = (**(code **)(*DAT_02dad2d0 + 0xc))
                       (3,0x17dcd,local_210,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                        0x97e);
    if (iVar12 != 0) {
      pcVar2 = (code *)swi(3);
      uVar6 = (*pcVar2)();
      return uVar6;
    }
    FUN_00651520();
  }
  iVar12 = FUN_00761410();
  if (iVar12 != 3) {
    return 0;
  }
  if (local_272 != '\0') {
    FUN_00763630(0x3f7ff972,0);
  }
  if (local_271 != '\0') {
    FUN_00762910();
  }
  return 1;
}

