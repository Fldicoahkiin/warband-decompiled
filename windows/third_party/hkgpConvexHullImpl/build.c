// hkgpConvexHullImpl::build(hkVector4f const*, int, bool, hkgpConvexHullImpl const*)  Windows 0x76caa0

undefined4 __thiscall
FUN_0076caa0(char *param_1,float *param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  float fVar2;
  code *pcVar3;
  char cVar4;
  float *pfVar5;
  undefined4 uVar6;
  LPVOID pvVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  undefined4 *puVar11;
  int *piVar12;
  float *pfVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 extraout_ST1;
  float10 fVar23;
  int *local_390;
  uint local_38c;
  uint local_384;
  undefined4 *local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_368;
  float local_364;
  float local_360 [6];
  char local_345;
  char *local_344;
  float local_340 [4];
  float local_330;
  float local_32c;
  float local_328;
  undefined1 local_320 [16];
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  int local_300 [3];
  float local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  uint local_2d4;
  undefined1 local_2d0 [16];
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  int local_2b0;
  int local_2ac;
  undefined4 local_2a8;
  float local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined1 local_290 [44];
  float local_264;
  undefined4 local_25c;
  undefined1 local_250 [44];
  undefined4 local_224;
  undefined4 local_21c;
  undefined1 local_210 [524];
  
  local_344 = param_1;
  if ((param_3 != 0) && (((uint)param_2 & 0xf) != 0)) {
    local_380 = (undefined4 *)0x0;
    local_37c = 0.0;
    local_378 = -0.0;
    if (0 < (int)param_3) {
      FUN_00645390(&local_380,((int)param_3 < 0) - 1 & param_3,0x10);
    }
    local_37c = (float)param_3;
    if (0 < (int)param_3) {
      pfVar13 = param_2 + 2;
      uVar16 = param_3;
      do {
        local_344 = (char *)pfVar13[-1];
        pfVar5 = (float *)((-8 - (int)param_2) + (int)pfVar13 + (int)local_380);
        fVar2 = *pfVar13;
        uVar16 = uVar16 - 1;
        fVar10 = pfVar13[1];
        *pfVar5 = pfVar13[-2];
        pfVar5[1] = (float)local_344;
        pfVar5[2] = fVar2;
        pfVar5[3] = fVar10;
        pfVar13 = pfVar13 + 4;
      } while (uVar16 != 0);
    }
    uVar6 = FUN_0076caa0(local_380,param_3,param_4,param_5);
    fVar2 = local_378;
    if (-1 < (int)local_378) {
      pvVar7 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar7,local_380,(int)fVar2 << 4,0x18);
    }
    return uVar6;
  }
  FUN_00767b90(param_4);
  if (0 < (int)param_3) {
    if (param_5 == 0) {
      if (param_1[0xc] == '\0') {
        local_340[0] = *param_2;
        local_340[1] = param_2[1];
        local_340[2] = param_2[2];
        local_340[3] = param_2[3];
        local_360[0] = *param_2;
        local_360[1] = param_2[1];
        local_360[2] = param_2[2];
        local_360[3] = param_2[3];
        if (1 < (int)param_3) {
          pfVar13 = param_2 + 6;
          iVar8 = param_3 - 1;
          do {
            if (pfVar13[-2] <= local_340[0]) {
              local_340[0] = pfVar13[-2];
            }
            if (pfVar13[-1] <= local_340[1]) {
              local_340[1] = pfVar13[-1];
            }
            if (*pfVar13 <= local_340[2]) {
              local_340[2] = *pfVar13;
            }
            if (pfVar13[1] <= local_340[3]) {
              local_340[3] = pfVar13[1];
            }
            if (local_360[0] <= pfVar13[-2]) {
              local_360[0] = pfVar13[-2];
            }
            if (local_360[1] <= pfVar13[-1]) {
              local_360[1] = pfVar13[-1];
            }
            if (local_360[2] <= *pfVar13) {
              local_360[2] = *pfVar13;
            }
            if (local_360[3] <= pfVar13[1]) {
              local_360[3] = pfVar13[1];
            }
            pfVar13 = pfVar13 + 4;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        local_38c = 0;
        do {
          if ((*(float *)((int)local_340 + local_38c) < -3.40282e+38) ||
             (3.40282e+38 < *(float *)((int)local_360 + local_38c))) {
            FUN_00651c90(local_210,0x200);
            FUN_00651600("Input domain out of range");
            iVar8 = (**(code **)(*DAT_02dad2d0 + 0xc))
                              (3,0xd5bbe,local_210,
                               ".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",0x223);
            if (iVar8 != 0) {
              pcVar3 = (code *)swi(3);
              uVar6 = (*pcVar3)();
              return uVar6;
            }
            FUN_00651520();
          }
          local_38c = local_38c + 4;
        } while ((int)local_38c < 0xc);
        iVar8 = 0;
        local_380 = (undefined4 *)((local_360[0] - local_340[0]) * 0.5);
        local_37c = (local_360[1] - local_340[1]) * 0.5;
        local_378 = (local_360[2] - local_340[2]) * 0.5;
        local_374 = (local_360[3] - local_340[3]) * 0.5;
        do {
          if (local_360[iVar8 + -8] < 1.1920929e-07) {
            local_360[iVar8 + -8] = 1.1920929e-07;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < 3);
        local_360[0] = (float)local_380 + local_340[0];
        local_360[1] = local_37c + local_340[1];
        local_360[2] = local_378 + local_340[2];
        local_360[3] = local_374 + local_340[3];
        local_380 = (undefined4 *)(1.0 / (float)local_380);
        local_37c = 1.0 / local_37c;
        local_378 = 1.0 / local_378;
        *(float *)(param_1 + 0xd0) = local_360[0];
        *(float *)(param_1 + 0xd4) = local_360[1];
        *(float *)(param_1 + 0xd8) = local_360[2];
        *(float *)(param_1 + 0xdc) = local_374 + local_340[3];
        *(undefined4 **)(param_1 + 0xe0) = local_380;
        *(float *)(param_1 + 0xe4) = local_37c;
        *(float *)(param_1 + 0xe8) = local_378;
        param_1[0xec] = '\0';
        param_1[0xed] = '\0';
        param_1[0xee] = -0x80;
        param_1[0xef] = '?';
        param_1[0xdc] = '\0';
        param_1[0xdd] = '\0';
        param_1[0xde] = '\0';
        param_1[0xdf] = '\0';
        param_1[0xec] = '\0';
        param_1[0xed] = '\0';
        param_1[0xee] = '\0';
        param_1[0xef] = '\0';
        *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xe0) * 2047.0;
        *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0xe4) * 2047.0;
        *(float *)(param_1 + 0xe8) = *(float *)(param_1 + 0xe8) * 2047.0;
        *(float *)(param_1 + 0xec) = *(float *)(param_1 + 0xec) * 2047.0;
        *(float *)(param_1 + 0xf0) = 1.0 / *(float *)(param_1 + 0xe0);
        *(float *)(param_1 + 0xf4) = 1.0 / *(float *)(param_1 + 0xe4);
        *(float *)(param_1 + 0xf8) = 1.0 / *(float *)(param_1 + 0xe8);
        param_1[0xfc] = '\0';
        param_1[0xfd] = '\0';
        param_1[0xfe] = -0x80;
        param_1[0xff] = '?';
      }
      else {
        param_1[0xd0] = '\0';
        param_1[0xd1] = '\0';
        param_1[0xd2] = '\0';
        param_1[0xd3] = '\0';
        param_1[0xd4] = '\0';
        param_1[0xd5] = '\0';
        param_1[0xd6] = '\0';
        param_1[0xd7] = '\0';
        param_1[0xd8] = '\0';
        param_1[0xd9] = '\0';
        param_1[0xda] = '\0';
        param_1[0xdb] = '\0';
        param_1[0xdc] = '\0';
        param_1[0xdd] = '\0';
        param_1[0xde] = '\0';
        param_1[0xdf] = '\0';
        param_1[0xe0] = '\0';
        param_1[0xe1] = '\0';
        param_1[0xe2] = -0x80;
        param_1[0xe3] = '?';
        param_1[0xe4] = '\0';
        param_1[0xe5] = '\0';
        param_1[0xe6] = -0x80;
        param_1[0xe7] = '?';
        param_1[0xe8] = '\0';
        param_1[0xe9] = '\0';
        param_1[0xea] = -0x80;
        param_1[0xeb] = '?';
        param_1[0xec] = '\0';
        param_1[0xed] = '\0';
        param_1[0xee] = '\0';
        param_1[0xef] = '\0';
        param_1[0xf0] = '\0';
        param_1[0xf1] = '\0';
        param_1[0xf2] = -0x80;
        param_1[0xf3] = '?';
        param_1[0xf4] = '\0';
        param_1[0xf5] = '\0';
        param_1[0xf6] = -0x80;
        param_1[0xf7] = '?';
        param_1[0xf8] = '\0';
        param_1[0xf9] = '\0';
        param_1[0xfa] = -0x80;
        param_1[0xfb] = '?';
        param_1[0xfc] = '\0';
        param_1[0xfd] = '\0';
        param_1[0xfe] = '\0';
        param_1[0xff] = '\0';
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_5 + 0xd0);
      *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_5 + 0xd4);
      *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_5 + 0xd8);
      *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_5 + 0xdc);
      *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_5 + 0xe0);
      *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_5 + 0xe4);
      *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_5 + 0xe8);
      *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_5 + 0xec);
      *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_5 + 0xf0);
      *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_5 + 0xf4);
      *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_5 + 0xf8);
      *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_5 + 0xfc);
    }
    iVar8 = param_3 - 1;
    if (2 < iVar8) {
      iVar8 = 3;
    }
    *(int *)(param_1 + 0x188) = iVar8;
    *(undefined4 *)(param_1 + 0xb0) = DAT_02dad250;
    *(undefined4 *)(param_1 + 0xb4) = DAT_02dad254;
    *(undefined4 *)(param_1 + 0xb8) = DAT_02dad258;
    *(undefined4 *)(param_1 + 0xbc) = DAT_02dad25c;
    if ((char)param_4 == '\0') {
      *(undefined4 *)(param_1 + 0xc0) = DAT_02dad250;
      *(undefined4 *)(param_1 + 0xc4) = DAT_02dad254;
      *(undefined4 *)(param_1 + 200) = DAT_02dad258;
      *(undefined4 *)(param_1 + 0xcc) = DAT_02dad25c;
      if (1 < (int)param_3) {
        *(float *)(param_1 + 0xb0) = param_2[4] - *param_2;
        *(float *)(param_1 + 0xb4) = param_2[5] - param_2[1];
        *(float *)(param_1 + 0xb8) = param_2[6] - param_2[2];
        *(float *)(param_1 + 0xbc) = param_2[7] - param_2[3];
      }
      if (2 < (int)param_3) {
        local_340[0] = param_2[4] - *param_2;
        local_340[1] = param_2[5] - param_2[1];
        local_340[2] = param_2[6] - param_2[2];
        local_330 = param_2[8] - *param_2;
        local_32c = param_2[9] - param_2[1];
        local_328 = param_2[10] - param_2[2];
        local_360[0] = local_340[1] * local_328 - local_340[2] * local_32c;
        local_360[1] = local_330 * local_340[2] - local_340[0] * local_328;
        local_360[2] = local_32c * local_340[0] - local_340[1] * local_330;
        if (local_360[1] * local_360[1] + local_360[0] * local_360[0] + local_360[2] * local_360[2]
            != 0.0) {
          fVar18 = (float10)FUN_00623ff0();
          fVar2 = 1.0 / (float)fVar18;
          local_360[0] = fVar2 * local_360[0];
          local_360[1] = local_360[1] * fVar2;
          local_360[2] = fVar2 * local_360[2];
        }
        local_390 = (int *)(param_2[2] * local_360[2] +
                           local_360[1] * param_2[1] + *param_2 * local_360[0]);
        local_360[3] = -(float)local_390;
        *(float *)(param_1 + 0xc0) = local_360[0];
        *(float *)(param_1 + 0xc4) = local_360[1];
        *(float *)(param_1 + 200) = local_360[2];
        *(float *)(param_1 + 0xcc) = -(float)local_390;
      }
    }
    else {
      param_1[0x188] = '\x02';
      param_1[0x189] = '\0';
      param_1[0x18a] = '\0';
      param_1[0x18b] = '\0';
    }
    param_1[0x30] = '\0';
    param_1[0x31] = '\0';
    param_1[0x32] = '\0';
    param_1[0x33] = '\0';
    if ((int)(*(uint *)(param_1 + 0x34) & 0x3fffffff) < (int)param_3) {
      uVar16 = (*(uint *)(param_1 + 0x34) & 0x3fffffff) * 2;
      if ((int)uVar16 <= (int)param_3) {
        uVar16 = param_3;
      }
      FUN_00645390(param_1 + 0x2c,uVar16,0x40);
    }
    fVar18 = (float10)0;
    fVar19 = (float10)2047.0;
    *(uint *)(param_1 + 0x30) = param_3;
    local_38c = 0;
    if (0 < (int)param_3) {
      fVar20 = (float10)2047.0;
      fVar21 = (float10)-2048.0;
      local_390 = (int *)0x0;
      fVar22 = (float10)-2048.0;
      param_2 = param_2 + 2;
LAB_0076d2b7:
      local_2f4 = (float)fVar18;
      local_2ec = 0xffffffff;
      iVar8 = 0;
      local_310 = param_2[-2];
      local_30c = param_2[-1];
      local_308 = *param_2;
      local_304 = param_2[1];
      local_380 = (undefined4 *)
                  (*(float *)(param_1 + 0xe0) * (param_2[-2] - *(float *)(param_1 + 0xd0)));
      local_37c = *(float *)(param_1 + 0xe4) * (param_2[-1] - *(float *)(param_1 + 0xd4));
      local_378 = *(float *)(param_1 + 0xe8) * (*param_2 - *(float *)(param_1 + 0xd8));
      local_374 = *(float *)(param_1 + 0xec) * (param_2[1] - *(float *)(param_1 + 0xdc));
      fVar23 = fVar21;
      fVar21 = fVar20;
      fVar20 = fVar19;
      do {
        local_364 = *(float *)((int)local_360 + iVar8 + -0x20);
        if (fVar20 < (float10)local_364) {
          local_364 = (float)fVar21;
        }
        if (fVar23 <= (float10)local_364) {
        }
        else {
          local_364 = (float)fVar22;
        }
        fVar19 = fVar18;
        fVar22 = fVar20;
        uVar6 = FUN_00624870();
        fVar18 = fVar23;
        *(undefined4 *)((int)local_300 + iVar8) = uVar6;
        iVar8 = iVar8 + 4;
        if (0xb < iVar8) goto code_r0x0076d40e;
        fVar23 = fVar21;
        fVar21 = extraout_ST1;
        fVar20 = fVar19;
      } while( true );
    }
LAB_0076d4b8:
    if ((char)param_4 != '\0') goto LAB_0076d4eb;
    if (param_1[0xb] == '\0') goto LAB_0076d4eb;
    local_390 = (int *)((uint)local_390 & 0xffffff00);
    if (*(int *)(param_1 + 0x30) < 2) goto LAB_0076d4eb;
    FUN_007678b0(*(undefined4 *)(param_1 + 0x2c),0,*(int *)(param_1 + 0x30) + -1,local_390);
LAB_0076d4e9:
    fVar18 = (float10)0;
LAB_0076d4eb:
    do {
      local_345 = '\0';
      switch(*(undefined4 *)(param_1 + 0x188)) {
      case 0:
        local_2a4 = (float)fVar18;
        local_29c = 0xffffffff;
        iVar9 = FUN_00765f50(param_1 + 0x14,(int)local_2d0);
        iVar8 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar8 + 0x10);
        puVar15 = (undefined4 *)(iVar9 + 0x20);
        *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar8 + 0x14);
        local_344 = (char *)0x3;
        *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(iVar8 + 0x18);
        *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar8 + 0x1c);
        do {
          *puVar15 = *(undefined4 *)((iVar8 - iVar9) + (int)puVar15);
          puVar15 = puVar15 + 1;
          local_344 = (char *)((int)local_344 + -1);
        } while (local_344 != (char *)0x0);
        *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)(iVar8 + 0x2c);
        *(undefined4 *)(iVar9 + 0x30) = *(undefined4 *)(iVar8 + 0x30);
        *(undefined4 *)(iVar9 + 0x34) = *(undefined4 *)(iVar8 + 0x34);
        *(undefined4 *)(iVar9 + 0x30) = 0;
        local_344 = (char *)0x0;
        goto switchD_0076d4ff_default;
      case 1:
        uVar17 = 0;
        uVar16 = 0;
        local_38c = 1;
        if (1 < (int)param_3) {
          iVar8 = -0x18 - *(int *)(param_1 + 0x2c);
          local_364 = 0.0;
          local_390 = (int *)0x0;
          pfVar13 = (float *)(*(int *)(param_1 + 0x2c) + 0x58);
          do {
            iVar9 = *(int *)(param_1 + 0x2c);
            fVar2 = *(float *)(param_1 + 0xb8) * *pfVar13 +
                    pfVar13[-2] * *(float *)(param_1 + 0xb0) +
                    *(float *)(param_1 + 0xb4) * pfVar13[-1];
            if (fVar2 < *(float *)(param_1 + 0xb8) * *(float *)((int)local_390 + 0x18 + iVar9) +
                        *(float *)((int)local_390 + 0x10 + iVar9) * *(float *)(param_1 + 0xb0) +
                        *(float *)(param_1 + 0xb4) * *(float *)((int)local_390 + 0x14 + iVar9)) {
              local_390 = (int *)(iVar8 + (int)pfVar13);
              uVar17 = local_38c;
            }
            local_368 = *(float *)(param_1 + 0xb8) * *(float *)((int)local_364 + 0x18 + iVar9) +
                        *(float *)(param_1 + 0xb0) * *(float *)((int)local_364 + 0x10 + iVar9) +
                        *(float *)(param_1 + 0xb4) * *(float *)((int)local_364 + 0x14 + iVar9);
            if (local_368 < fVar2) {
              local_364 = (float)(iVar8 + (int)pfVar13);
              uVar16 = local_38c;
            }
            local_38c = local_38c + 1;
            pfVar13 = pfVar13 + 0x10;
          } while ((int)local_38c < (int)param_3);
        }
        iVar14 = uVar17 * 0x40 + *(int *)(param_1 + 0x2c);
        local_310 = *(float *)(iVar14 + 0x10);
        local_2f4 = *(float *)(iVar14 + 0x2c);
        iVar8 = *(int *)(iVar14 + 0x20);
        local_30c = *(float *)(iVar14 + 0x14);
        local_308 = *(float *)(iVar14 + 0x18);
        local_304 = *(float *)(iVar14 + 0x1c);
        local_300[1] = *(int *)(iVar14 + 0x24);
        iVar9 = uVar16 * 0x40 + *(int *)(param_1 + 0x2c);
        local_300[2] = *(undefined4 *)(iVar14 + 0x28);
        local_2f0 = *(undefined4 *)(iVar14 + 0x30);
        local_2ec = *(undefined4 *)(iVar14 + 0x34);
        local_2bc = *(undefined4 *)(iVar9 + 0x14);
        local_2a4 = *(float *)(iVar9 + 0x2c);
        local_2c0 = *(undefined4 *)(iVar9 + 0x10);
        local_2b4 = *(undefined4 *)(iVar9 + 0x1c);
        local_2ac = *(int *)(iVar9 + 0x24);
        local_2b8 = *(undefined4 *)(iVar9 + 0x18);
        local_2a8 = *(undefined4 *)(iVar9 + 0x28);
        local_2b0 = *(int *)(iVar9 + 0x20);
        local_2a0 = *(undefined4 *)(iVar9 + 0x30);
        local_29c = *(undefined4 *)(iVar9 + 0x34);
        if ((iVar8 != local_2b0) || (local_300[1] != local_2ac)) {
          local_264 = (float)fVar18;
          local_25c = 0xffffffff;
          iVar9 = FUN_00765f50(param_1 + 0x14,(int)local_290);
          local_224 = 0;
          local_21c = 0xffffffff;
          iVar14 = FUN_00765f50(param_1 + 0x14,(int)local_250);
          *(float *)(iVar9 + 0x10) = local_310;
          *(float *)(iVar9 + 0x14) = local_30c;
          *(float *)(iVar9 + 0x18) = local_308;
          *(float *)(iVar9 + 0x1c) = local_304;
          *(int *)(iVar9 + 0x20) = iVar8;
          *(int *)(iVar9 + 0x24) = local_300[1];
          *(int *)(iVar9 + 0x28) = local_300[2];
          *(float *)(iVar9 + 0x2c) = local_2f4;
          *(undefined4 *)(iVar9 + 0x34) = local_2ec;
          *(undefined4 *)(iVar9 + 0x30) = 0;
          *(undefined4 *)(iVar14 + 0x10) = local_2c0;
          *(undefined4 *)(iVar14 + 0x14) = local_2bc;
          *(undefined4 *)(iVar14 + 0x18) = local_2b8;
          *(undefined4 *)(iVar14 + 0x1c) = local_2b4;
          *(int *)(iVar14 + 0x20) = local_2b0;
          *(int *)(iVar14 + 0x24) = local_2ac;
          *(undefined4 *)(iVar14 + 0x28) = local_2a8;
          *(float *)(iVar14 + 0x2c) = local_2a4;
          *(undefined4 *)(iVar14 + 0x34) = local_29c;
          *(undefined4 *)(iVar14 + 0x30) = 0;
          goto switchD_0076d4ff_default;
        }
        param_1[0x188] = '\0';
        param_1[0x189] = '\0';
        param_1[0x18a] = '\0';
        param_1[0x18b] = '\0';
        break;
      case 2:
        iVar8 = 0;
        local_360[0] = ABS(*(float *)(param_1 + 0xc0));
        local_380 = (undefined4 *)0x0;
        local_37c = 0.0;
        local_378 = -0.0;
        local_360[1] = ABS(*(float *)(param_1 + 0xc4));
        local_368 = ABS(*(float *)(param_1 + 200));
        if (local_360[1] <= local_360[0]) {
          if (local_368 <= local_360[0]) {
            iVar9 = 0;
          }
          else {
            iVar9 = 2;
          }
        }
        else if (local_368 <= local_360[1]) {
          iVar9 = 1;
        }
        else {
          iVar9 = 2;
        }
        if (iVar9 == 0) {
          local_390 = *(int **)(param_1 + 0x30);
          if (0 < (int)local_390) {
            iVar9 = 0;
            do {
              iVar14 = *(int *)(param_1 + 0x2c);
              puVar15 = (undefined4 *)(iVar14 + 0x28 + iVar9);
              uVar6 = *(undefined4 *)(iVar14 + 0x20 + iVar9);
              iVar14 = iVar14 + iVar9;
              iVar9 = iVar9 + 0x40;
              local_390 = (int *)((int)local_390 + -1);
              *(undefined4 *)(iVar14 + 0x20) = *puVar15;
              *(undefined4 *)(iVar14 + 0x28) = uVar6;
            } while (local_390 != (int *)0x0);
          }
        }
        else if ((iVar9 == 1) && (local_390 = *(int **)(param_1 + 0x30), 0 < (int)local_390)) {
          iVar9 = 0;
          do {
            puVar15 = (undefined4 *)(*(int *)(param_1 + 0x2c) + 0x28 + iVar9);
            iVar14 = *(int *)(param_1 + 0x2c) + iVar9;
            uVar6 = *(undefined4 *)(iVar14 + 0x24);
            iVar9 = iVar9 + 0x40;
            local_390 = (int *)((int)local_390 + -1);
            *(undefined4 *)(iVar14 + 0x24) = *puVar15;
            *(undefined4 *)(iVar14 + 0x28) = uVar6;
          } while (local_390 != (int *)0x0);
        }
        local_2d4 = local_2d4 & 0xffffff00;
        local_360[2] = local_368;
        if (1 < *(int *)(param_1 + 0x30)) {
          FUN_007678b0(*(undefined4 *)(param_1 + 0x2c),0,*(int *)(param_1 + 0x30) + -1,local_2d4);
          fVar18 = (float10)0;
        }
        fVar2 = (float)(param_3 * 2);
        if ((int)((uint)local_378 & 0x3fffffff) < (int)fVar2) {
          fVar10 = (float)(((uint)local_378 & 0x3fffffff) * 2);
          if ((int)fVar10 <= (int)fVar2) {
            fVar10 = fVar2;
          }
          FUN_00645390(&local_380,fVar10,0x40);
          fVar18 = (float10)0;
        }
        if (0 < (int)param_3) {
          local_38c = 0;
          local_384 = param_3;
          do {
            if (1 < iVar8) {
              local_368 = *(float *)(*(int *)(param_1 + 0x2c) + local_38c + 0x20);
              local_390 = local_380 + iVar8 * 0x10 + -0x17;
              do {
                if (0 < (local_390[0xf] - local_390[-1]) *
                        (*(int *)(*(int *)(param_1 + 0x2c) + local_38c + 0x24) - *local_390) -
                        (local_390[0x10] - *local_390) * ((int)local_368 - local_390[-1])) break;
                iVar8 = iVar8 + -1;
                local_390 = local_390 + -0x10;
              } while (1 < iVar8);
            }
            iVar9 = *(int *)(param_1 + 0x2c) + local_38c;
            puVar11 = local_380 + iVar8 * 0x10;
            puVar11[4] = *(undefined4 *)(iVar9 + 0x10);
            iVar8 = iVar8 + 1;
            puVar11[5] = *(undefined4 *)(iVar9 + 0x14);
            puVar15 = puVar11 + 8;
            puVar11[6] = *(undefined4 *)(iVar9 + 0x18);
            local_390 = (int *)0x3;
            puVar11[7] = *(undefined4 *)(iVar9 + 0x1c);
            do {
              *puVar15 = *(undefined4 *)((iVar9 - (int)puVar11) + (int)puVar15);
              puVar15 = puVar15 + 1;
              local_390 = (int *)((int)local_390 + -1);
            } while (local_390 != (int *)0x0);
            local_38c = local_38c + 0x40;
            local_384 = local_384 - 1;
            puVar11[0xb] = *(undefined4 *)(iVar9 + 0x2c);
            puVar11[0xc] = *(undefined4 *)(iVar9 + 0x30);
            puVar11[0xd] = *(undefined4 *)(iVar9 + 0x34);
          } while (local_384 != 0);
        }
        local_364 = (float)(param_3 - 2);
        iVar9 = iVar8 + 1;
        if (-1 < (int)local_364) {
          local_38c = (int)local_364 * 0x40;
          do {
            if (iVar9 <= iVar8) {
              local_368 = *(float *)(*(int *)(param_1 + 0x2c) + 0x24 + local_38c);
              piVar12 = local_380 + iVar8 * 0x10 + -0x17;
              do {
                if (0 < (piVar12[0xf] - piVar12[-1]) * ((int)local_368 - *piVar12) -
                        (piVar12[0x10] - *piVar12) *
                        (*(int *)(*(int *)(param_1 + 0x2c) + local_38c + 0x20) - piVar12[-1]))
                break;
                iVar8 = iVar8 + -1;
                piVar12 = piVar12 + -0x10;
              } while (iVar9 <= iVar8);
              param_1 = local_344;
            }
            iVar14 = *(int *)(param_1 + 0x2c) + local_38c;
            puVar11 = local_380 + iVar8 * 0x10;
            puVar11[4] = *(undefined4 *)(iVar14 + 0x10);
            iVar8 = iVar8 + 1;
            puVar11[5] = *(undefined4 *)(iVar14 + 0x14);
            puVar15 = puVar11 + 8;
            puVar11[6] = *(undefined4 *)(iVar14 + 0x18);
            local_384 = 3;
            puVar11[7] = *(undefined4 *)(iVar14 + 0x1c);
            do {
              *puVar15 = *(undefined4 *)((iVar14 - (int)puVar11) + (int)puVar15);
              puVar15 = puVar15 + 1;
              local_384 = local_384 + -1;
            } while (local_384 != 0);
            puVar11[0xb] = *(undefined4 *)(iVar14 + 0x2c);
            puVar11[0xc] = *(undefined4 *)(iVar14 + 0x30);
            puVar11[0xd] = *(undefined4 *)(iVar14 + 0x34);
            local_364 = (float)((int)local_364 + -1);
            local_38c = local_38c + -0x40;
          } while (-1 < (int)local_364);
        }
        local_37c = fVar2;
        if (iVar8 < 4) {
          local_330 = ABS(*(float *)(param_1 + 0xc0));
          local_32c = ABS(*(float *)(param_1 + 0xc4));
          local_328 = ABS(*(float *)(param_1 + 200));
          if (local_32c <= local_330) {
            if (local_328 <= local_330) {
              iVar8 = 0;
            }
            else {
              iVar8 = 2;
            }
          }
          else if (local_328 <= local_32c) {
            iVar8 = 1;
          }
          else {
            iVar8 = 2;
          }
          if (iVar8 == 0) {
            iVar8 = *(int *)(param_1 + 0x30);
            if (0 < iVar8) {
              iVar9 = 0;
              do {
                iVar14 = *(int *)(param_1 + 0x2c);
                puVar15 = (undefined4 *)(iVar14 + 0x28 + iVar9);
                uVar6 = *(undefined4 *)(iVar14 + 0x20 + iVar9);
                iVar14 = iVar14 + iVar9;
                iVar9 = iVar9 + 0x40;
                iVar8 = iVar8 + -1;
                *(undefined4 *)(iVar14 + 0x20) = *puVar15;
                *(undefined4 *)(iVar14 + 0x28) = uVar6;
              } while (iVar8 != 0);
            }
          }
          else if ((iVar8 == 1) && (iVar8 = *(int *)(param_1 + 0x30), 0 < iVar8)) {
            iVar9 = 0;
            do {
              iVar1 = iVar9 + 0x28;
              iVar14 = iVar9 + *(int *)(param_1 + 0x2c);
              uVar6 = *(undefined4 *)(iVar14 + 0x24);
              iVar9 = iVar9 + 0x40;
              iVar8 = iVar8 + -1;
              *(undefined4 *)(iVar14 + 0x24) = *(undefined4 *)(iVar1 + *(int *)(param_1 + 0x2c));
              *(undefined4 *)(iVar14 + 0x28) = uVar6;
            } while (iVar8 != 0);
          }
          param_1[0x188] = '\x01';
          param_1[0x189] = '\0';
          param_1[0x18a] = '\0';
          param_1[0x18b] = '\0';
          cVar4 = '\x01';
        }
        else {
          piVar12 = (int *)(param_1 + 0x2c);
          FUN_0064d280(&local_380);
          iVar8 = iVar8 + -1;
          if ((int)(*(uint *)(param_1 + 0x34) & 0x3fffffff) < iVar8) {
            iVar9 = (*(uint *)(param_1 + 0x34) & 0x3fffffff) * 2;
            if (iVar9 <= iVar8) {
              iVar9 = iVar8;
            }
            FUN_00645390(piVar12,iVar9,0x40);
          }
          *(int *)(param_1 + 0x30) = iVar8;
          local_340[0] = ABS(*(float *)(param_1 + 0xc0));
          local_340[1] = ABS(*(float *)(param_1 + 0xc4));
          local_340[2] = ABS(*(float *)(param_1 + 200));
          if (local_340[1] <= local_340[0]) {
            if (local_340[2] <= local_340[0]) {
              iVar8 = 0;
            }
            else {
              iVar8 = 2;
            }
          }
          else if (local_340[2] <= local_340[1]) {
            iVar8 = 1;
          }
          else {
            iVar8 = 2;
          }
          if (iVar8 == 0) {
            local_390 = *(int **)(param_1 + 0x30);
            if (0 < (int)local_390) {
              iVar8 = 0;
              do {
                iVar14 = iVar8 + 0x28;
                iVar9 = iVar8 + *piVar12;
                uVar6 = *(undefined4 *)(iVar9 + 0x20);
                iVar8 = iVar8 + 0x40;
                local_390 = (int *)((int)local_390 + -1);
                *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(iVar14 + *piVar12);
                *(undefined4 *)(iVar9 + 0x28) = uVar6;
              } while (local_390 != (int *)0x0);
            }
          }
          else if ((iVar8 == 1) && (local_390 = *(int **)(param_1 + 0x30), 0 < (int)local_390)) {
            iVar8 = 0;
            do {
              iVar9 = *piVar12;
              puVar15 = (undefined4 *)(iVar9 + 0x28 + iVar8);
              uVar6 = *(undefined4 *)(iVar9 + 0x24 + iVar8);
              iVar9 = iVar9 + iVar8;
              iVar8 = iVar8 + 0x40;
              local_390 = (int *)((int)local_390 + -1);
              *(undefined4 *)(iVar9 + 0x24) = *puVar15;
              *(undefined4 *)(iVar9 + 0x28) = uVar6;
            } while (local_390 != (int *)0x0);
          }
          local_384 = 0;
          if (0 < *(int *)(param_1 + 0x30)) {
            local_38c = 0;
            do {
              local_2f4 = 0.0;
              local_2ec = 0xffffffff;
              iVar8 = FUN_00765f50(param_1 + 0x14,(int)local_320);
              iVar9 = *(int *)(param_1 + 0x2c) + local_38c;
              puVar15 = (undefined4 *)(iVar8 + 0x20);
              *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar9 + 0x10);
              local_390 = (int *)0x3;
              *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar9 + 0x14);
              *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar9 + 0x18);
              *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar9 + 0x1c);
              do {
                *puVar15 = *(undefined4 *)((iVar9 - iVar8) + (int)puVar15);
                puVar15 = puVar15 + 1;
                local_390 = (int *)((int)local_390 + -1);
              } while (local_390 != (int *)0x0);
              local_38c = local_38c + 0x40;
              *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(iVar9 + 0x2c);
              *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(iVar9 + 0x30);
              *(undefined4 *)(iVar8 + 0x34) = *(undefined4 *)(iVar9 + 0x34);
              *(undefined4 *)(iVar8 + 0x30) = 0;
              local_384 = local_384 + 1;
            } while ((int)local_384 < *(int *)(param_1 + 0x30));
          }
          fVar18 = (float10)0;
          param_1[0x30] = '\0';
          param_1[0x31] = '\0';
          param_1[0x32] = '\0';
          param_1[0x33] = '\0';
          cVar4 = local_345;
        }
        fVar2 = local_378;
        if (-1 < (int)local_378) {
          pvVar7 = TlsGetValue(DAT_02dad240);
          FUN_00645b20(pvVar7,local_380,(int)fVar2 << 6,0x18);
          fVar18 = (float10)0;
        }
        if (cVar4 == '\0') goto switchD_0076d4ff_default;
        break;
      case 3:
        goto switchD_0076d4ff_caseD_3;
      default:
        goto switchD_0076d4ff_default;
      }
    } while( true );
  }
switchD_0076d4ff_default:
  if (*(int *)(param_1 + 0x188) != -1) {
    if (param_1[9] != '\0') {
      FUN_0076b7f0();
    }
    if (param_1[10] != '\0') {
      FUN_00766040();
    }
  }
  return *(undefined4 *)(param_1 + 0x188);
code_r0x0076d40e:
  iVar8 = *(int *)(param_1 + 0x2c);
  *(float *)(iVar8 + 0x10 + (int)local_390) = local_310;
  iVar8 = iVar8 + (int)local_390;
  *(float *)(iVar8 + 0x14) = local_30c;
  *(float *)(iVar8 + 0x18) = local_308;
  *(float *)(iVar8 + 0x1c) = local_304;
  *(int *)(iVar8 + 0x20) = local_300[0];
  *(int *)(iVar8 + 0x24) = local_300[1];
  *(int *)(iVar8 + 0x28) = local_300[2];
  *(float *)(iVar8 + 0x2c) = local_2f4;
  *(undefined4 *)(iVar8 + 0x30) = local_2f0;
  *(undefined4 *)(iVar8 + 0x34) = local_2ec;
  if (param_1[8] != '\0') {
    *(uint *)((int)local_390 + 0x1c + *(int *)(param_1 + 0x2c)) = local_38c | 0x3f000000;
  }
  local_38c = local_38c + 1;
  local_390 = (int *)((int)local_390 + 0x40);
  param_2 = param_2 + 4;
  if ((int)param_3 <= (int)local_38c) goto LAB_0076d4b8;
  fVar20 = extraout_ST1;
  goto LAB_0076d2b7;
switchD_0076d4ff_caseD_3:
  cVar4 = FUN_007695e0();
  if (cVar4 != '\0') goto switchD_0076d4ff_default;
  if (*param_1 == '\0') goto LAB_0076df0f;
  param_1[0x188] = '\x02';
  param_1[0x189] = '\0';
  param_1[0x18a] = '\0';
  param_1[0x18b] = '\0';
  goto LAB_0076d4e9;
LAB_0076df0f:
  param_1[0x188] = -1;
  param_1[0x189] = -1;
  param_1[0x18a] = -1;
  param_1[0x18b] = -1;
  goto switchD_0076d4ff_default;
}

