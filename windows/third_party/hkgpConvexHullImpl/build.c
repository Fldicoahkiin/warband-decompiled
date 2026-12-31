// hkgpConvexHullImpl::build(hkVector4f const*, int, bool, hkgpConvexHullImpl const*)  Windows 0x76caa0

undefined4 __thiscall
FUN_0076caa0(char *param_1,float *param_2,uint param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  code *pcVar2;
  char cVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 extraout_ST1;
  float10 fVar21;
  int *local_390;
  uint local_38c;
  uint local_384;
  float local_380 [6];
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
    local_380[0] = 0.0;
    local_380[1] = 0.0;
    local_380[2] = -0.0;
    if (0 < (int)param_3) {
      FUN_00645390(local_380,((int)param_3 < 0) - 1 & param_3,0x10);
    }
    local_380[1] = (float)param_3;
    if (0 < (int)param_3) {
      pfVar10 = param_2 + 2;
      uVar14 = param_3;
      do {
        local_344 = (char *)pfVar10[-1];
        pfVar4 = (float *)((int)pfVar10 + (int)local_380[0] + (-8 - (int)param_2));
        fVar1 = *pfVar10;
        uVar14 = uVar14 - 1;
        fVar8 = pfVar10[1];
        *pfVar4 = pfVar10[-2];
        pfVar4[1] = (float)local_344;
        pfVar4[2] = fVar1;
        pfVar4[3] = fVar8;
        pfVar10 = pfVar10 + 4;
      } while (uVar14 != 0);
    }
    uVar5 = FUN_0076caa0(local_380[0],param_3,param_4,param_5);
    fVar1 = local_380[2];
    if (-1 < (int)local_380[2]) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_380[0],(int)fVar1 << 4,0x18);
    }
    return uVar5;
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
          pfVar10 = param_2 + 6;
          iVar6 = param_3 - 1;
          do {
            if (pfVar10[-2] <= local_340[0]) {
              local_340[0] = pfVar10[-2];
            }
            if (pfVar10[-1] <= local_340[1]) {
              local_340[1] = pfVar10[-1];
            }
            if (*pfVar10 <= local_340[2]) {
              local_340[2] = *pfVar10;
            }
            if (pfVar10[1] <= local_340[3]) {
              local_340[3] = pfVar10[1];
            }
            if (local_360[0] <= pfVar10[-2]) {
              local_360[0] = pfVar10[-2];
            }
            if (local_360[1] <= pfVar10[-1]) {
              local_360[1] = pfVar10[-1];
            }
            if (local_360[2] <= *pfVar10) {
              local_360[2] = *pfVar10;
            }
            if (local_360[3] <= pfVar10[1]) {
              local_360[3] = pfVar10[1];
            }
            pfVar10 = pfVar10 + 4;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        local_38c = 0;
        do {
          if ((*(float *)((int)local_340 + local_38c) < -3.40282e+38) ||
             (3.40282e+38 < *(float *)((int)local_360 + local_38c))) {
            FUN_00651c90(local_210,0x200);
            FUN_00651600("Input domain out of range");
            iVar6 = (**(code **)(*DAT_02dad2d0 + 0xc))
                              (3,0xd5bbe,local_210,
                               ".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",0x223);
            if (iVar6 != 0) {
              pcVar2 = (code *)swi(3);
              uVar5 = (*pcVar2)();
              return uVar5;
            }
            FUN_00651520();
          }
          local_38c = local_38c + 4;
        } while ((int)local_38c < 0xc);
        iVar6 = 0;
        local_380[0] = (local_360[0] - local_340[0]) * 0.5;
        local_380[1] = (local_360[1] - local_340[1]) * 0.5;
        local_380[2] = (local_360[2] - local_340[2]) * 0.5;
        local_380[3] = (local_360[3] - local_340[3]) * 0.5;
        do {
          if (local_380[iVar6] < 1.1920929e-07) {
            local_380[iVar6] = 1.1920929e-07;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < 3);
        local_360[0] = local_380[0] + local_340[0];
        local_360[1] = local_380[1] + local_340[1];
        local_360[2] = local_380[2] + local_340[2];
        local_360[3] = local_380[3] + local_340[3];
        local_380[0] = 1.0 / local_380[0];
        local_380[1] = 1.0 / local_380[1];
        local_380[2] = 1.0 / local_380[2];
        *(float *)(param_1 + 0xd0) = local_360[0];
        *(float *)(param_1 + 0xd4) = local_360[1];
        *(float *)(param_1 + 0xd8) = local_360[2];
        *(float *)(param_1 + 0xdc) = local_380[3] + local_340[3];
        *(float *)(param_1 + 0xe0) = local_380[0];
        *(float *)(param_1 + 0xe4) = local_380[1];
        *(float *)(param_1 + 0xe8) = local_380[2];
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
    iVar6 = param_3 - 1;
    if (2 < iVar6) {
      iVar6 = 3;
    }
    *(int *)(param_1 + 0x188) = iVar6;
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
          fVar16 = (float10)FUN_00623ff0();
          fVar1 = 1.0 / (float)fVar16;
          local_360[0] = fVar1 * local_360[0];
          local_360[1] = local_360[1] * fVar1;
          local_360[2] = fVar1 * local_360[2];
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
      uVar14 = (*(uint *)(param_1 + 0x34) & 0x3fffffff) * 2;
      if ((int)uVar14 <= (int)param_3) {
        uVar14 = param_3;
      }
      FUN_00645390(param_1 + 0x2c,uVar14,0x40);
    }
    fVar16 = (float10)0;
    fVar17 = (float10)2047.0;
    *(uint *)(param_1 + 0x30) = param_3;
    local_38c = 0;
    if (0 < (int)param_3) {
      fVar18 = (float10)2047.0;
      fVar19 = (float10)-2048.0;
      local_390 = (int *)0x0;
      fVar20 = (float10)-2048.0;
      param_2 = param_2 + 2;
LAB_0076d2b7:
      local_2f4 = (float)fVar16;
      local_2ec = 0xffffffff;
      iVar6 = 0;
      local_310 = param_2[-2];
      local_30c = param_2[-1];
      local_308 = *param_2;
      local_304 = param_2[1];
      local_380[0] = *(float *)(param_1 + 0xe0) * (param_2[-2] - *(float *)(param_1 + 0xd0));
      local_380[1] = *(float *)(param_1 + 0xe4) * (param_2[-1] - *(float *)(param_1 + 0xd4));
      local_380[2] = *(float *)(param_1 + 0xe8) * (*param_2 - *(float *)(param_1 + 0xd8));
      local_380[3] = *(float *)(param_1 + 0xec) * (param_2[1] - *(float *)(param_1 + 0xdc));
      fVar21 = fVar19;
      fVar19 = fVar18;
      fVar18 = fVar17;
      do {
        local_364 = *(float *)((int)local_380 + iVar6);
        if (fVar18 < (float10)local_364) {
          local_364 = (float)fVar19;
        }
        if (fVar21 <= (float10)local_364) {
        }
        else {
          local_364 = (float)fVar20;
        }
        fVar17 = fVar16;
        fVar20 = fVar18;
        uVar5 = FUN_00624870();
        fVar16 = fVar21;
        *(undefined4 *)((int)local_300 + iVar6) = uVar5;
        iVar6 = iVar6 + 4;
        if (0xb < iVar6) goto code_r0x0076d40e;
        fVar21 = fVar19;
        fVar19 = extraout_ST1;
        fVar18 = fVar17;
      } while( true );
    }
LAB_0076d4b8:
    if ((char)param_4 != '\0') goto LAB_0076d4eb;
    if (param_1[0xb] == '\0') goto LAB_0076d4eb;
    local_390 = (int *)((uint)local_390 & 0xffffff00);
    if (*(int *)(param_1 + 0x30) < 2) goto LAB_0076d4eb;
    FUN_007678b0(*(undefined4 *)(param_1 + 0x2c),0,*(int *)(param_1 + 0x30) + -1,local_390);
LAB_0076d4e9:
    fVar16 = (float10)0;
LAB_0076d4eb:
    do {
      local_345 = '\0';
      switch(*(undefined4 *)(param_1 + 0x188)) {
      case 0:
        local_2a4 = (float)fVar16;
        local_29c = 0xffffffff;
        iVar7 = FUN_00765f50(local_2d0);
        iVar6 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
        puVar13 = (undefined4 *)(iVar7 + 0x20);
        *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar6 + 0x14);
        local_344 = (char *)0x3;
        *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar6 + 0x18);
        *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(iVar6 + 0x1c);
        do {
          *puVar13 = *(undefined4 *)((iVar6 - iVar7) + (int)puVar13);
          puVar13 = puVar13 + 1;
          local_344 = (char *)((int)local_344 + -1);
        } while (local_344 != (char *)0x0);
        *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar6 + 0x2c);
        *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)(iVar6 + 0x30);
        *(undefined4 *)(iVar7 + 0x34) = *(undefined4 *)(iVar6 + 0x34);
        *(undefined4 *)(iVar7 + 0x30) = 0;
        local_344 = (char *)0x0;
        goto switchD_0076d4ff_default;
      case 1:
        uVar15 = 0;
        uVar14 = 0;
        local_38c = 1;
        if (1 < (int)param_3) {
          iVar6 = -0x18 - *(int *)(param_1 + 0x2c);
          local_364 = 0.0;
          local_390 = (int *)0x0;
          pfVar10 = (float *)(*(int *)(param_1 + 0x2c) + 0x58);
          do {
            iVar7 = *(int *)(param_1 + 0x2c);
            fVar1 = *(float *)(param_1 + 0xb8) * *pfVar10 +
                    pfVar10[-2] * *(float *)(param_1 + 0xb0) +
                    *(float *)(param_1 + 0xb4) * pfVar10[-1];
            if (fVar1 < *(float *)(param_1 + 0xb8) * *(float *)((int)local_390 + 0x18 + iVar7) +
                        *(float *)((int)local_390 + 0x10 + iVar7) * *(float *)(param_1 + 0xb0) +
                        *(float *)(param_1 + 0xb4) * *(float *)((int)local_390 + 0x14 + iVar7)) {
              local_390 = (int *)(iVar6 + (int)pfVar10);
              uVar15 = local_38c;
            }
            local_368 = *(float *)(param_1 + 0xb8) * *(float *)((int)local_364 + 0x18 + iVar7) +
                        *(float *)(param_1 + 0xb0) * *(float *)((int)local_364 + 0x10 + iVar7) +
                        *(float *)(param_1 + 0xb4) * *(float *)((int)local_364 + 0x14 + iVar7);
            if (local_368 < fVar1) {
              local_364 = (float)(iVar6 + (int)pfVar10);
              uVar14 = local_38c;
            }
            local_38c = local_38c + 1;
            pfVar10 = pfVar10 + 0x10;
          } while ((int)local_38c < (int)param_3);
        }
        iVar11 = uVar15 * 0x40 + *(int *)(param_1 + 0x2c);
        local_310 = *(float *)(iVar11 + 0x10);
        local_2f4 = *(float *)(iVar11 + 0x2c);
        iVar6 = *(int *)(iVar11 + 0x20);
        local_30c = *(float *)(iVar11 + 0x14);
        local_308 = *(float *)(iVar11 + 0x18);
        local_304 = *(float *)(iVar11 + 0x1c);
        local_300[1] = *(int *)(iVar11 + 0x24);
        iVar7 = uVar14 * 0x40 + *(int *)(param_1 + 0x2c);
        local_300[2] = *(undefined4 *)(iVar11 + 0x28);
        local_2f0 = *(undefined4 *)(iVar11 + 0x30);
        local_2ec = *(undefined4 *)(iVar11 + 0x34);
        local_2bc = *(undefined4 *)(iVar7 + 0x14);
        local_2a4 = *(float *)(iVar7 + 0x2c);
        local_2c0 = *(undefined4 *)(iVar7 + 0x10);
        local_2b4 = *(undefined4 *)(iVar7 + 0x1c);
        local_2ac = *(int *)(iVar7 + 0x24);
        local_2b8 = *(undefined4 *)(iVar7 + 0x18);
        local_2a8 = *(undefined4 *)(iVar7 + 0x28);
        local_2b0 = *(int *)(iVar7 + 0x20);
        local_2a0 = *(undefined4 *)(iVar7 + 0x30);
        local_29c = *(undefined4 *)(iVar7 + 0x34);
        if ((iVar6 != local_2b0) || (local_300[1] != local_2ac)) {
          local_264 = (float)fVar16;
          local_25c = 0xffffffff;
          iVar7 = FUN_00765f50(local_290);
          local_224 = 0;
          local_21c = 0xffffffff;
          iVar11 = FUN_00765f50(local_250);
          *(float *)(iVar7 + 0x10) = local_310;
          *(float *)(iVar7 + 0x14) = local_30c;
          *(float *)(iVar7 + 0x18) = local_308;
          *(float *)(iVar7 + 0x1c) = local_304;
          *(int *)(iVar7 + 0x20) = iVar6;
          *(int *)(iVar7 + 0x24) = local_300[1];
          *(int *)(iVar7 + 0x28) = local_300[2];
          *(float *)(iVar7 + 0x2c) = local_2f4;
          *(undefined4 *)(iVar7 + 0x34) = local_2ec;
          *(undefined4 *)(iVar7 + 0x30) = 0;
          *(undefined4 *)(iVar11 + 0x10) = local_2c0;
          *(undefined4 *)(iVar11 + 0x14) = local_2bc;
          *(undefined4 *)(iVar11 + 0x18) = local_2b8;
          *(undefined4 *)(iVar11 + 0x1c) = local_2b4;
          *(int *)(iVar11 + 0x20) = local_2b0;
          *(int *)(iVar11 + 0x24) = local_2ac;
          *(undefined4 *)(iVar11 + 0x28) = local_2a8;
          *(float *)(iVar11 + 0x2c) = local_2a4;
          *(undefined4 *)(iVar11 + 0x34) = local_29c;
          *(undefined4 *)(iVar11 + 0x30) = 0;
          goto switchD_0076d4ff_default;
        }
        param_1[0x188] = '\0';
        param_1[0x189] = '\0';
        param_1[0x18a] = '\0';
        param_1[0x18b] = '\0';
        break;
      case 2:
        iVar6 = 0;
        local_360[0] = ABS(*(float *)(param_1 + 0xc0));
        local_380[0] = 0.0;
        local_380[1] = 0.0;
        local_380[2] = -0.0;
        local_360[1] = ABS(*(float *)(param_1 + 0xc4));
        local_368 = ABS(*(float *)(param_1 + 200));
        if (local_360[1] <= local_360[0]) {
          if (local_368 <= local_360[0]) {
            iVar7 = 0;
          }
          else {
            iVar7 = 2;
          }
        }
        else if (local_368 <= local_360[1]) {
          iVar7 = 1;
        }
        else {
          iVar7 = 2;
        }
        if (iVar7 == 0) {
          local_390 = *(int **)(param_1 + 0x30);
          if (0 < (int)local_390) {
            iVar7 = 0;
            do {
              iVar11 = *(int *)(param_1 + 0x2c);
              puVar13 = (undefined4 *)(iVar11 + 0x28 + iVar7);
              uVar5 = *(undefined4 *)(iVar11 + 0x20 + iVar7);
              iVar11 = iVar11 + iVar7;
              iVar7 = iVar7 + 0x40;
              local_390 = (int *)((int)local_390 + -1);
              *(undefined4 *)(iVar11 + 0x20) = *puVar13;
              *(undefined4 *)(iVar11 + 0x28) = uVar5;
            } while (local_390 != (int *)0x0);
          }
        }
        else if ((iVar7 == 1) && (local_390 = *(int **)(param_1 + 0x30), 0 < (int)local_390)) {
          iVar7 = 0;
          do {
            puVar13 = (undefined4 *)(*(int *)(param_1 + 0x2c) + 0x28 + iVar7);
            iVar11 = *(int *)(param_1 + 0x2c) + iVar7;
            uVar5 = *(undefined4 *)(iVar11 + 0x24);
            iVar7 = iVar7 + 0x40;
            local_390 = (int *)((int)local_390 + -1);
            *(undefined4 *)(iVar11 + 0x24) = *puVar13;
            *(undefined4 *)(iVar11 + 0x28) = uVar5;
          } while (local_390 != (int *)0x0);
        }
        local_2d4 = local_2d4 & 0xffffff00;
        local_360[2] = local_368;
        if (1 < *(int *)(param_1 + 0x30)) {
          FUN_007678b0(*(undefined4 *)(param_1 + 0x2c),0,*(int *)(param_1 + 0x30) + -1,local_2d4);
          fVar16 = (float10)0;
        }
        fVar1 = (float)(param_3 * 2);
        if ((int)((uint)local_380[2] & 0x3fffffff) < (int)fVar1) {
          fVar8 = (float)(((uint)local_380[2] & 0x3fffffff) * 2);
          if ((int)fVar8 <= (int)fVar1) {
            fVar8 = fVar1;
          }
          FUN_00645390(local_380,fVar8,0x40);
          fVar16 = (float10)0;
        }
        if (0 < (int)param_3) {
          local_38c = 0;
          local_384 = param_3;
          do {
            if (1 < iVar6) {
              local_368 = *(float *)(*(int *)(param_1 + 0x2c) + local_38c + 0x20);
              local_390 = (int *)(iVar6 * 0x40 + -0x5c + (int)local_380[0]);
              do {
                if (0 < (local_390[0xf] - local_390[-1]) *
                        (*(int *)(*(int *)(param_1 + 0x2c) + local_38c + 0x24) - *local_390) -
                        (local_390[0x10] - *local_390) * ((int)local_368 - local_390[-1])) break;
                iVar6 = iVar6 + -1;
                local_390 = local_390 + -0x10;
              } while (1 < iVar6);
            }
            iVar11 = *(int *)(param_1 + 0x2c) + local_38c;
            iVar7 = iVar6 * 0x40 + (int)local_380[0];
            *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar11 + 0x10);
            iVar6 = iVar6 + 1;
            *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar11 + 0x14);
            puVar13 = (undefined4 *)(iVar7 + 0x20);
            *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar11 + 0x18);
            local_390 = (int *)0x3;
            *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(iVar11 + 0x1c);
            do {
              *puVar13 = *(undefined4 *)((iVar11 - iVar7) + (int)puVar13);
              puVar13 = puVar13 + 1;
              local_390 = (int *)((int)local_390 + -1);
            } while (local_390 != (int *)0x0);
            local_38c = local_38c + 0x40;
            local_384 = local_384 - 1;
            *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar11 + 0x2c);
            *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)(iVar11 + 0x30);
            *(undefined4 *)(iVar7 + 0x34) = *(undefined4 *)(iVar11 + 0x34);
          } while (local_384 != 0);
        }
        local_364 = (float)(param_3 - 2);
        iVar7 = iVar6 + 1;
        if (-1 < (int)local_364) {
          local_38c = (int)local_364 * 0x40;
          do {
            if (iVar7 <= iVar6) {
              local_368 = *(float *)(*(int *)(param_1 + 0x2c) + 0x24 + local_38c);
              piVar9 = (int *)(iVar6 * 0x40 + -0x5c + (int)local_380[0]);
              do {
                if (0 < (piVar9[0xf] - piVar9[-1]) * ((int)local_368 - *piVar9) -
                        (piVar9[0x10] - *piVar9) *
                        (*(int *)(*(int *)(param_1 + 0x2c) + local_38c + 0x20) - piVar9[-1])) break;
                iVar6 = iVar6 + -1;
                piVar9 = piVar9 + -0x10;
              } while (iVar7 <= iVar6);
              param_1 = local_344;
            }
            iVar12 = *(int *)(param_1 + 0x2c) + local_38c;
            iVar11 = iVar6 * 0x40 + (int)local_380[0];
            *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)(iVar12 + 0x10);
            iVar6 = iVar6 + 1;
            *(undefined4 *)(iVar11 + 0x14) = *(undefined4 *)(iVar12 + 0x14);
            puVar13 = (undefined4 *)(iVar11 + 0x20);
            *(undefined4 *)(iVar11 + 0x18) = *(undefined4 *)(iVar12 + 0x18);
            local_384 = 3;
            *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)(iVar12 + 0x1c);
            do {
              *puVar13 = *(undefined4 *)((iVar12 - iVar11) + (int)puVar13);
              puVar13 = puVar13 + 1;
              local_384 = local_384 + -1;
            } while (local_384 != 0);
            *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)(iVar12 + 0x2c);
            *(undefined4 *)(iVar11 + 0x30) = *(undefined4 *)(iVar12 + 0x30);
            *(undefined4 *)(iVar11 + 0x34) = *(undefined4 *)(iVar12 + 0x34);
            local_364 = (float)((int)local_364 + -1);
            local_38c = local_38c + -0x40;
          } while (-1 < (int)local_364);
        }
        local_380[1] = fVar1;
        if (iVar6 < 4) {
          local_330 = ABS(*(float *)(param_1 + 0xc0));
          local_32c = ABS(*(float *)(param_1 + 0xc4));
          local_328 = ABS(*(float *)(param_1 + 200));
          if (local_32c <= local_330) {
            if (local_328 <= local_330) {
              iVar6 = 0;
            }
            else {
              iVar6 = 2;
            }
          }
          else if (local_328 <= local_32c) {
            iVar6 = 1;
          }
          else {
            iVar6 = 2;
          }
          if (iVar6 == 0) {
            iVar6 = *(int *)(param_1 + 0x30);
            if (0 < iVar6) {
              iVar7 = 0;
              do {
                iVar11 = *(int *)(param_1 + 0x2c);
                puVar13 = (undefined4 *)(iVar11 + 0x28 + iVar7);
                uVar5 = *(undefined4 *)(iVar11 + 0x20 + iVar7);
                iVar11 = iVar11 + iVar7;
                iVar7 = iVar7 + 0x40;
                iVar6 = iVar6 + -1;
                *(undefined4 *)(iVar11 + 0x20) = *puVar13;
                *(undefined4 *)(iVar11 + 0x28) = uVar5;
              } while (iVar6 != 0);
            }
          }
          else if ((iVar6 == 1) && (iVar6 = *(int *)(param_1 + 0x30), 0 < iVar6)) {
            iVar7 = 0;
            do {
              iVar12 = iVar7 + 0x28;
              iVar11 = iVar7 + *(int *)(param_1 + 0x2c);
              uVar5 = *(undefined4 *)(iVar11 + 0x24);
              iVar7 = iVar7 + 0x40;
              iVar6 = iVar6 + -1;
              *(undefined4 *)(iVar11 + 0x24) = *(undefined4 *)(iVar12 + *(int *)(param_1 + 0x2c));
              *(undefined4 *)(iVar11 + 0x28) = uVar5;
            } while (iVar6 != 0);
          }
          param_1[0x188] = '\x01';
          param_1[0x189] = '\0';
          param_1[0x18a] = '\0';
          param_1[0x18b] = '\0';
          cVar3 = '\x01';
        }
        else {
          piVar9 = (int *)(param_1 + 0x2c);
          FUN_0064d280(local_380);
          iVar6 = iVar6 + -1;
          if ((int)(*(uint *)(param_1 + 0x34) & 0x3fffffff) < iVar6) {
            iVar7 = (*(uint *)(param_1 + 0x34) & 0x3fffffff) * 2;
            if (iVar7 <= iVar6) {
              iVar7 = iVar6;
            }
            FUN_00645390(piVar9,iVar7,0x40);
          }
          *(int *)(param_1 + 0x30) = iVar6;
          local_340[0] = ABS(*(float *)(param_1 + 0xc0));
          local_340[1] = ABS(*(float *)(param_1 + 0xc4));
          local_340[2] = ABS(*(float *)(param_1 + 200));
          if (local_340[1] <= local_340[0]) {
            if (local_340[2] <= local_340[0]) {
              iVar6 = 0;
            }
            else {
              iVar6 = 2;
            }
          }
          else if (local_340[2] <= local_340[1]) {
            iVar6 = 1;
          }
          else {
            iVar6 = 2;
          }
          if (iVar6 == 0) {
            local_390 = *(int **)(param_1 + 0x30);
            if (0 < (int)local_390) {
              iVar6 = 0;
              do {
                iVar11 = iVar6 + 0x28;
                iVar7 = iVar6 + *piVar9;
                uVar5 = *(undefined4 *)(iVar7 + 0x20);
                iVar6 = iVar6 + 0x40;
                local_390 = (int *)((int)local_390 + -1);
                *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(iVar11 + *piVar9);
                *(undefined4 *)(iVar7 + 0x28) = uVar5;
              } while (local_390 != (int *)0x0);
            }
          }
          else if ((iVar6 == 1) && (local_390 = *(int **)(param_1 + 0x30), 0 < (int)local_390)) {
            iVar6 = 0;
            do {
              iVar7 = *piVar9;
              puVar13 = (undefined4 *)(iVar7 + 0x28 + iVar6);
              uVar5 = *(undefined4 *)(iVar7 + 0x24 + iVar6);
              iVar7 = iVar7 + iVar6;
              iVar6 = iVar6 + 0x40;
              local_390 = (int *)((int)local_390 + -1);
              *(undefined4 *)(iVar7 + 0x24) = *puVar13;
              *(undefined4 *)(iVar7 + 0x28) = uVar5;
            } while (local_390 != (int *)0x0);
          }
          local_384 = 0;
          if (0 < *(int *)(param_1 + 0x30)) {
            local_38c = 0;
            do {
              local_2f4 = 0.0;
              local_2ec = 0xffffffff;
              iVar6 = FUN_00765f50(local_320);
              iVar7 = *(int *)(param_1 + 0x2c) + local_38c;
              puVar13 = (undefined4 *)(iVar6 + 0x20);
              *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar7 + 0x10);
              local_390 = (int *)0x3;
              *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar7 + 0x14);
              *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar7 + 0x18);
              *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar7 + 0x1c);
              do {
                *puVar13 = *(undefined4 *)((iVar7 - iVar6) + (int)puVar13);
                puVar13 = puVar13 + 1;
                local_390 = (int *)((int)local_390 + -1);
              } while (local_390 != (int *)0x0);
              local_38c = local_38c + 0x40;
              *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar7 + 0x2c);
              *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar7 + 0x30);
              *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar7 + 0x34);
              *(undefined4 *)(iVar6 + 0x30) = 0;
              local_384 = local_384 + 1;
            } while ((int)local_384 < *(int *)(param_1 + 0x30));
          }
          fVar16 = (float10)0;
          param_1[0x30] = '\0';
          param_1[0x31] = '\0';
          param_1[0x32] = '\0';
          param_1[0x33] = '\0';
          cVar3 = local_345;
        }
        fVar1 = local_380[2];
        if (-1 < (int)local_380[2]) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(local_380[0],(int)fVar1 << 6,0x18);
          fVar16 = (float10)0;
        }
        if (cVar3 == '\0') goto switchD_0076d4ff_default;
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
  iVar6 = *(int *)(param_1 + 0x2c);
  *(float *)(iVar6 + 0x10 + (int)local_390) = local_310;
  iVar6 = iVar6 + (int)local_390;
  *(float *)(iVar6 + 0x14) = local_30c;
  *(float *)(iVar6 + 0x18) = local_308;
  *(float *)(iVar6 + 0x1c) = local_304;
  *(int *)(iVar6 + 0x20) = local_300[0];
  *(int *)(iVar6 + 0x24) = local_300[1];
  *(int *)(iVar6 + 0x28) = local_300[2];
  *(float *)(iVar6 + 0x2c) = local_2f4;
  *(undefined4 *)(iVar6 + 0x30) = local_2f0;
  *(undefined4 *)(iVar6 + 0x34) = local_2ec;
  if (param_1[8] != '\0') {
    *(uint *)((int)local_390 + 0x1c + *(int *)(param_1 + 0x2c)) = local_38c | 0x3f000000;
  }
  local_38c = local_38c + 1;
  local_390 = (int *)((int)local_390 + 0x40);
  param_2 = param_2 + 4;
  if ((int)param_3 <= (int)local_38c) goto LAB_0076d4b8;
  fVar18 = extraout_ST1;
  goto LAB_0076d2b7;
switchD_0076d4ff_caseD_3:
  cVar3 = FUN_007695e0();
  if (cVar3 != '\0') goto switchD_0076d4ff_default;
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

