// hkgpConvexHullImpl::flushPending()  Windows 0x7695e0

char __fastcall FUN_007695e0(char *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  LPVOID this;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  char *this_00;
  float10 fVar17;
  float fStack_424;
  int iStack_420;
  char local_411;
  double dStack_410;
  int *local_404;
  int *piStack_400;
  int *local_3fc;
  int *piStack_3f8;
  uint uStack_3f4;
  uint uStack_3f0;
  int iStack_3ec;
  int *piStack_3e8;
  int *piStack_3e4;
  int local_3e0;
  int iStack_3dc;
  int iStack_3d8;
  int iStack_3d4;
  int iStack_3d0;
  int iStack_3cc;
  int *piStack_3c8;
  int *piStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float fStack_398;
  int iStack_390;
  int iStack_38c;
  int iStack_388;
  int iStack_384;
  float fStack_380;
  float fStack_37c;
  float fStack_378;
  int iStack_364;
  int iStack_360;
  int iStack_35c;
  int iStack_358;
  int iStack_354;
  int iStack_350;
  int iStack_34c;
  int iStack_348;
  int iStack_344;
  int iStack_340;
  int iStack_33c;
  int iStack_338;
  int iStack_334;
  int iStack_330;
  int iStack_32c;
  int iStack_328;
  int iStack_324;
  int iStack_320;
  int iStack_318;
  int iStack_314;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  undefined1 auStack_300 [44];
  undefined4 uStack_2d4;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2bc;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  int iStack_28c;
  double dStack_288;
  int iStack_280;
  int iStack_27c;
  int iStack_278;
  double dStack_270;
  double dStack_260;
  double dStack_258;
  int iStack_230;
  int iStack_22c;
  int iStack_228;
  undefined1 local_210 [524];
  
  piVar15 = *(int **)(param_1 + 0x30);
  cVar6 = '\0';
  local_411 = '\0';
  local_404 = piVar15;
  if ((int)piVar15 < 4) {
    FUN_00651c90(local_210,0x200);
    FUN_00651600("Internal error");
    iVar7 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0x14da3,local_210,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                       0x2d3);
    if (iVar7 != 0) {
      pcVar5 = (code *)swi(3);
      cVar6 = (*pcVar5)();
      return cVar6;
    }
    FUN_00651520();
  }
  *(undefined4 *)(param_1 + 0xc0) = DAT_02dad250;
  local_3fc = (int *)0x0;
  *(undefined4 *)(param_1 + 0xc4) = DAT_02dad254;
  *(undefined4 *)(param_1 + 200) = DAT_02dad258;
  *(undefined4 *)(param_1 + 0xcc) = DAT_02dad25c;
  if (0 < (int)piVar15) {
    do {
      iVar7 = (int)local_3fc * 0x40 + *(int *)(param_1 + 0x2c);
      iStack_230 = *(int *)(iVar7 + 0x20);
      iStack_22c = *(int *)(iVar7 + 0x24);
      iStack_228 = *(int *)(iVar7 + 0x28);
      piStack_400 = (int *)((int)local_3fc + 1);
      piVar12 = local_3fc;
      if ((int)piStack_400 < (int)piVar15) {
        do {
          uStack_3f4 = (int)piStack_400 * 0x40 + *(int *)(param_1 + 0x2c);
          piStack_3f8 = (int *)((int)piStack_400 + 1);
          if ((int)piStack_3f8 < (int)piVar15) {
            do {
              piStack_3e4 = *(int **)(uStack_3f4 + 0x20);
              local_3e0 = (int)piStack_3e4 - iStack_230;
              iVar8 = (int)piStack_3f8 * 0x40 + *(int *)(param_1 + 0x2c);
              piStack_3e8 = *(int **)(uStack_3f4 + 0x24);
              iStack_3dc = (int)piStack_3e8 - iStack_22c;
              iStack_3d8 = *(int *)(uStack_3f4 + 0x28) - iStack_228;
              iVar16 = *(int *)(iVar8 + 0x20) - iStack_230;
              iVar7 = *(int *)(iVar8 + 0x28);
              dStack_410 = (double)CONCAT44(dStack_410._4_4_,iVar7);
              iVar11 = *(int *)(iVar8 + 0x24) - iStack_22c;
              iStack_280 = (iVar7 - iStack_228) * iStack_3dc - iVar11 * iStack_3d8;
              iStack_278 = iVar11 * local_3e0 - iVar16 * iStack_3dc;
              iStack_27c = iVar16 * iStack_3d8 - (iVar7 - iStack_228) * local_3e0;
              if ((iStack_278 == 0 && iStack_27c == 0) && iStack_280 == 0) {
                piVar15 = local_404;
              }
              else {
                dStack_288 = (double)iStack_27c;
                dStack_260 = (double)iStack_280;
                dStack_258 = (double)iStack_278;
                dStack_270 = -(dStack_258 * (double)iStack_228 +
                               (double)iStack_230 * dStack_260 + (double)iStack_22c * dStack_288 +
                              0.0);
                if (*param_1 != '\0') {
                  fStack_380 = *(float *)(param_1 + 0xf0) * (float)*(int *)(iVar8 + 0x20) +
                               *(float *)(param_1 + 0xd0);
                  fStack_37c = *(float *)(param_1 + 0xd4) +
                               *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar8 + 0x24);
                  fStack_378 = *(float *)(param_1 + 0xd8) +
                               *(float *)(param_1 + 0xf8) * (float)iVar7;
                  fStack_3a0 = *(float *)(param_1 + 0xf0) * (float)(int)piStack_3e4 +
                               *(float *)(param_1 + 0xd0);
                  fStack_39c = *(float *)(param_1 + 0xd4) +
                               *(float *)(param_1 + 0xf4) * (float)(int)piStack_3e8;
                  fStack_398 = *(float *)(param_1 + 0xd8) +
                               *(float *)(param_1 + 0xf8) * (float)*(int *)(uStack_3f4 + 0x28);
                  fStack_3c0 = *(float *)(param_1 + 0xd0) +
                               (float)iStack_230 * *(float *)(param_1 + 0xf0);
                  fStack_3bc = *(float *)(param_1 + 0xd4) +
                               *(float *)(param_1 + 0xf4) * (float)iStack_22c;
                  fStack_3b8 = *(float *)(param_1 + 0xd8) +
                               *(float *)(param_1 + 0xf8) * (float)iStack_228;
                  fStack_310 = fStack_3a0 - fStack_3c0;
                  fStack_30c = fStack_39c - fStack_3bc;
                  fStack_308 = fStack_398 - fStack_3b8;
                  fStack_2b0 = fStack_380 - fStack_3c0;
                  fStack_2ac = fStack_37c - fStack_3bc;
                  fStack_2a8 = fStack_378 - fStack_3b8;
                  fStack_3b0 = fStack_30c * fStack_2a8 - fStack_2ac * fStack_308;
                  fStack_3ac = fStack_2b0 * fStack_308 - fStack_310 * fStack_2a8;
                  fStack_3a8 = fStack_2ac * fStack_310 - fStack_30c * fStack_2b0;
                  if (fStack_3a8 * fStack_3a8 + fStack_3b0 * fStack_3b0 + fStack_3ac * fStack_3ac ==
                      0.0) {
                    fStack_424 = 0.0;
                  }
                  else {
                    fVar17 = (float10)FUN_00623ff0();
                    fStack_424 = 1.0 / (float)fVar17;
                  }
                  fStack_3b0 = fStack_424 * fStack_3b0;
                  fStack_3ac = fStack_3ac * fStack_424;
                  fStack_3a8 = fStack_424 * fStack_3a8;
                  fStack_3a4 = -(fStack_3b0 * fStack_3c0 + fStack_3ac * fStack_3bc +
                                fStack_3a8 * fStack_3b8);
                  if (*(float *)(param_1 + 200) * *(float *)(param_1 + 200) +
                      *(float *)(param_1 + 0xc4) * *(float *)(param_1 + 0xc4) +
                      *(float *)(param_1 + 0xc0) * *(float *)(param_1 + 0xc0) <
                      fStack_3b0 * fStack_3b0 + fStack_3ac * fStack_3ac + fStack_3a8 * fStack_3a8) {
                    *(float *)(param_1 + 0xc0) = fStack_3b0;
                    *(float *)(param_1 + 0xc4) = fStack_3ac;
                    *(float *)(param_1 + 200) = fStack_3a8;
                    *(float *)(param_1 + 0xcc) = fStack_3a4;
                  }
                }
                piVar12 = (int *)((int)piStack_3f8 + 1);
                piVar15 = local_404;
                if ((int)piVar12 < (int)local_404) {
                  do {
                    iVar8 = (int)piVar12 * 0x40;
                    iVar7 = *(int *)(param_1 + 0x2c) + iVar8;
                    dStack_410 = (double)*(int *)(iVar7 + 0x28) * dStack_258 +
                                 (double)*(int *)(iVar7 + 0x24) * dStack_288 +
                                 (double)*(int *)(*(int *)(param_1 + 0x2c) + 0x20 + iVar8) *
                                 dStack_260 + dStack_270;
                    if (dStack_410 != 0.0) {
                      this_00 = param_1 + 0x14;
                      uStack_2d4 = 0;
                      uStack_2cc = 0xffffffff;
                      iVar7 = FUN_00765f50(this_00,(int)auStack_300);
                      uStack_2d4 = 0;
                      uStack_2cc = 0xffffffff;
                      iVar11 = FUN_00765f50(this_00,(int)auStack_300);
                      uStack_2d4 = 0;
                      uStack_2cc = 0xffffffff;
                      iVar16 = FUN_00765f50(this_00,(int)auStack_300);
                      uStack_2d4 = 0;
                      uStack_2cc = 0xffffffff;
                      iStack_28c = FUN_00765f50(param_1 + 0x14,(int)auStack_300);
                      iStack_3ec = (int)local_3fc * 0x40;
                      iVar9 = *(int *)(param_1 + 0x2c) + iStack_3ec;
                      *(undefined4 *)(iVar7 + 0x10) =
                           *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x10 + iStack_3ec);
                      *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar9 + 0x14);
                      puVar10 = (undefined4 *)(iVar7 + 0x20);
                      *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar9 + 0x18);
                      fStack_424 = 4.2039e-45;
                      *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(iVar9 + 0x1c);
                      do {
                        *puVar10 = *(undefined4 *)((iVar9 - iVar7) + (int)puVar10);
                        puVar10 = puVar10 + 1;
                        fStack_424 = (float)((int)fStack_424 + -1);
                      } while (fStack_424 != 0.0);
                      fStack_424 = 4.2039e-45;
                      *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar9 + 0x2c);
                      *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)(iVar9 + 0x30);
                      *(undefined4 *)(iVar7 + 0x34) = *(undefined4 *)(iVar9 + 0x34);
                      *(undefined4 *)(iVar7 + 0x30) = 0;
                      piStack_3c8 = (int *)((int)piStack_400 * 0x40);
                      iVar9 = *(int *)(param_1 + 0x2c);
                      *(undefined4 *)(iVar11 + 0x10) =
                           *(undefined4 *)(iVar9 + 0x10 + (int)piStack_3c8);
                      *(undefined4 *)(iVar11 + 0x14) =
                           *(undefined4 *)((int)piStack_3c8 + iVar9 + 0x14);
                      puVar10 = (undefined4 *)(iVar11 + 0x20);
                      *(undefined4 *)(iVar11 + 0x18) =
                           *(undefined4 *)((int)piStack_3c8 + iVar9 + 0x18);
                      *(undefined4 *)(iVar11 + 0x1c) =
                           *(undefined4 *)((int)piStack_3c8 + iVar9 + 0x1c);
                      do {
                        *puVar10 = *(undefined4 *)
                                    ((int)piStack_3c8 + (iVar9 - iVar11) + (int)puVar10);
                        puVar10 = puVar10 + 1;
                        fStack_424 = (float)((int)fStack_424 + -1);
                      } while (fStack_424 != 0.0);
                      fStack_424 = 4.2039e-45;
                      *(undefined4 *)(iVar11 + 0x2c) =
                           *(undefined4 *)((int)piStack_3c8 + iVar9 + 0x2c);
                      *(undefined4 *)(iVar11 + 0x30) =
                           *(undefined4 *)((int)piStack_3c8 + iVar9 + 0x30);
                      *(undefined4 *)(iVar11 + 0x34) =
                           *(undefined4 *)((int)piStack_3c8 + iVar9 + 0x34);
                      *(undefined4 *)(iVar11 + 0x30) = 0;
                      piStack_3c4 = (int *)((int)piStack_3f8 * 0x40);
                      iVar9 = *(int *)(param_1 + 0x2c);
                      *(undefined4 *)(iVar16 + 0x10) =
                           *(undefined4 *)(iVar9 + 0x10 + (int)piStack_3c4);
                      *(undefined4 *)(iVar16 + 0x14) =
                           *(undefined4 *)((int)piStack_3c4 + iVar9 + 0x14);
                      puVar10 = (undefined4 *)(iVar16 + 0x20);
                      *(undefined4 *)(iVar16 + 0x18) =
                           *(undefined4 *)((int)piStack_3c4 + iVar9 + 0x18);
                      *(undefined4 *)(iVar16 + 0x1c) =
                           *(undefined4 *)((int)piStack_3c4 + iVar9 + 0x1c);
                      do {
                        *puVar10 = *(undefined4 *)
                                    ((int)piStack_3c4 + (iVar9 - iVar16) + (int)puVar10);
                        puVar10 = puVar10 + 1;
                        fStack_424 = (float)((int)fStack_424 + -1);
                      } while (fStack_424 != 0.0);
                      fStack_424 = 4.2039e-45;
                      *(undefined4 *)(iVar16 + 0x2c) =
                           *(undefined4 *)((int)piStack_3c4 + iVar9 + 0x2c);
                      *(undefined4 *)(iVar16 + 0x30) =
                           *(undefined4 *)((int)piStack_3c4 + iVar9 + 0x30);
                      *(undefined4 *)(iVar16 + 0x34) =
                           *(undefined4 *)((int)piStack_3c4 + iVar9 + 0x34);
                      *(undefined4 *)(iVar16 + 0x30) = 0;
                      iVar9 = *(int *)(param_1 + 0x2c) + iVar8;
                      puVar10 = (undefined4 *)(iStack_28c + 0x20);
                      *(undefined4 *)(iStack_28c + 0x10) = *(undefined4 *)(iVar9 + 0x10);
                      *(undefined4 *)(iStack_28c + 0x14) = *(undefined4 *)(iVar9 + 0x14);
                      *(undefined4 *)(iStack_28c + 0x18) = *(undefined4 *)(iVar9 + 0x18);
                      *(undefined4 *)(iStack_28c + 0x1c) = *(undefined4 *)(iVar9 + 0x1c);
                      do {
                        *puVar10 = *(undefined4 *)((iVar9 - iStack_28c) + (int)puVar10);
                        puVar10 = puVar10 + 1;
                        fStack_424 = (float)((int)fStack_424 + -1);
                      } while (fStack_424 != 0.0);
                      *(undefined4 *)(iStack_28c + 0x2c) = *(undefined4 *)(iVar9 + 0x2c);
                      *(undefined4 *)(iStack_28c + 0x30) = *(undefined4 *)(iVar9 + 0x30);
                      *(undefined4 *)(iStack_28c + 0x34) = *(undefined4 *)(iVar9 + 0x34);
                      *(undefined4 *)(iStack_28c + 0x30) = 0;
                      iVar9 = iVar11;
                      if (0.0 < dStack_410) {
                        iVar9 = iVar7;
                        iVar7 = iVar11;
                      }
                      uStack_2c8 = 0xffffffff;
                      uStack_2bc = 0xffffffff;
                      iStack_390 = FUN_00768680(param_1 + 0x20,(int)auStack_300);
                      uStack_2c8 = 0xffffffff;
                      uStack_2bc = 0xffffffff;
                      iStack_38c = FUN_00768680(param_1 + 0x20,(int)auStack_300);
                      uStack_2c8 = 0xffffffff;
                      uStack_2bc = 0xffffffff;
                      iStack_388 = FUN_00768680(param_1 + 0x20,(int)auStack_300);
                      uStack_2c8 = 0xffffffff;
                      uStack_2bc = 0xffffffff;
                      iStack_384 = FUN_00768680(param_1 + 0x20,(int)auStack_300);
                      *(int *)(iStack_390 + 8) = iVar7;
                      *(int *)(iStack_390 + 0xc) = iVar9;
                      *(int *)(iStack_390 + 0x10) = iVar16;
                      *(undefined4 *)(iStack_390 + 0x40) = 0;
                      *(undefined4 *)(iStack_390 + 0x44) = 0xffffffff;
                      *(int *)(iVar7 + 0x30) = *(int *)(iVar7 + 0x30) + 1;
                      *(int *)(iVar9 + 0x30) = *(int *)(iVar9 + 0x30) + 1;
                      *(int *)(iVar16 + 0x30) = *(int *)(iVar16 + 0x30) + 1;
                      piStack_3e8 = (int *)(iVar7 + 0x20);
                      piVar15 = (int *)(iVar9 + 0x20);
                      iStack_334 = *(int *)(iVar9 + 0x20) - *(int *)(iVar7 + 0x20);
                      piStack_3e4 = (int *)(iVar7 + 0x24);
                      piVar12 = (int *)(iVar9 + 0x24);
                      piVar1 = (int *)(iVar7 + 0x28);
                      iStack_32c = *(int *)(iVar9 + 0x28) - *piVar1;
                      iStack_330 = *piVar12 - *piStack_3e4;
                      piVar2 = (int *)(iVar9 + 0x28);
                      iStack_364 = *(int *)(iVar16 + 0x20) - *(int *)(iVar7 + 0x20);
                      iStack_360 = *(int *)(iVar16 + 0x24) - *piStack_3e4;
                      iStack_35c = *(int *)(iVar16 + 0x28) - *piVar1;
                      iVar13 = iStack_35c * iStack_330 - iStack_360 * iStack_32c;
                      *(int *)(iStack_390 + 0x20) = iVar13;
                      iVar14 = iStack_364 * iStack_32c - iStack_35c * iStack_334;
                      *(int *)(iStack_390 + 0x24) = iVar14;
                      iVar11 = iStack_360 * iStack_334 - iStack_364 * iStack_330;
                      *(int *)(iStack_390 + 0x28) = iVar11;
                      *(undefined8 *)(iStack_390 + 0x30) = 0;
                      if ((iVar11 != 0 || iVar14 != 0) || iVar13 != 0) {
                        *(double *)(iStack_390 + 0x30) =
                             -((double)*piVar1 * (double)iVar11 +
                               (double)*piStack_3e4 * (double)iVar14 +
                               (double)iVar13 * (double)*piStack_3e8 + 0.0);
                      }
                      *(int *)(iStack_38c + 0xc) = iStack_28c;
                      *(int *)(iStack_38c + 8) = iVar7;
                      *(int *)(iStack_38c + 0x10) = iVar9;
                      *(undefined4 *)(iStack_38c + 0x40) = 0;
                      *(undefined4 *)(iStack_38c + 0x44) = 0xffffffff;
                      *(int *)(iVar7 + 0x30) = *(int *)(iVar7 + 0x30) + 1;
                      *(int *)(iStack_28c + 0x30) = *(int *)(iStack_28c + 0x30) + 1;
                      *(int *)(iVar9 + 0x30) = *(int *)(iVar9 + 0x30) + 1;
                      iStack_328 = *(int *)(iStack_28c + 0x20) - *piStack_3e8;
                      iStack_324 = *(int *)(iStack_28c + 0x24) - *piStack_3e4;
                      iStack_320 = *(int *)(iStack_28c + 0x28) - *piVar1;
                      iStack_340 = *piVar15 - *piStack_3e8;
                      iStack_33c = *piVar12 - *piStack_3e4;
                      iStack_338 = *piVar2 - *piVar1;
                      iVar13 = iStack_338 * iStack_324 - iStack_33c * iStack_320;
                      *(int *)(iStack_38c + 0x20) = iVar13;
                      iVar14 = iStack_340 * iStack_320 - iStack_338 * iStack_328;
                      *(int *)(iStack_38c + 0x24) = iVar14;
                      iVar11 = iStack_33c * iStack_328 - iStack_340 * iStack_324;
                      *(int *)(iStack_38c + 0x28) = iVar11;
                      *(undefined8 *)(iStack_38c + 0x30) = 0;
                      if ((iVar11 != 0 || iVar14 != 0) || iVar13 != 0) {
                        *(double *)(iStack_38c + 0x30) =
                             -((double)*piVar1 * (double)iVar11 +
                               (double)*piStack_3e4 * (double)iVar14 +
                               (double)iVar13 * (double)*piStack_3e8 + 0.0);
                      }
                      *(int *)(iStack_388 + 8) = iVar7;
                      *(int *)(iStack_388 + 0xc) = iVar16;
                      *(int *)(iStack_388 + 0x10) = iStack_28c;
                      *(undefined4 *)(iStack_388 + 0x40) = 0;
                      *(undefined4 *)(iStack_388 + 0x44) = 0xffffffff;
                      *(int *)(iVar7 + 0x30) = *(int *)(iVar7 + 0x30) + 1;
                      *(int *)(iVar16 + 0x30) = *(int *)(iVar16 + 0x30) + 1;
                      *(int *)(iStack_28c + 0x30) = *(int *)(iStack_28c + 0x30) + 1;
                      iStack_358 = *(int *)(iVar16 + 0x20) - *piStack_3e8;
                      iStack_354 = *(int *)(iVar16 + 0x24) - *piStack_3e4;
                      iStack_350 = *(int *)(iVar16 + 0x28) - *piVar1;
                      iStack_34c = *(int *)(iStack_28c + 0x20) - *piStack_3e8;
                      iStack_348 = *(int *)(iStack_28c + 0x24) - *piStack_3e4;
                      iStack_344 = *(int *)(iStack_28c + 0x28) - *piVar1;
                      *(undefined8 *)(iStack_388 + 0x30) = 0;
                      iVar7 = iStack_344 * iStack_354 - iStack_348 * iStack_350;
                      *(int *)(iStack_388 + 0x20) = iVar7;
                      iVar13 = iStack_34c * iStack_350 - iStack_344 * iStack_358;
                      iVar11 = iStack_348 * iStack_358 - iStack_34c * iStack_354;
                      *(int *)(iStack_388 + 0x28) = iVar11;
                      *(int *)(iStack_388 + 0x24) = iVar13;
                      if ((iVar11 != 0 || iVar13 != 0) || iVar7 != 0) {
                        *(double *)(iStack_388 + 0x30) =
                             -((double)*piVar1 * (double)iVar11 +
                               (double)*piStack_3e4 * (double)iVar13 +
                               (double)iVar7 * (double)*piStack_3e8 + 0.0);
                      }
                      *(int *)(iStack_384 + 0xc) = iStack_28c;
                      *(int *)(iStack_384 + 8) = iVar9;
                      *(int *)(iStack_384 + 0x10) = iVar16;
                      *(undefined4 *)(iStack_384 + 0x40) = 0;
                      *(undefined4 *)(iStack_384 + 0x44) = 0xffffffff;
                      *(int *)(iVar9 + 0x30) = *(int *)(iVar9 + 0x30) + 1;
                      *(int *)(iStack_28c + 0x30) = *(int *)(iStack_28c + 0x30) + 1;
                      *(int *)(iVar16 + 0x30) = *(int *)(iVar16 + 0x30) + 1;
                      iStack_3d4 = *(int *)(iStack_28c + 0x20) - *piVar15;
                      iStack_3d0 = *(int *)(iStack_28c + 0x24) - *piVar12;
                      iStack_3cc = *(int *)(iStack_28c + 0x28) - *piVar2;
                      iVar7 = *(int *)(iVar16 + 0x20) - *piVar15;
                      iStack_318 = *(int *)(iVar16 + 0x24) - *piVar12;
                      iStack_314 = *(int *)(iVar16 + 0x28) - *piVar2;
                      *(undefined8 *)(iStack_384 + 0x30) = 0;
                      iVar16 = iStack_314 * iStack_3d0 - iStack_318 * iStack_3cc;
                      iVar11 = iVar7 * iStack_3cc - iStack_314 * iStack_3d4;
                      iVar7 = iStack_318 * iStack_3d4 - iVar7 * iStack_3d0;
                      *(int *)(iStack_384 + 0x28) = iVar7;
                      *(int *)(iStack_384 + 0x20) = iVar16;
                      dStack_410 = (double)CONCAT44(dStack_410._4_4_,iVar11);
                      *(int *)(iStack_384 + 0x24) = iVar11;
                      if ((iVar7 != 0 || iVar11 != 0) || iVar16 != 0) {
                        *(double *)(iStack_384 + 0x30) =
                             -((double)iVar7 * (double)*piVar2 +
                               (double)iVar11 * (double)*piVar12 + (double)*piVar15 * (double)iVar16
                              + 0.0);
                      }
                      *(int *)(iStack_390 + 0x14) = iStack_38c + 2;
                      *(int *)(iStack_38c + 0x1c) = iStack_390;
                      *(int *)(iStack_390 + 0x18) = iStack_384 + 2;
                      *(int *)(iStack_384 + 0x1c) = iStack_390 + 1;
                      *(int *)(iStack_390 + 0x1c) = iStack_388;
                      *(int *)(iStack_388 + 0x14) = iStack_390 + 2;
                      *(int *)(iStack_38c + 0x14) = iStack_388 + 2;
                      *(int *)(iStack_388 + 0x1c) = iStack_38c;
                      *(int *)(iStack_388 + 0x18) = iStack_384 + 1;
                      *(int *)(iStack_384 + 0x18) = iStack_388 + 1;
                      *(int *)(iStack_384 + 0x14) = iStack_38c + 1;
                      *(int *)(iStack_38c + 0x18) = iStack_384;
                      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
                      iVar7 = *(int *)(param_1 + 0x2c);
                      iVar11 = *(int *)(param_1 + 0x30) * 0x40 + iVar7;
                      iVar8 = iVar7 + iVar8;
                      *(undefined4 *)(iVar8 + 0x10) =
                           *(undefined4 *)(*(int *)(param_1 + 0x30) * 0x40 + 0x10 + iVar7);
                      puVar10 = (undefined4 *)(iVar8 + 0x20);
                      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar11 + 0x14);
                      iStack_420 = 3;
                      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar11 + 0x18);
                      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar11 + 0x1c);
                      do {
                        *puVar10 = *(undefined4 *)((iVar11 - iVar8) + (int)puVar10);
                        puVar10 = puVar10 + 1;
                        iStack_420 = iStack_420 + -1;
                      } while (iStack_420 != 0);
                      iStack_420 = 3;
                      *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(iVar11 + 0x2c);
                      *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(iVar11 + 0x30);
                      *(undefined4 *)(iVar8 + 0x34) = *(undefined4 *)(iVar11 + 0x34);
                      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
                      iVar7 = *(int *)(param_1 + 0x2c);
                      iVar11 = *(int *)(param_1 + 0x30) * 0x40 + iVar7;
                      iVar8 = iVar7 + (int)piStack_3c4;
                      *(undefined4 *)(iVar8 + 0x10) =
                           *(undefined4 *)(*(int *)(param_1 + 0x30) * 0x40 + 0x10 + iVar7);
                      puVar10 = (undefined4 *)(iVar8 + 0x20);
                      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar11 + 0x14);
                      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar11 + 0x18);
                      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar11 + 0x1c);
                      do {
                        *puVar10 = *(undefined4 *)((iVar11 - iVar8) + (int)puVar10);
                        puVar10 = puVar10 + 1;
                        iStack_420 = iStack_420 + -1;
                      } while (iStack_420 != 0);
                      iStack_420 = 3;
                      *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(iVar11 + 0x2c);
                      *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(iVar11 + 0x30);
                      *(undefined4 *)(iVar8 + 0x34) = *(undefined4 *)(iVar11 + 0x34);
                      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
                      iVar7 = *(int *)(param_1 + 0x2c);
                      iVar11 = *(int *)(param_1 + 0x30) * 0x40 + iVar7;
                      iVar8 = iVar7 + (int)piStack_3c8;
                      *(undefined4 *)(iVar8 + 0x10) =
                           *(undefined4 *)(*(int *)(param_1 + 0x30) * 0x40 + 0x10 + iVar7);
                      puVar10 = (undefined4 *)(iVar8 + 0x20);
                      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar11 + 0x14);
                      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar11 + 0x18);
                      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar11 + 0x1c);
                      do {
                        *puVar10 = *(undefined4 *)((iVar11 - iVar8) + (int)puVar10);
                        puVar10 = puVar10 + 1;
                        iStack_420 = iStack_420 + -1;
                      } while (iStack_420 != 0);
                      iVar16 = 3;
                      *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(iVar11 + 0x2c);
                      *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(iVar11 + 0x30);
                      *(undefined4 *)(iVar8 + 0x34) = *(undefined4 *)(iVar11 + 0x34);
                      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
                      iVar7 = *(int *)(param_1 + 0x2c);
                      iVar11 = *(int *)(param_1 + 0x30) * 0x40 + iVar7;
                      iVar8 = iVar7 + iStack_3ec;
                      *(undefined4 *)(iVar8 + 0x10) =
                           *(undefined4 *)(*(int *)(param_1 + 0x30) * 0x40 + 0x10 + iVar7);
                      puVar10 = (undefined4 *)(iVar8 + 0x20);
                      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar11 + 0x14);
                      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar11 + 0x18);
                      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar11 + 0x1c);
                      do {
                        *puVar10 = *(undefined4 *)((iVar11 - iVar8) + (int)puVar10);
                        puVar10 = puVar10 + 1;
                        iVar16 = iVar16 + -1;
                      } while (iVar16 != 0);
                      *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(iVar11 + 0x2c);
                      *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(iVar11 + 0x30);
                      *(undefined4 *)(iVar8 + 0x34) = *(undefined4 *)(iVar11 + 0x34);
                      piStack_3f8 = local_404;
                      piStack_400 = local_404;
                      local_3fc = local_404;
                      local_411 = '\x01';
                      piVar12 = local_404;
                      piVar15 = local_404;
                    }
                    piVar12 = (int *)((int)piVar12 + 1);
                  } while ((int)piVar12 < (int)piVar15);
                }
              }
              piStack_3f8 = (int *)((int)piStack_3f8 + 1);
            } while ((int)piStack_3f8 < (int)piVar15);
            piVar12 = local_3fc;
          }
          piStack_400 = (int *)((int)piStack_400 + 1);
        } while ((int)piStack_400 < (int)piVar15);
        cVar6 = local_411;
      }
      local_3fc = (int *)((int)piVar12 + 1);
    } while ((int)local_3fc < (int)piVar15);
    if (cVar6 != '\0') {
      if (0 < *(int *)(param_1 + 0x30)) {
        piVar15 = (int *)(param_1 + 0x20);
        do {
          iVar7 = *(int *)(param_1 + 0x30) * 0x40 + -0x40 + *(int *)(param_1 + 0x2c);
          piVar12 = (int *)*piVar15;
          if (piVar12 != (int *)0x0) {
            do {
              if (0.0 < (double)piVar12[10] * (double)*(int *)(iVar7 + 0x28) +
                        (double)piVar12[8] * (double)*(int *)(iVar7 + 0x20) +
                        (double)piVar12[9] * (double)*(int *)(iVar7 + 0x24) +
                        *(double *)(piVar12 + 0xc)) {
                local_404 = piVar12;
                if (piVar12 != (int *)0x0) {
                  uStack_2d4 = 0;
                  uStack_2cc = 0xffffffff;
                  iVar8 = FUN_00765f50(param_1 + 0x14,(int)auStack_300);
                  uStack_3f4 = 0;
                  uStack_3f0 = 0;
                  *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar7 + 0x10);
                  *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar7 + 0x14);
                  puVar10 = (undefined4 *)(iVar8 + 0x20);
                  *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar7 + 0x18);
                  iStack_420 = 3;
                  *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar7 + 0x1c);
                  do {
                    *puVar10 = *(undefined4 *)((iVar7 - iVar8) + (int)puVar10);
                    puVar10 = puVar10 + 1;
                    iStack_420 = iStack_420 + -1;
                  } while (iStack_420 != 0);
                  *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(iVar7 + 0x2c);
                  *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(iVar7 + 0x30);
                  uVar3 = *(undefined4 *)(iVar7 + 0x34);
                  *(undefined4 *)(iVar8 + 0x30) = 0;
                  *(undefined4 *)(iVar8 + 0x34) = uVar3;
                  *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
                  dStack_410 = (double)ZEXT48(local_404);
                  FUN_00765c90(iVar8,&dStack_410,&uStack_3f4);
                  uVar4 = *(uint *)(uStack_3f4 + 0x14 + uStack_3f0 * 4);
                  while ((uVar4 & 0xfffffffc) != 0) {
                    uStack_3f0 = 9 >> ((char)uStack_3f0 * '\x02' & 0x1fU) & 3;
                    uVar4 = *(uint *)(uStack_3f4 + 0x14 + uStack_3f0 * 4);
                  }
                  piStack_3c4 = (int *)(uStack_3f0 + uStack_3f4);
                  local_3fc = (int *)0x0;
                  piStack_400 = (int *)0x0;
                  while( true ) {
                    uStack_3f0 = 9 >> ((char)uStack_3f0 * '\x02' & 0x1fU) & 3;
                    uVar4 = *(uint *)(uStack_3f4 + 0x14 + uStack_3f0 * 4);
                    while ((uVar4 & 0xfffffffc) != 0) {
                      uVar4 = *(uint *)(uStack_3f4 + 0x14 + uStack_3f0 * 4);
                      uStack_3f4 = uVar4 & 0xfffffffc;
                      uStack_3f0 = 9 >> ((byte)uVar4 & 3) * '\x02' & 3;
                      uVar4 = *(uint *)(uStack_3f4 + 0x14 + uStack_3f0 * 4);
                    }
                    if (piStack_3c4 == (int *)(uStack_3f0 + uStack_3f4)) break;
                    uStack_2c8 = 0xffffffff;
                    uStack_2bc = 0xffffffff;
                    piVar12 = (int *)FUN_00768680(piVar15,(int)auStack_300);
                    iVar7 = *(int *)(uStack_3f4 + 8 + uStack_3f0 * 4);
                    iVar11 = *(int *)(uStack_3f4 + 8 +
                                     (9 >> ((char)uStack_3f0 * '\x02' & 0x1fU) & 3U) * 4);
                    piVar12[3] = iVar11;
                    piVar12[4] = iVar7;
                    piVar12[2] = iVar8;
                    piVar12[0x10] = 0;
                    piVar12[0x11] = -1;
                    *(int *)(iVar8 + 0x30) = *(int *)(iVar8 + 0x30) + 1;
                    *(int *)(iVar11 + 0x30) = *(int *)(iVar11 + 0x30) + 1;
                    *(int *)(iVar7 + 0x30) = *(int *)(iVar7 + 0x30) + 1;
                    iStack_3d4 = *(int *)(iVar11 + 0x20) - *(int *)(iVar8 + 0x20);
                    iVar16 = *(int *)(iVar8 + 0x24);
                    iStack_3d0 = *(int *)(iVar11 + 0x24) - iVar16;
                    iStack_3cc = *(int *)(iVar11 + 0x28) - *(int *)(iVar8 + 0x28);
                    iVar11 = *(int *)(iVar7 + 0x20) - *(int *)(iVar8 + 0x20);
                    iStack_318 = *(int *)(iVar7 + 0x24);
                    iStack_314 = *(int *)(iVar7 + 0x28) - *(int *)(iVar8 + 0x28);
                    piVar12[0xc] = 0;
                    piVar12[0xd] = 0;
                    iStack_318 = iStack_318 - iVar16;
                    iStack_3ec = iStack_314 * iStack_3d0 - iStack_318 * iStack_3cc;
                    local_404 = (int *)(iVar11 * iStack_3cc - iStack_314 * iStack_3d4);
                    piStack_3c8 = (int *)(iStack_318 * iStack_3d4 - iVar11 * iStack_3d0);
                    piVar12[10] = (int)piStack_3c8;
                    piVar12[8] = iStack_3ec;
                    piVar12[9] = (int)local_404;
                    if ((piStack_3c8 != (int *)0x0 || local_404 != (int *)0x0) || iStack_3ec != 0) {
                      *(double *)(piVar12 + 0xc) =
                           -((double)*(int *)(iVar8 + 0x28) * (double)(int)piStack_3c8 +
                             (double)*(int *)(iVar8 + 0x24) * (double)(int)local_404 +
                             (double)*(int *)(iVar8 + 0x20) * (double)iStack_3ec + 0.0);
                    }
                    *(int *)(uStack_3f4 + 0x14 + uStack_3f0 * 4) = (int)piVar12 + 1;
                    piVar12[6] = uStack_3f0 + uStack_3f4;
                    if (piStack_400 == (int *)0x0) {
                      local_3fc = piVar12;
                    }
                    else {
                      piStack_400[5] = (int)piVar12 + 2;
                      piVar12[7] = (int)piStack_400;
                    }
                    piStack_400 = piVar12;
                  }
                  do {
                  } while ((int *)(uStack_3f0 + uStack_3f4) != piStack_3c4);
                  uStack_2c8 = 0xffffffff;
                  uStack_2bc = 0xffffffff;
                  iVar13 = FUN_00768680(piVar15,(int)auStack_300);
                  iVar7 = *(int *)(uStack_3f4 + 8 + uStack_3f0 * 4);
                  iVar11 = *(int *)(uStack_3f4 + 8 +
                                   (9 >> ((char)uStack_3f0 * '\x02' & 0x1fU) & 3U) * 4);
                  *(int *)(iVar13 + 8) = iVar8;
                  *(int *)(iVar13 + 0xc) = iVar11;
                  *(int *)(iVar13 + 0x10) = iVar7;
                  *(undefined4 *)(iVar13 + 0x40) = 0;
                  *(undefined4 *)(iVar13 + 0x44) = 0xffffffff;
                  *(int *)(iVar8 + 0x30) = *(int *)(iVar8 + 0x30) + 1;
                  *(int *)(iVar11 + 0x30) = *(int *)(iVar11 + 0x30) + 1;
                  *(int *)(iVar7 + 0x30) = *(int *)(iVar7 + 0x30) + 1;
                  local_3e0 = *(int *)(iVar11 + 0x20) - *(int *)(iVar8 + 0x20);
                  iVar16 = *(int *)(iVar8 + 0x24);
                  piStack_3c8 = (int *)(iVar8 + 0x24);
                  piStack_3c4 = (int *)(iVar8 + 0x28);
                  iStack_3dc = *(int *)(iVar11 + 0x24) - iVar16;
                  iVar9 = *piStack_3c4;
                  iStack_3d8 = *(int *)(iVar11 + 0x28) - iVar9;
                  iVar14 = *(int *)(iVar7 + 0x20) - *(int *)(iVar8 + 0x20);
                  iVar11 = *(int *)(iVar7 + 0x24);
                  iVar7 = *(int *)(iVar7 + 0x28);
                  *(undefined8 *)(iVar13 + 0x30) = 0;
                  iVar7 = iVar7 - iVar9;
                  iVar11 = iVar11 - iVar16;
                  iVar16 = iVar7 * iStack_3dc - iVar11 * iStack_3d8;
                  *(int *)(iVar13 + 0x20) = iVar16;
                  iVar11 = iVar11 * local_3e0 - iVar14 * iStack_3dc;
                  iStack_3ec = iVar14 * iStack_3d8 - iVar7 * local_3e0;
                  *(int *)(iVar13 + 0x28) = iVar11;
                  *(int *)(iVar13 + 0x24) = iStack_3ec;
                  if ((iVar11 != 0 || iStack_3ec != 0) || iVar16 != 0) {
                    *(double *)(iVar13 + 0x30) =
                         -((double)*piStack_3c4 * (double)iVar11 +
                           (double)*(int *)(iVar8 + 0x20) * (double)iVar16 +
                           (double)*piStack_3c8 * (double)iStack_3ec + 0.0);
                  }
                  *(int *)(uStack_3f4 + 0x14 + uStack_3f0 * 4) = iVar13 + 1;
                  *(uint *)(iVar13 + 0x18) = uStack_3f0 + uStack_3f4;
                  piStack_400[5] = iVar13 + 2;
                  *(int **)(iVar13 + 0x1c) = piStack_400;
                  *(int *)(iVar13 + 0x14) = (int)local_3fc + 2;
                  if (local_3fc != (int *)0x0) {
                    local_3fc[7] = iVar13;
                  }
                }
                goto LAB_0076abb9;
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
LAB_0076abb9:
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
        } while (0 < *(int *)(param_1 + 0x30));
      }
      iVar7 = *(int *)(param_1 + 0x34);
      if (-1 < iVar7) {
        this = TlsGetValue(DAT_02dad240);
        FUN_00645b20(this,*(undefined4 **)(param_1 + 0x2c),iVar7 << 6,0x18);
      }
      param_1[0x2c] = '\0';
      param_1[0x2d] = '\0';
      param_1[0x2e] = '\0';
      param_1[0x2f] = '\0';
      param_1[0x30] = '\0';
      param_1[0x31] = '\0';
      param_1[0x32] = '\0';
      param_1[0x33] = '\0';
      *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xc0000000 | 0x80000000;
      return local_411;
    }
  }
  return '\0';
}

