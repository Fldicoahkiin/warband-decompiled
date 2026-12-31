// Mission::setup_battle_scene()  Windows 0x4f9180

/* WARNING: Removing unreachable block (ram,0x004fa0c5) */
/* WARNING: Removing unreachable block (ram,0x004f9ed6) */
/* WARNING: Removing unreachable block (ram,0x004f9e7f) */
/* WARNING: Removing unreachable block (ram,0x004f9d0f) */
/* WARNING: Removing unreachable block (ram,0x004f9bcb) */
/* WARNING: Removing unreachable block (ram,0x004f9ae6) */
/* WARNING: Removing unreachable block (ram,0x004f9a4d) */
/* WARNING: Removing unreachable block (ram,0x004f9aa5) */
/* WARNING: Removing unreachable block (ram,0x004f9b41) */
/* WARNING: Removing unreachable block (ram,0x004f9c42) */
/* WARNING: Removing unreachable block (ram,0x004f9da0) */
/* WARNING: Removing unreachable block (ram,0x004f9e08) */
/* WARNING: Removing unreachable block (ram,0x004f9fb3) */
/* WARNING: Removing unreachable block (ram,0x004fa158) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004f9180(int *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  void *pvVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int unaff_EBX;
  float *pfVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  float *pfVar19;
  undefined4 *puVar20;
  int *piVar21;
  float10 extraout_ST0;
  float10 fVar22;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST1;
  float fVar26;
  undefined4 uStack_430;
  int *piStack_42c;
  float fStack_428;
  int iStack_424;
  uint uStack_420;
  float fStack_41c;
  undefined4 uStack_418;
  float *local_414;
  undefined4 uStack_410;
  float fStack_40c;
  float fStack_408;
  float fStack_404;
  float fStack_400;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f4;
  float fStack_3f0;
  undefined4 uStack_3ec;
  float fStack_3e8;
  float fStack_3e4;
  float local_3e0;
  float local_3dc;
  int iStack_3d8;
  int iStack_3d4;
  undefined4 uStack_3d0;
  uint uStack_3cc;
  undefined4 uStack_3c8;
  float fStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  float fStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  float fStack_39c;
  float fStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  float fStack_388;
  float fStack_384;
  undefined4 uStack_380;
  float fStack_378;
  float fStack_374;
  undefined4 auStack_370 [12];
  float fStack_340;
  float fStack_33c;
  float fStack_338;
  float fStack_334;
  float fStack_330;
  float fStack_32c;
  undefined1 auStack_320 [120];
  undefined1 auStack_2a8 [144];
  undefined1 auStack_218 [536];
  
  FUN_0050ebf0();
  param_1[0x2f3a] = (&DAT_008b84c8)[param_1[0x2f38] * 2];
  param_1[0x2f3b] = (&DAT_008b84cc)[param_1[0x2f38] * 2];
  param_1[0x2f3e] = (&DAT_008b84c8)[param_1[0x2f3c] * 2];
  param_1[0x2f3f] = (&DAT_008b84cc)[param_1[0x2f3c] * 2];
  param_1[0x2f42] = (&DAT_008b84c8)[param_1[0x2f40] * 2];
  param_1[0x2f43] = (&DAT_008b84cc)[param_1[0x2f40] * 2];
  param_1[0x2f46] = (&DAT_008b84c8)[param_1[0x2f44] * 2];
  param_1[0x2f47] = (&DAT_008b84cc)[param_1[0x2f44] * 2];
  if ((DAT_00a6f330 != 0) && (iVar16 = 0, 0 < *(int *)(DAT_008b82a0 + 0x14148))) {
    do {
      FUN_00565bd0();
      iVar16 = iVar16 + 1;
    } while (iVar16 < *(int *)(DAT_008b82a0 + 0x14148));
  }
  FUN_004ed840();
  FUN_00429850();
  param_1[0x317a] = 0;
  local_3e0 = (float)(param_1[0x2dfe] * 0x1d8 + DAT_008b8594);
  fVar9 = (float)(*(int *)(DAT_008b82a0 + 0x14144) + param_1[0x2dff] * 0x38b0);
  local_3dc = fVar9;
  if (DAT_00dd8048 != 0) {
    FUN_00475480((int)fVar9);
  }
  piVar3 = (int *)(param_1[0x2dfe] * 0x1d8 + 0x1cc + DAT_008b8594);
  local_414 = (float *)0x0;
  if (0 < *(int *)(param_1[0x2dfe] * 0x1d8 + 0x1cc + DAT_008b8594)) {
    do {
      FUN_004fcfe0();
      local_414 = (float *)((int)local_414 + 1);
    } while ((int)local_414 < *piVar3);
  }
  if (*(char *)((int)fVar9 + 0x308) == '\0') {
    uStack_418 = (float)((uint)uStack_418 & 0xffffff);
    local_414 = (float *)0x0;
    FUN_00565d30();
  }
  iVar16 = DAT_008b82a0;
  local_414 = *(float **)(DAT_008b82a0 + 0x6cc);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= local_414) {
    FUN_00455da0("Hash vector failed at index %d",(char)local_414);
  }
  iVar10 = DAT_008b82a0;
  uVar2 = FUN_004a1f70();
  fStack_40c = (float)((uVar2 & 0xf) * 0x5d28 +
                      *(int *)(*(int *)(iVar16 + 0x140b8) + ((int)uVar2 >> 4) * 4));
  if (*(uint *)(iVar10 + 0x140c4) <= *(uint *)(iVar10 + 0x6cc)) {
    FUN_00455da0("Hash vector failed at index %d",(char)*(uint *)(iVar10 + 0x6cc));
  }
  uVar2 = FUN_004a1f70();
  uStack_3cc = *(uint *)(*(int *)(*(int *)(iVar10 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x5334 +
                        (uVar2 & 0xf) * 0x5d28);
  FUN_004e8da0(&uStack_3c8);
  iVar10 = *(int *)((int)fVar9 + 0x39c) - *(int *)((int)fVar9 + 0x398);
  iVar16 = iVar10 >> 0x1f;
  uVar2 = 0;
  if (iVar10 / 0x298 + iVar16 != iVar16) {
    do {
      FUN_0050d260();
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)((*(int *)((int)fVar9 + 0x39c) - *(int *)((int)fVar9 + 0x398)) / 0x298));
  }
  iVar16 = 0;
  uVar2 = 0;
  if (0 < param_1[0x31d7]) {
    do {
      if (*(int *)(*(int *)(param_1[0x31de] + (uVar2 >> 4) * 4) + 4 + (uVar2 & 0xf) * 0x298) != 0)
      break;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < param_1[0x31d7]);
  }
  if ((int)uVar2 < param_1[0x31d7]) {
    do {
      *(uint *)(*(int *)(param_1[0x31de] + (uVar2 >> 4) * 4) + 0x14 + (uVar2 & 0xf) * 0x298) = uVar2
      ;
      uVar2 = uVar2 + 1;
      if ((int)uVar2 < param_1[0x31d7]) {
        do {
          if (*(int *)(*(int *)(param_1[0x31de] + (uVar2 >> 4) * 4) + 4 + (uVar2 & 0xf) * 0x298) !=
              0) break;
          uVar2 = uVar2 + 1;
        } while ((int)uVar2 < param_1[0x31d7]);
      }
    } while ((int)uVar2 < param_1[0x31d7]);
  }
  *(undefined4 *)(DAT_008b829c + 0xc698) = 0xbf800000;
  *(undefined4 *)(DAT_008b829c + 0xc6b4) = 0xffffffff;
  *(undefined4 *)(DAT_008b829c + 0xc6c0) = 0xbf800000;
  *(undefined4 *)(DAT_008b82a0 + 0x17c) = 0xffffffff;
  *(undefined4 *)(DAT_008b82a0 + 0x180) = 0xffffffff;
  *(undefined4 *)(DAT_008b82a0 + 0x184) = 0xbf800000;
  *(undefined4 *)(DAT_008b82a0 + 0x188) = 0;
  *(undefined4 *)(DAT_008b82a0 + 0x18c) = 0xbf800000;
  *(undefined4 *)(DAT_008b82a0 + 0x19c) = 0xbf800000;
  _DAT_00dd1084 = (int)uStack_3cc >> 0x1f;
  *(undefined4 *)(DAT_008b82a0 + 0x1ac) = 0xbf800000;
  DAT_00dd1080 = (int *)uStack_3cc;
  piVar3 = (int *)(param_1[0x2dfe] * 0x1d8 + 0x1cc + DAT_008b8594);
  iVar10 = 0;
  if (0 < *piVar3) {
    iVar12 = 0;
    do {
      *(undefined4 *)(piVar3[1] + 0xc + iVar12) = 0;
      iVar10 = iVar10 + 1;
      iVar12 = iVar12 + 0x178;
    } while (iVar10 < *piVar3);
  }
  piVar3 = (int *)(param_1[0x2dfe] * 0x1d8 + 0x1cc + DAT_008b8594);
  if (0 < *(int *)(param_1[0x2dfe] * 0x1d8 + 0x1cc + DAT_008b8594)) {
    do {
      FUN_00488440();
      iVar16 = iVar16 + 1;
    } while (iVar16 < *piVar3);
  }
  iVar16 = iStack_3d4;
  uVar14 = (uint)uStack_3ec;
  uVar2 = (uint)uStack_410;
  uStack_410 = (float)CONCAT13(1,(undefined3)uStack_410);
  if (*(float *)(DAT_008b82a0 + 0x184) <= 0.0) {
    uStack_410 = (float)(uVar2 & 0xffffff);
  }
  fVar9 = (float)*(int *)(DAT_008b82a0 + 0x188);
  if (*(int *)(DAT_008b82a0 + 0x188) < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  uStack_3ec = (int *)CONCAT13(1,(undefined3)uStack_3ec);
  if (fVar9 <= 0.0) {
    uStack_3ec = (int *)(uVar14 & 0xffffff);
  }
  FUN_00452fb0(param_1 + 0x15a4c,(undefined4 *)(iStack_3d4 + 0x381c));
  FUN_004e60c0();
  if ((*(uint *)(param_1[0x2dff] * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144) + 0x140) & 0x100) == 0)
  {
    param_1[0x3179] = *(int *)(iVar16 + 0x274);
    param_1[0x3175] = *(int *)(iVar16 + 0x264);
    param_1[0x3176] = *(int *)(iVar16 + 0x268);
    param_1[0x3177] = *(int *)(iVar16 + 0x26c);
    param_1[0x3178] = *(int *)(iVar16 + 0x270);
    param_1[0x3171] = param_1[0x3175];
    param_1[0x3172] = param_1[0x3176];
    param_1[0x3173] = param_1[0x3177];
    param_1[0x3174] = param_1[0x3178];
  }
  else {
    FUN_00500270();
    if ((*(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0) & 0x200) !=
        0) {
      local_414 = (float *)0x0;
      if (DAT_00dd8048 == 0) {
        if (*(uint *)(DAT_008b82a0 + 0x140c4) <= *(uint *)(DAT_008b82a0 + 0x6cc)) {
          FUN_00455da0("Hash vector failed at index %d",(char)*(uint *)(DAT_008b82a0 + 0x6cc));
        }
        iVar16 = DAT_008b82a0;
        FUN_004a1f70();
        iVar10 = FUN_00624870();
        fStack_40c = *(float *)(iVar16 + 0x6cc);
        if (*(uint *)(iVar16 + 0x140c4) <= (uint)fStack_40c) {
          FUN_00455da0("Hash vector failed at index %d",SUB41(fStack_40c,0));
          iVar16 = DAT_008b82a0;
        }
        FUN_004a1f70();
        iVar12 = FUN_00624870();
        iVar13 = param_1[0x28a4] % 3;
        iVar16 = *(int *)(iVar16 + 4);
        fStack_40c = (float)(iVar10 * 0x11 + iVar12 * 0x230b + iVar13 + iVar16 * 0x1b0b & 0x7fffff);
        uVar18 = DAT_0085f4a0 - 1;
        uVar2 = iVar10 * 0x13 + iVar12 * 0x16a1 + iVar13 + iVar16 * 0xf4d & 0x7fffff;
        uVar14 = iVar10 * 0x1f + iVar12 * 0x19c9 + iVar13 + iVar16 * 0x1e6f & 0x7fffff;
        if (uVar18 < (uint)fStack_40c) {
          fStack_40c = (float)uVar18;
        }
        DAT_01d9e488 = DAT_01d9e488 & ~uVar18 | (uint)fStack_40c;
        if (uVar18 < uVar2) {
          uVar2 = uVar18;
        }
        DAT_01d9e490 = DAT_01d9e490 & ~uVar18 | uVar2;
        if (uVar18 < uVar14) {
          uVar14 = uVar18;
        }
        DAT_01d9e48c = DAT_01d9e48c & ~uVar18 | uVar14;
        uVar18 = DAT_0085f3c8 - 1;
        uVar2 = param_1[0x28a4] % 3 + *(int *)(DAT_008b82a0 + 4) * 0x4abb + iVar12 * 0xb1 +
                iVar10 * 0x17;
        uVar14 = uStack_3cc;
        if (uVar18 < uStack_3cc) {
          uVar14 = uVar18;
        }
        DAT_01d9e498 = DAT_01d9e498 & ~(uVar18 * 0x10000000) | uVar14 << 0x1c;
      }
      else {
        uVar2 = (DAT_01d9a194 + 0x8a767) * 0x1ddcf5f + 0x2f784719;
        iVar16 = uVar2 * 0x1c13 + -0xd098556;
        iVar10 = iVar16 * 0x1ddcf5f + -0xd098556;
        fStack_40c = (float)(uVar2 & 0x7fffff);
        uVar18 = DAT_0085f4a0 - 1;
        uVar2 = iVar16 * 0x1105 & 0x7fffff;
        uVar14 = iVar10 * 0x1105 & 0x7fffff;
        if (uVar18 < (uint)fStack_40c) {
          fStack_40c = (float)uVar18;
        }
        DAT_01d9e488 = DAT_01d9e488 & ~uVar18 | (uint)fStack_40c;
        if (uVar18 < uVar2) {
          uVar2 = uVar18;
        }
        DAT_01d9e490 = DAT_01d9e490 & ~uVar18 | uVar2;
        if (uVar18 < uVar14) {
          uVar14 = uVar18;
        }
        iVar16 = iVar10 * 0x1ddcf5f + -0xd098556;
        DAT_01d9e48c = DAT_01d9e48c & ~uVar18 | uVar14;
        uStack_3c8 = 0;
        uStack_3c0 = 0;
        uStack_3bc = 0;
        uStack_3b8 = 0;
        uStack_3b4 = 0;
        uStack_3b0 = 0;
        uStack_3ac = 0;
        fStack_3a8 = 0.0;
        uStack_3a4 = 0;
        uStack_3a0 = 0;
        fStack_398 = 0.0;
        uStack_394 = 0;
        uStack_390 = 0;
        uStack_38c = 0;
        uStack_3cc = 3;
        fStack_3c4 = (float)((uint)(iVar16 * 0x1105) % 0x3dc9) / 15817.0;
        iVar16 = iVar16 * 0x1ddcf5f + -0xd098556;
        fStack_3c4 = fStack_3c4 * 40.0 * fStack_3c4;
        uVar2 = (iVar16 * 0x1ddcf5f + -0xd098556) * 0x1105;
        fStack_39c = ((float)(uVar2 % 0x3dc9) / 15817.0) * 30.0 *
                     ((float)((uint)(iVar16 * 0x1105) % 0x3dc9) / 15817.0);
      }
      iVar16 = uVar2 * 0x1c13 + -0xd098556;
      if (uStack_3cc == 7) {
        local_414 = (float *)0x1;
        uStack_3cc = 3;
      }
      else if (fStack_3a8 <= 27.0) {
        if (((uStack_3cc == 3) || (uStack_3cc == 0xb)) &&
           ((float)((uint)(iVar16 * 0x1105) % 0x3dc9) / 15817.0 < 0.15)) {
          local_414 = (float *)0x1;
        }
      }
      else {
        local_414 = (float *)0x1;
      }
      uVar2 = uStack_3cc;
      uVar18 = DAT_0085f3b0 - 1;
      uVar14 = (uint)(local_414 != (float *)0x0);
      if (uVar18 < (local_414 != (float *)0x0)) {
        uVar14 = uVar18;
      }
      iVar16 = iVar16 * 0x1ddcf5f + -0xd098556;
      uVar11 = iVar16 * 0x1105;
      DAT_01d9e494 = (DAT_01d9e494 & ~(uVar18 * -0x80000000) | uVar14 << 0x1f) &
                     ~(uVar18 * 0x40000000);
      fStack_428 = (float)(uVar11 % 0x3dc9) / 15817.0;
      uStack_418 = fStack_3c4 * 0.01 + fStack_428 * 0.3 + 0.15;
      if (local_414 == (float *)0x0) {
        if ((uStack_3cc == 0xb) || (uStack_3cc == 0xc)) {
          uVar11 = (iVar16 * 0x1ddcf5f + -0xd098556) * 0x1105;
          fStack_428 = (float)(uVar11 % 0x3dc9) / 15817.0;
          uStack_418 = uStack_418 - (fStack_428 * 0.2 + 0.25);
        }
        else if (30.0 < fStack_3c4) {
          uStack_418 = uStack_418 + 0.2;
        }
      }
      else {
        uVar11 = (iVar16 * 0x1ddcf5f + -0xd098556) * 0x1105;
        fStack_428 = (float)(uVar11 % 0x3dc9) / 15817.0;
        uStack_418 = fStack_428 * 0.1 + 0.25 + uStack_418;
      }
      if (0.0 <= uStack_418) {
        if (1.0 < uStack_418) {
          uStack_418 = 1.0;
        }
      }
      else {
        uStack_418 = 0.0;
      }
      FUN_004ff180();
      iVar10 = uVar11 * 0x1c13 + -0xd098556;
      fStack_428 = (float)((uint)(iVar10 * 0x1105) % 0x3dc9) / 15817.0;
      iVar16 = FUN_00624870();
      fVar22 = (float10)0.9999998807907104;
      if (uVar2 == 0xb) {
        uVar14 = (iVar10 * 0x1ddcf5f + -0xd098556) * 0x1105;
        fStack_428 = (float)((float10)(uVar14 % 0x3dc9) / extraout_ST0) * 30.0;
        if (fStack_428 <= 0.0) {
          iVar16 = FUN_00624870();
          uStack_418 = (float)(iVar16 + 0x1e);
          fVar23 = extraout_ST0_01;
        }
        else {
          iVar16 = FUN_00624870();
          uStack_418 = (float)(iVar16 + 0x1e);
          fVar23 = extraout_ST0_00;
        }
      }
      else {
        uVar14 = (iVar10 * 0x1ddcf5f + -0xd098556) * 0x1105;
        if (uVar2 == 0xc) {
          fStack_428 = (float)((float10)(uVar14 % 0x3dc9) / extraout_ST0) * 25.0;
          if (fStack_428 <= 0.0) {
            iVar16 = FUN_00624870();
            uStack_418 = (float)(iVar16 + 0x19);
            fVar23 = extraout_ST0_03;
          }
          else {
            iVar16 = FUN_00624870();
            uStack_418 = (float)(iVar16 + 0x19);
            fVar23 = extraout_ST0_02;
          }
        }
        else {
          fStack_428 = (float)((float10)(uVar14 % 0x3dc9) / extraout_ST0);
          fStack_40c = (fStack_428 + 0.4) * 0.45 * fStack_3c4;
          fVar22 = (float10)FUN_00626f90();
          fStack_428 = (float)fVar22;
          iVar10 = FUN_00624870();
          fVar23 = (float10)fStack_40c - extraout_ST0_04;
          fVar22 = (float10)0.5;
          if ((NAN(fVar23) || NAN(fVar22)) || fVar23 < fVar22 == (fVar23 == fVar22)) {
            iVar10 = iVar10 + 1;
          }
          uStack_418 = (float)(iVar16 + iVar10);
          fVar23 = (float10)0;
          fVar22 = (float10)15817.0;
        }
      }
      if (0x41 < (int)uStack_418) {
        uStack_418 = 9.10844e-44;
      }
      uVar18 = DAT_0085f3e0 - 1;
      uVar2 = (uint)uStack_418;
      if (uVar18 < (uint)uStack_418) {
        uVar2 = uVar18;
      }
      iVar16 = uVar14 * 0x1c13 + -0xd098556;
      uVar14 = DAT_01d9e498 & ~(uVar18 * 0x4000);
      fStack_428 = fStack_398 * 0.35 + fStack_3c4 + fStack_39c * 0.35;
      fVar24 = (float10)fStack_428;
      fVar25 = fVar23;
      if ((fVar23 <= fVar24) && (fVar25 = fVar24, (float10)50.0 <= fVar24)) {
        fVar25 = (float10)50.0;
      }
      fStack_40c = (float)fVar25;
      uStack_418 = (float)((float10)((uint)(iVar16 * 0x1105) % 0x3dc9) / fVar22) * 15.0 + 10.0 +
                   fStack_40c;
      if (local_414 != (float *)0x0) {
        uStack_418 = uStack_418 * 0.6;
      }
      if ((float10)uStack_418 <= fVar23) {
        uVar11 = FUN_00624870();
        fVar22 = extraout_ST0_06;
      }
      else {
        uVar11 = FUN_00624870();
        fVar22 = extraout_ST0_05;
      }
      if ((int)uVar11 < 0) {
        uVar11 = 0;
      }
      else if (0x7f < (int)uVar11) {
        uVar11 = 0x7f;
      }
      if (uVar18 < uVar11) {
        uVar11 = uVar18;
      }
      DAT_0086c2a4 = (iVar16 * 0x1ddcf5f + -0xd098556) * 0x1105;
      DAT_01d9e498 = (uVar14 | uVar2 << 0xe) & ~(uVar18 * 0x80) | uVar11 << 7;
      fStack_428 = (float)((float10)(DAT_0086c2a4 % 0x3dc9) / fVar22) * 0.2 + 0.8;
      FUN_004ff260();
    }
    iStack_424 = 0;
    param_1[0x3171] = 0;
    param_1[0x3172] = 0;
    uVar2 = DAT_0085f3f8 - 1U & DAT_01d9e494;
    fVar9 = (float)(int)uVar2;
    if ((int)uVar2 < 0) {
      fVar9 = fVar9 + 4.2949673e+09;
    }
    param_1[0x3173] = (int)fVar9;
    fStack_428 = (float)(DAT_01d9e494 >> 10 & DAT_0085f3f8 - 1U);
    param_1[0x3174] = (int)(float)(int)fStack_428;
    param_1[0x3176] = 0;
    param_1[0x3179] = -0x41666666;
    param_1[0x3175] = 0;
    param_1[0x3177] = param_1[0x3173];
    param_1[0x3178] = param_1[0x3174];
  }
  if ((*(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0) & 0x100) != 0)
  {
    param_1[0x3175] = (int)((float)param_1[0x3175] + 24.0);
    param_1[0x3176] = (int)((float)param_1[0x3176] + 24.0);
    param_1[0x3177] = (int)((float)param_1[0x3177] - 24.0);
    param_1[0x3178] = (int)((float)param_1[0x3178] - 24.0);
  }
  FUN_00452fb0(&DAT_02d53fac,param_1 + 0x15a4c);
  fStack_378 = (float)param_1[0x3175] - 50.0;
  fStack_374 = (float)param_1[0x3176] - 50.0;
  auStack_370[0] = 0xc2200000;
  fStack_388 = (float)param_1[0x3177] + 50.0;
  fStack_384 = (float)param_1[0x3178] + 50.0;
  uStack_380 = 0x43480000;
  FUN_00429000();
  if ((*(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0) & 0x100) == 0)
  {
    uVar2 = 0;
    if (0 < param_1[0x31d7]) {
      do {
        if (*(int *)(*(int *)(param_1[0x31de] + (uVar2 >> 4) * 4) + 4 + (uVar2 & 0xf) * 0x298) != 0)
        break;
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < param_1[0x31d7]);
    }
    if ((int)uVar2 < param_1[0x31d7]) {
      do {
        iVar16 = (uVar2 & 0xf) * 0x298 + *(int *)(param_1[0x31de] + (uVar2 >> 4) * 4);
        if ((*(int *)(iVar16 + 0x1ac) == 0) && (-1 < *(int *)(iVar16 + 0x1b0))) {
          iVar10 = *(int *)(iVar16 + 0x1b0) * 0xf0 + DAT_008b8560;
          fStack_3f0 = local_3dc;
          fStack_3fc = *(float *)(iVar16 + 0x38) * *(float *)(iVar10 + 0xd8) +
                       *(float *)(iVar10 + 0xd0) * *(float *)(iVar16 + 0x18) +
                       *(float *)(iVar16 + 0x28) * *(float *)(iVar10 + 0xd4) +
                       *(float *)(iVar16 + 0x48);
          fStack_3f8 = *(float *)(iVar16 + 0x3c) * *(float *)(iVar10 + 0xd8) +
                       *(float *)(iVar16 + 0x2c) * *(float *)(iVar10 + 0xd4) +
                       *(float *)(iVar16 + 0x1c) * *(float *)(iVar10 + 0xd0) +
                       *(float *)(iVar16 + 0x4c);
          fStack_3f4 = *(float *)(iVar16 + 0x40) * *(float *)(iVar10 + 0xd8) +
                       *(float *)(iVar16 + 0x30) * *(float *)(iVar10 + 0xd4) +
                       *(float *)(iVar16 + 0x20) * *(float *)(iVar10 + 0xd0) +
                       *(float *)(iVar16 + 0x50);
          fStack_3e8 = fStack_3fc - *(float *)(iVar10 + 0xe0);
          fStack_3e4 = fStack_3f8 - *(float *)(iVar10 + 0xe0);
          fStack_3fc = fStack_3fc + *(float *)(iVar10 + 0xe0);
          fStack_3f8 = fStack_3f8 + *(float *)(iVar10 + 0xe0);
          if (fStack_3e8 <= (float)param_1[0x3171]) {
            fVar9 = fStack_3e8;
          }
          else {
            fVar9 = (float)param_1[0x3171];
          }
          param_1[0x3171] = (int)fVar9;
          if (fStack_3e4 <= (float)param_1[0x3172]) {
            fVar9 = fStack_3e4;
          }
          else {
            fVar9 = (float)param_1[0x3172];
          }
          param_1[0x3172] = (int)fVar9;
          if ((float)param_1[0x3173] <= fStack_3fc) {
            fVar9 = fStack_3fc;
          }
          else {
            fVar9 = (float)param_1[0x3173];
          }
          param_1[0x3173] = (int)fVar9;
          fStack_428 = (float)param_1[0x3174];
          if (fStack_428 <= fStack_3f8) {
            fStack_40c = fStack_3f8;
          }
          else {
            fStack_40c = fStack_428;
          }
          param_1[0x3174] = (int)fStack_40c;
          local_3e0 = fStack_3f4;
        }
        uVar2 = uVar2 + 1;
        if ((int)uVar2 < param_1[0x31d7]) {
          do {
            if (*(int *)(*(int *)(param_1[0x31de] + (uVar2 >> 4) * 4) + 4 + (uVar2 & 0xf) * 0x298)
                != 0) break;
            uVar2 = uVar2 + 1;
          } while ((int)uVar2 < param_1[0x31d7]);
        }
      } while ((int)uVar2 < param_1[0x31d7]);
    }
  }
  FUN_004f26c0();
  local_414 = (float *)param_1[0x31b1];
  iVar16 = param_1[0x31af] * 0x15c + DAT_008b857c;
  if (((*(byte *)(iStack_3d4 + 0x140) & 1) != 0) && (0.01 <= (float)local_414)) {
    local_414 = (float *)0x3c23d70a;
  }
  iVar10 = *param_1;
  *(undefined4 *)(iVar10 + 0xfc) = 0;
  *(undefined1 *)(iVar10 + 0x108) = 1;
  if ((float)local_414 <= 0.0001) {
    fStack_40c = 0.0001;
  }
  else {
    fStack_40c = (float)local_414;
  }
  fStack_40c = 1.0 / fStack_40c;
  if (0.0 <= fStack_40c) {
    if (!NAN(fStack_40c) && 10000.0 < fStack_40c != (fStack_40c == 10000.0)) {
      fStack_40c = 10000.0;
    }
  }
  else {
    fStack_40c = 0.0;
  }
  *(float *)(iVar10 + 0x100) = fStack_40c;
  *(undefined4 *)(iVar10 + 0x104) = *(undefined4 *)(iVar16 + 0x154);
  *(float **)(iVar10 + 0x10c) = local_414;
  if ((float)param_1[0x31b1] <= 0.0001) {
    fVar9 = 0.0001;
  }
  else {
    fVar9 = (float)param_1[0x31b1];
  }
  fStack_40c = 1.0 / fVar9;
  if (0.0 <= fStack_40c) {
    if (!(NAN(fStack_40c) || 10000.0 < fStack_40c == (fStack_40c == 10000.0))) {
      fStack_40c = 10000.0;
    }
  }
  else {
    fStack_40c = 0.0;
  }
  param_1[0x31b0] = (int)fStack_40c;
  if (uStack_410._3_1_ == '\0') {
    if (uStack_3ec._3_1_ != '\0') goto LAB_004fa6cb;
  }
  else {
    param_1[0x31b0] = *(int *)(DAT_008b82a0 + 0x184);
    if (uStack_3ec._3_1_ != '\0') {
LAB_004fa6cb:
      *(undefined4 *)(param_1[0x31af] * 0x15c + 0x154 + DAT_008b857c) =
           *(undefined4 *)(DAT_008b82a0 + 0x188);
    }
    fStack_428 = 1.0;
    FUN_004fcd70();
    param_1[0x31b1] = *(int *)(*param_1 + 0x10c);
  }
  fStack_428 = -2.3828661e+38;
  FUN_004fce40();
  FUN_004f1f40(*param_1);
  piVar3 = (int *)FUN_0044b400();
  piVar3[4] = 1;
  FUN_0043d1e0(iVar16);
  fVar9 = (float)FUN_0041c2b0();
  FUN_004dbfc0();
  *(uint *)((int)fVar9 + 600) = *(uint *)((int)fVar9 + 600) & 0xfffeffff;
  iVar16 = piVar3[0x42];
  if (iVar16 == 0) {
    fStack_40c = 0.0;
  }
  else {
    fStack_40c = (float)(piVar3[0x44] - iVar16 >> 2);
  }
  local_414 = (float *)piVar3[0x43];
  fStack_428 = fVar9;
  if ((uint)((int)local_414 - iVar16 >> 2) < (uint)fStack_40c) {
    *local_414 = fVar9;
    piVar3[0x43] = (int)(local_414 + 1);
  }
  else {
    FUN_00438900();
  }
  (**(code **)(*piVar3 + 0x10))();
  iStack_424 = ((&DAT_008b84cc)[*(int *)(DAT_008b82a0 + 0x14390) * 2] -
               *(int *)(DAT_008b82a0 + 0x1439c)) -
               (uint)((uint)(&DAT_008b84c8)[*(int *)(DAT_008b82a0 + 0x14390) * 2] <
                     *(uint *)(DAT_008b82a0 + 0x14398));
  fStack_428 = (float)((float10)CONCAT44(iStack_424,
                                         (&DAT_008b84c8)[*(int *)(DAT_008b82a0 + 0x14390) * 2] -
                                         *(uint *)(DAT_008b82a0 + 0x14398)) / (float10)100000.0);
  iVar16 = FUN_00624870();
  fStack_428 = (float)(extraout_ST1 -
                      extraout_ST0_07 * (float10)(iVar16 % 0x18 + -0xc) * (float10)15.0);
  FUN_00423f10(piVar3 + 0x16,&fStack_428);
  fStack_428 = 1e+08;
  (**(code **)(*piVar3 + 0x18))();
  *(int **)(*param_1 + 0x88) = piVar3;
  if (DAT_008b8270 != 0) {
    if ((*(byte *)((int)local_3dc + 0x140) & 1) == 0) {
      cVar1 = FUN_00453120();
      if (cVar1 != '\0') {
        FUN_00431320();
      }
    }
    else {
      FUN_00452e60();
      FUN_00431320();
      FUN_00452ed0();
    }
  }
  if ((*(uint *)(param_1[0x2dff] * 0x38b0 + 0x140 + *(int *)(DAT_008b82a0 + 0x14144)) & 0x100) == 0)
  {
    FUN_004f41f0();
  }
  else {
    iVar16 = *param_1;
    _DAT_02d31540 = *(undefined4 *)(iVar16 + 0x68);
    _DAT_02d31544 = *(undefined4 *)(iVar16 + 0x6c);
    _DAT_02d31548 = *(undefined4 *)(iVar16 + 0x70);
    _DAT_02d3154c = *(undefined4 *)(iVar16 + 0x74);
    iVar16 = param_1[0x3192];
    _DAT_02d31560 = *(undefined4 *)(iVar16 + 4);
    _DAT_02d31564 = *(undefined4 *)(iVar16 + 8);
    _DAT_02d31568 = *(undefined4 *)(iVar16 + 0xc);
    _DAT_02d3156c = *(undefined4 *)(iVar16 + 0x10);
    piVar3 = (int *)((int)local_3dc + 0x35a4);
    local_414 = (float *)CONCAT31(local_414._1_3_,1);
    (**(code **)(*(int *)((int)local_3dc + 0x35a4) + 4))();
    cVar1 = (**(code **)(*piVar3 + 0x5c))();
    if (cVar1 == '\0') {
      iVar16 = param_1[0x2dff] * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
      if ((*(uint *)(iVar16 + 0x140) & 0x100) != 0) {
        (**(code **)(*(int *)(iVar16 + 0x35a4) + 4))();
        FUN_004fedf0();
      }
      local_414 = (float *)((uint)local_414 & 0xffffff00);
    }
    FUN_00510ee0();
  }
  if (DAT_00dd8048 != 1) {
    (**(code **)(*(int *)((int)local_3dc + 0x36d8) + 4))();
    FUN_005101f0();
    FUN_00502880();
    uVar2 = *(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0);
    if (((uVar2 & 0x200) != 0) && ((uVar2 & 0x100) != 0)) {
      iVar16 = FUN_00501750();
      if (iVar16 < 0xb) {
        piVar3 = (int *)param_1[0x31ee];
        if (piVar3 != (int *)0x0) {
          iVar16 = param_1[0x31f0];
          iVar10 = *piVar3;
          piVar17 = piVar3;
          while (iVar10 != 0) {
            piVar17 = (int *)*piVar17;
            iVar10 = *piVar17;
          }
          *piVar17 = *(int *)(iVar16 + 0x10);
          *(int **)(iVar16 + 0x10) = piVar3;
          param_1[0x31ee] = 0;
          param_1[0x31ef] = 0;
          param_1[0x31f1] = 0;
        }
        piVar3 = (int *)param_1[0x31f2];
        if (piVar3 != (int *)0x0) {
          iVar16 = param_1[0x31f4];
          iVar10 = *piVar3;
          piVar17 = piVar3;
          while (iVar10 != 0) {
            piVar17 = (int *)*piVar17;
            iVar10 = *piVar17;
          }
          *piVar17 = *(int *)(iVar16 + 0x10);
          *(int **)(iVar16 + 0x10) = piVar3;
          param_1[0x31f2] = 0;
          param_1[0x31f3] = 0;
          param_1[0x31f5] = 0;
        }
        iVar16 = param_1[0x31f6];
        if (iVar16 != 0) {
          iVar10 = param_1[0x31f8];
          piVar3 = (int *)(iVar16 + 0x10);
          iVar12 = *piVar3;
          iVar13 = iVar16;
          while (iVar12 != 0) {
            iVar13 = *piVar3;
            piVar3 = (int *)(iVar13 + 0x10);
            iVar12 = *(int *)(iVar13 + 0x10);
          }
          *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iVar10 + 0x10);
          *(int *)(iVar10 + 0x10) = iVar16;
          param_1[0x31f6] = 0;
          param_1[0x31f7] = 0;
          param_1[0x31f9] = 0;
        }
      }
      else {
        FUN_005113c0();
        FUN_00502880();
        FUN_005025f0();
      }
    }
    FUN_0050e350();
    param_1[0x28a5] = 0x80;
    uStack_410 = ((float)param_1[0x3178] - (float)param_1[0x3176]) * 0.5;
    uStack_430 = ((float)param_1[0x3177] - (float)param_1[0x3175]) * 0.5 + (float)param_1[0x3175];
    piStack_42c = (int *)((float)param_1[0x3176] + uStack_410);
    fStack_3f0 = 0.0;
    uStack_3ec = (int *)0x0;
    if ((*(uint *)((int)local_3dc + 0x140) & 0x100) != 0) {
      fStack_3f0 = uStack_430;
      uStack_3ec = piStack_42c;
    }
    local_414 = (float *)0x0;
    fStack_41c = (float)((float10)500.0 + (float10)0.0);
    pfVar15 = (float *)(param_1 + 0x2b0);
    do {
      pfVar4 = (float *)FUN_00414630(&uStack_3d0);
      pfVar19 = pfVar15 + -0xc;
      for (iVar16 = 0xc; iVar16 != 0; iVar16 = iVar16 + -1) {
        *pfVar19 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar19 = pfVar19 + 1;
      }
      uVar2 = (uint)local_414 & 0x80000007;
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffff8) + 1;
      }
      fStack_330 = (float)(int)(uVar2 + 1);
      uStack_430 = (float)(((int)((int)local_414 + ((int)local_414 >> 0x1f & 7U)) >> 3) + 1);
      fStack_32c = (float)(int)uStack_430;
      local_414 = (float *)((int)local_414 + 1);
      *(undefined1 *)(pfVar15 + 0x3e) = 1;
      fStack_404 = fStack_330 + fStack_3f0;
      *pfVar15 = fStack_404;
      fStack_400 = fStack_32c + (float)uStack_3ec;
      pfVar15[1] = fStack_400;
      fStack_3fc = fStack_41c;
      pfVar15[2] = fStack_41c;
      pfVar15[3] = fStack_3f8;
      pfVar15 = pfVar15 + 0x4c;
    } while ((int)local_414 < 0x80);
    FUN_004e6ae0();
  }
  if (DAT_008619a4 != 0) {
    piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x20))();
    (**(code **)(*piVar3 + 0x28))();
  }
  uVar2 = 0;
  iStack_3d8 = 0;
  if (0 < param_1[0x31d7]) {
    do {
      if (*(int *)(*(int *)(param_1[0x31de] + (uVar2 >> 4) * 4) + 4 + (uVar2 & 0xf) * 0x298) != 0)
      break;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < param_1[0x31d7]);
  }
  if ((int)uVar2 < param_1[0x31d7]) {
    do {
      iVar12 = (uVar2 & 0xf) * 0x298;
      iVar10 = (uVar2 >> 4) * 4;
      iVar16 = *(int *)(param_1[0x31de] + iVar10);
      if ((*(int *)(iVar16 + 0x1ac + iVar12) == 1) &&
         (uStack_420 = *(uint *)(iVar16 + 0x244 + iVar12), uStack_420 < 0x80)) {
        iVar16 = *(int *)(param_1[0x31de] + iVar10);
        fStack_404 = 0.0;
        fStack_400 = 0.0;
        fStack_3fc = 1.0;
        param_1[uStack_420 * 0x4c + 0x2b0] = *(int *)(iVar16 + 0x48 + iVar12);
        param_1[uStack_420 * 0x4c + 0x2b1] = *(int *)(iVar16 + 0x4c + iVar12);
        param_1[uStack_420 * 0x4c + 0x2b2] = *(int *)(iVar16 + 0x50 + iVar12);
        param_1[uStack_420 * 0x4c + 0x2b3] = *(int *)(iVar16 + iVar12 + 0x54);
        piVar3 = (int *)(*(int *)(iVar10 + param_1[0x31de]) + 0x18 + iVar12);
        piVar17 = param_1 + uStack_420 * 0x4c + 0x2a4;
        for (iVar16 = 0xc; iVar16 != 0; iVar16 = iVar16 + -1) {
          *piVar17 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar17 = piVar17 + 1;
        }
        piVar3 = param_1 + uStack_420 * 0x4c + 0x2a4;
        piVar17 = param_1 + uStack_420 * 0x4c + 0x2b4;
        for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
          *piVar17 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar17 = piVar17 + 1;
        }
        param_1[uStack_420 * 0x4c + 700] = 0;
        param_1[uStack_420 * 0x4c + 0x2bd] = 0;
        param_1[uStack_420 * 0x4c + 0x2be] = 0x3f800000;
        param_1[uStack_420 * 0x4c + 0x2bf] = (int)fStack_3f8;
        fStack_3f0 = (float)param_1[uStack_420 * 0x4c + 0x2b9] *
                     (float)param_1[uStack_420 * 0x4c + 0x2be] -
                     (float)param_1[uStack_420 * 0x4c + 0x2ba] *
                     (float)param_1[uStack_420 * 0x4c + 0x2bd];
        uStack_3ec = (int *)((float)param_1[uStack_420 * 0x4c + 0x2ba] *
                             (float)param_1[uStack_420 * 0x4c + 700] -
                            (float)param_1[uStack_420 * 0x4c + 0x2b8] *
                            (float)param_1[uStack_420 * 0x4c + 0x2be]);
        param_1[uStack_420 * 0x4c + 0x2b4] = (int)fStack_3f0;
        param_1[uStack_420 * 0x4c + 0x2b5] = (int)uStack_3ec;
        fStack_3e8 = (float)param_1[uStack_420 * 0x4c + 0x2b8] *
                     (float)param_1[uStack_420 * 0x4c + 0x2bd] -
                     (float)param_1[uStack_420 * 0x4c + 700] *
                     (float)param_1[uStack_420 * 0x4c + 0x2b9];
        param_1[uStack_420 * 0x4c + 0x2b6] = (int)fStack_3e8;
        param_1[uStack_420 * 0x4c + 0x2b7] = (int)fStack_3e4;
        FUN_0040f340((float *)(param_1 + uStack_420 * 0x4c + 0x2b4));
        uStack_430 = (float)param_1[uStack_420 * 0x4c + 0x2bd] *
                     (float)param_1[uStack_420 * 0x4c + 0x2b6] -
                     (float)param_1[uStack_420 * 0x4c + 0x2be] *
                     (float)param_1[uStack_420 * 0x4c + 0x2b5];
        piStack_42c = (int *)((float)param_1[uStack_420 * 0x4c + 0x2b4] *
                              (float)param_1[uStack_420 * 0x4c + 0x2be] -
                             (float)param_1[uStack_420 * 0x4c + 700] *
                             (float)param_1[uStack_420 * 0x4c + 0x2b6]);
        param_1[uStack_420 * 0x4c + 0x2b8] = (int)uStack_430;
        param_1[uStack_420 * 0x4c + 0x2b9] = (int)piStack_42c;
        fStack_428 = (float)param_1[uStack_420 * 0x4c + 0x2b5] *
                     (float)param_1[uStack_420 * 0x4c + 700] -
                     (float)param_1[uStack_420 * 0x4c + 0x2b4] *
                     (float)param_1[uStack_420 * 0x4c + 0x2bd];
        param_1[uStack_420 * 0x4c + 0x2ba] = (int)fStack_428;
        param_1[uStack_420 * 0x4c + 699] = iStack_424;
        piVar3 = param_1 + uStack_420 * 0x4c + 0x2b4;
        piVar17 = param_1 + uStack_420 * 0x4c + 0x2c4;
        for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
          *piVar17 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar17 = piVar17 + 1;
        }
        piVar3 = param_1 + uStack_420 * 0x4c + 0x2c4;
        piVar17 = param_1 + uStack_420 * 0x4c + 0x2d4;
        for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
          *piVar17 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar17 = piVar17 + 1;
        }
        *(undefined1 *)(param_1 + uStack_420 * 0x4c + 0x2ee) = 0;
        if (DAT_008619a4 != 0) {
          (**(code **)(PTR_vftable_008617a0 + 0x20))();
        }
        iStack_3d8 = iStack_3d8 + 1;
      }
      uVar2 = uVar2 + 1;
      if ((int)uVar2 < param_1[0x31d7]) {
        do {
          if (*(int *)(*(int *)(param_1[0x31de] + (uVar2 >> 4) * 4) + 4 + (uVar2 & 0xf) * 0x298) !=
              0) break;
          uVar2 = uVar2 + 1;
        } while ((int)uVar2 < param_1[0x31d7]);
      }
    } while ((int)uVar2 < param_1[0x31d7]);
  }
  if (DAT_008619a4 != 0) {
    piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x20))();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x28))();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x20))(&fStack_3e4);
    (**(code **)(*piVar3 + 0x28))(&DAT_007bf1fc);
  }
  fStack_41c = 0.0;
  if (0 < param_1[0x31d7]) {
    do {
      if (*(int *)(*(int *)(param_1[0x31de] + ((uint)fStack_41c >> 4) * 4) + 4 +
                  ((uint)fStack_41c & 0xf) * 0x298) != 0) break;
      fStack_41c = (float)((int)fStack_41c + 1);
    } while ((int)fStack_41c < param_1[0x31d7]);
  }
  if ((int)fStack_41c < param_1[0x31d7]) {
    do {
      fVar9 = fStack_41c;
      iVar10 = ((uint)fStack_41c & 0xf) * 0x298;
      iVar16 = ((uint)fStack_41c >> 4) * 4;
      *(undefined4 *)(*(int *)(iVar16 + param_1[0x31de]) + 0x254 + iVar10) = 0;
      if (((DAT_008619a4 == 0) &&
          (local_414 = (float *)(*(int *)(iVar16 + param_1[0x31de]) + iVar10),
          local_414[0x6b] == 5.60519e-45)) &&
         ((*(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0) & 0x100)
          != 0)) {
        iVar16 = 0;
        if (0 < DAT_008b8578) {
          do {
            cVar1 = FUN_00453140();
            if (cVar1 != '\0') goto LAB_004fb1de;
            iVar16 = iVar16 + 1;
          } while (iVar16 < DAT_008b8578);
        }
        iVar16 = 0;
LAB_004fb1de:
        FUN_005052b0(iVar16,local_414 + 6);
        fStack_41c = fVar9;
      }
      else {
        iVar12 = *(int *)(iVar16 + param_1[0x31de]) + iVar10;
        if (*(int *)(*(int *)(iVar16 + param_1[0x31de]) + 0x1ac + iVar10) == 4) {
          iVar16 = 0;
          if (0 < DAT_008b8578) {
            do {
              cVar1 = FUN_00453140();
              if (cVar1 != '\0') goto LAB_004fb25a;
              iVar16 = iVar16 + 1;
            } while (iVar16 < DAT_008b8578);
          }
          iVar16 = 0;
LAB_004fb25a:
          iVar10 = *(int *)(iVar12 + 0x244);
          iVar13 = iVar16 * 0xa8 + DAT_008b8574;
          if ((iVar10 < 0) || (*(int *)(iVar13 + 0x98) <= iVar10)) {
            *(int *)(iVar12 + 0x244) = iVar10 % *(int *)(iVar13 + 0x98);
          }
          piStack_42c = *(int **)(iVar13 + 0x94);
          if ((((*(uint *)(iVar13 + 0x90) & 0x80000) == 0) && (DAT_008b8270 != 0)) &&
             (((*(uint *)(iVar13 + 0x90) & 0x680000) != 0 &&
              (0 < *(int *)(*(int *)(*(int *)(iVar12 + 0x244) * 0xbc + 0x90 +
                                    *(int *)(iVar13 + 0xa4)) + 0x98) + -1)))) {
            FUN_005052b0(iVar16,iVar12 + 0x18);
          }
        }
        uStack_430 = -NAN;
        FUN_004f4310();
      }
      fStack_41c = (float)((int)fStack_41c + 1);
      if ((int)fStack_41c < param_1[0x31d7]) {
        do {
          if (*(int *)(*(int *)(param_1[0x31de] + ((uint)fStack_41c >> 4) * 4) + 4 +
                      ((uint)fStack_41c & 0xf) * 0x298) != 0) break;
          fStack_41c = (float)((int)fStack_41c + 1);
        } while ((int)fStack_41c < param_1[0x31d7]);
      }
    } while ((int)fStack_41c < param_1[0x31d7]);
  }
  if (*(int *)(*param_1 + 0xd0) != 0) {
    FUN_0050d5a0();
  }
  FUN_005088c0();
  if ((*(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0) & 0x100) != 0)
  {
    uStack_418 = (float)CONCAT13(1,(undefined3)uStack_418);
    FUN_00517a20();
  }
  if (((*(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0) & 0x1000) !=
       0) && (param_1[0x3190] != 0)) {
    FUN_00452e60();
    iVar16 = FUN_0043d050();
    FUN_00452ed0();
    if (DAT_0086c0f4 == 0) {
      FUN_00452e60();
      DAT_0086c0f4 = FUN_0043d050();
      FUN_00452ed0();
    }
    if (iVar16 != DAT_0086c0f4) {
      FUN_00419c10(*(void **)(DAT_008b829c + 0xc640),iVar16);
    }
  }
  FUN_004e8170();
  fVar9 = *(float *)(DAT_008b82a0 + 0x1ac);
  if ((NAN(fVar9) || 0.0 < fVar9 == (fVar9 == 0.0)) &&
     ((*(byte *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0) & 1) == 0)) {
    iVar16 = *param_1;
    fStack_404 = *(float *)(iVar16 + 0x68);
    fStack_3fc = *(float *)(iVar16 + 0x70);
    fStack_400 = *(float *)(iVar16 + 0x6c);
    iVar10 = param_1[0x3192];
    fStack_3f0 = *(float *)(iVar10 + 4) * 0.33;
    fStack_3f8 = *(float *)(iVar16 + 0x74);
    uStack_3ec = (int *)(*(float *)(iVar10 + 8) * 0.33);
    fStack_3e8 = *(float *)(iVar10 + 0xc) * 0.33;
    local_414 = (float *)(fStack_404 + fStack_3f0);
    uStack_410 = fStack_400 + (float)uStack_3ec;
    fStack_40c = fStack_3fc + fStack_3e8;
    *(float *)(iVar16 + 0x78) = _DAT_02d31550 * (float)local_414;
    *(float *)(*param_1 + 0x7c) = _DAT_02d31554 * uStack_410;
    uStack_430 = fStack_40c * _DAT_02d31558;
    *(float *)(*param_1 + 0x80) = uStack_430;
    *(undefined4 *)(*param_1 + 0x84) = 0x3f800000;
  }
  FUN_00514510();
  if ((*(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0) & 0x100) == 0)
  {
    FUN_00514480();
  }
  param_1[0x3194] = 0;
  param_1[0x3195] = 0;
  if ((((DAT_00861908 == 0) && (DAT_00a6f298 == 0)) ||
      ((*(byte *)((int)local_3dc + 0x140) & 1) != 0)) || (param_1[0x31ad] < 1)) goto LAB_004fb9e1;
  pfVar15 = (float *)(param_1[0x31af] * 0x15c + 0x140 + DAT_008b857c);
  fStack_404 = *pfVar15;
  fStack_400 = pfVar15[1];
  fStack_3fc = pfVar15[2];
  fStack_3f8 = pfVar15[3];
  local_414 = (float *)((fStack_404 + fStack_404 + fStack_404) * 0.4 + 0.4);
  iVar16 = FUN_0044b400();
  param_1[0x3195] = iVar16;
  fStack_404 = 0.0;
  fStack_400 = 0.0;
  *(undefined4 *)(iVar16 + 0x88) = 0;
  fStack_3fc = 30.0;
  *(undefined4 *)(iVar16 + 0x8c) = 0;
  uStack_430 = 1e+07;
  *(undefined4 *)(iVar16 + 0x90) = 0x41f00000;
  *(float *)(iVar16 + 0x94) = fStack_3f8;
  (**(code **)(*(int *)param_1[0x3195] + 0x18))();
  fStack_404 = 0.0;
  fStack_400 = 0.0;
  fStack_3fc = 0.0;
  puVar5 = (undefined4 *)FUN_00414630(&uStack_3d0);
  fStack_3e8 = -10.0;
  fStack_3f0 = (float)param_1[0x31b2] * 0.35 + 0.0;
  puVar20 = auStack_370;
  for (iVar16 = 0xc; iVar16 != 0; iVar16 = iVar16 + -1) {
    *puVar20 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar20 = puVar20 + 1;
  }
  uStack_3ec = (int *)((float)param_1[0x31b3] * 0.35 + 0.0);
  fStack_33c = fStack_400;
  fStack_340 = fStack_404;
  fStack_338 = fStack_3fc;
  fStack_334 = fStack_3f8;
  if (param_1[0x31ad] == 1) {
    fStack_338 = 6.0;
    fStack_33c = 6.5;
    if ((DAT_00a6f41c < 0) || (DAT_00a6f418 <= DAT_00a6f41c)) goto LAB_004fb9e1;
    iVar16 = FUN_00624936(0x1bc);
    if (iVar16 == 0) {
      iVar16 = 0;
    }
    else {
      *(undefined4 *)(iVar16 + 0x10) = 0;
      *(undefined4 *)(iVar16 + 0x14) = 0;
      *(undefined4 *)(iVar16 + 0x18) = 0;
      *(undefined4 *)(iVar16 + 0x1b8) = 0;
      FUN_00448380();
    }
    FUN_0050e6f0();
    if (iVar16 == 0) goto LAB_004fb9e1;
    uStack_430 = 1.0 / *(float *)(iVar16 + 0x24);
    fStack_404 = uStack_430 * fStack_3f0;
    *(float *)(iVar16 + 0x184) = fStack_404;
    fStack_400 = uStack_430 * (float)uStack_3ec;
    *(float *)(iVar16 + 0x188) = fStack_400;
    fStack_3fc = uStack_430 * -10.0;
    *(float *)(iVar16 + 0x18c) = fStack_3fc;
    *(float *)(iVar16 + 400) = fStack_3f8;
    *(float *)(iVar16 + 0xc4) = fStack_3f0;
    *(float *)(iVar16 + 0xb4) = fStack_3f0;
    *(int **)(iVar16 + 200) = uStack_3ec;
    *(int **)(iVar16 + 0xb8) = uStack_3ec;
    *(float *)(iVar16 + 0xcc) = fStack_3e8;
    *(float *)(iVar16 + 0xbc) = fStack_3e8;
    *(float *)(iVar16 + 0xd0) = fStack_3e4;
    *(float *)(iVar16 + 0xc0) = fStack_3e4;
    FUN_0040f340((float *)(iVar16 + 0xb4));
    *(float *)(iVar16 + 0x198) = (float)param_1[0x31ac] * *(float *)(iVar16 + 0x198);
    uStack_430 = 10.0 / *(float *)(iVar16 + 0x24);
    *(float *)(iVar16 + 0xa0) = 11.0 / uStack_430;
    *(float *)(iVar16 + 0x3c) = (float)local_414 * *(float *)(iVar16 + 0x3c);
    *(float *)(iVar16 + 0x44) = *(float *)(iVar16 + 0x44) * (float)local_414;
    *(float *)(iVar16 + 0x4c) = (float)local_414 * *(float *)(iVar16 + 0x4c);
    *(float *)(iVar16 + 0x54) = *(float *)(iVar16 + 0x54) * (float)local_414;
    *(float *)(iVar16 + 0x5c) = (float)local_414 * *(float *)(iVar16 + 0x5c);
    *(float *)(iVar16 + 100) = (float)local_414 * *(float *)(iVar16 + 100);
  }
  else {
    if (param_1[0x31ad] != 2) goto LAB_004fb9e1;
    fStack_338 = 6.0;
    fStack_33c = 6.5;
    if ((DAT_00a6f420 < 0) || (DAT_00a6f418 <= DAT_00a6f420)) goto LAB_004fb9e1;
    iVar16 = FUN_00624936(0x1bc);
    if (iVar16 == 0) {
      iVar16 = 0;
    }
    else {
      *(undefined4 *)(iVar16 + 0x10) = 0;
      *(undefined4 *)(iVar16 + 0x14) = 0;
      *(undefined4 *)(iVar16 + 0x18) = 0;
      *(undefined4 *)(iVar16 + 0x1b8) = 0;
      FUN_00448380();
    }
    FUN_0050e6f0();
    if (iVar16 == 0) goto LAB_004fb9e1;
    *(float *)(iVar16 + 0xc4) = fStack_3f0;
    *(int **)(iVar16 + 200) = uStack_3ec;
    *(float *)(iVar16 + 0xcc) = fStack_3e8;
    *(float *)(iVar16 + 0xd0) = fStack_3e4;
    *(float *)(iVar16 + 0x3c) = (float)local_414 * *(float *)(iVar16 + 0x3c);
    *(float *)(iVar16 + 0x44) = (float)local_414 * *(float *)(iVar16 + 0x44);
    *(float *)(iVar16 + 0x4c) = *(float *)(iVar16 + 0x4c) * (float)local_414;
    *(float *)(iVar16 + 0x54) = (float)local_414 * *(float *)(iVar16 + 0x54);
    *(float *)(iVar16 + 0x5c) = *(float *)(iVar16 + 0x5c) * (float)local_414;
    *(float *)(iVar16 + 100) = (float)local_414 * *(float *)(iVar16 + 100);
    *(float *)(iVar16 + 0xb4) = fStack_3f0;
    *(int **)(iVar16 + 0xb8) = uStack_3ec;
    *(float *)(iVar16 + 0xbc) = fStack_3e8;
    *(float *)(iVar16 + 0xc0) = fStack_3e4;
    FUN_0040f340((float *)(iVar16 + 0xb4));
    *(float *)(iVar16 + 0x198) = (float)param_1[0x31ac] * *(float *)(iVar16 + 0x198);
  }
  (**(code **)(*(int *)param_1[0x3195] + 0x70))();
LAB_004fb9e1:
  param_1[0x3196] = 0;
  param_1[0x3197] = 0;
  param_1[0x3198] = 0;
  if (((*(byte *)((int)local_3dc + 0x140) & 1) == 0) && ((DAT_00861908 != 0 || (DAT_00a6f298 != 0)))
     ) {
    iVar16 = FUN_0044b400();
    param_1[0x3196] = iVar16;
    iVar16 = FUN_00624936(0x378);
    if (iVar16 == 0) {
      iVar16 = 0;
    }
    else {
      iVar16 = FUN_0041c030();
    }
    param_1[0x3197] = iVar16;
    *(uint *)(iVar16 + 600) = *(uint *)(iVar16 + 600) & 0xfffeffff;
    FUN_0040a580();
    FUN_00452e60();
    fStack_404 = 0.0;
    fStack_400 = 0.0;
    fStack_3fc = 0.0;
    puVar5 = (undefined4 *)FUN_00414630(&uStack_3d0);
    puVar20 = auStack_370;
    for (iVar16 = 0xc; iVar16 != 0; iVar16 = iVar16 + -1) {
      *puVar20 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar20 = puVar20 + 1;
    }
    fStack_33c = fStack_400;
    fStack_340 = fStack_404;
    fStack_338 = fStack_3fc;
    fStack_334 = fStack_3f8;
    uVar6 = FUN_0043d1e0(auStack_320);
    FUN_0045dce0(uVar6,auStack_370);
    FUN_00452ed0();
    FUN_00452e60();
    uVar6 = FUN_0043d050();
    *(undefined4 *)(param_1[0x3197] + 0x134) = uVar6;
    FUN_00452ed0();
    *(undefined4 *)(param_1[0x3197] + 0x13c) = 3;
    local_414 = (float *)param_1[0x3197];
    piVar3 = (int *)param_1[0x3196];
    iVar16 = piVar3[0x42];
    if (iVar16 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = piVar3[0x44] - iVar16 >> 2;
    }
    pfVar15 = (float *)piVar3[0x43];
    if ((uint)((int)pfVar15 - iVar16 >> 2) < uVar2) {
      *pfVar15 = (float)local_414;
      piVar3[0x43] = (int)(pfVar15 + 1);
    }
    else {
      FUN_00438900();
    }
    (**(code **)(*piVar3 + 0x10))();
    uStack_430 = 2e+06;
    (**(code **)(*(int *)param_1[0x3196] + 0x18))();
    fStack_404 = 0.0;
    fStack_400 = 0.0;
    fStack_3fc = 0.0;
    puVar5 = (undefined4 *)FUN_00414630(&uStack_3d0);
    puVar20 = auStack_370;
    for (iVar16 = 0xc; iVar16 != 0; iVar16 = iVar16 + -1) {
      *puVar20 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar20 = puVar20 + 1;
    }
    fStack_340 = fStack_404;
    fStack_334 = fStack_3f8;
    fStack_33c = fStack_400;
    fStack_338 = fStack_3fc;
    puVar5 = auStack_370;
    puVar20 = (undefined4 *)(param_1[0x3196] + 0x58);
    for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
      *puVar20 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar20 = puVar20 + 1;
    }
    *(undefined1 *)(*param_1 + 0x370) = 1;
  }
  param_1[0x3199] = 0;
  iVar16 = FUN_0044b400();
  param_1[0x3199] = iVar16;
  FUN_00452e60();
  FUN_0043d1e0(auStack_320);
  iVar16 = FUN_0041c2b0();
  param_1[0x319a] = iVar16;
  FUN_00452ed0();
  local_414 = (float *)param_1[0x319a];
  piVar3 = (int *)param_1[0x3199];
  iVar16 = piVar3[0x42];
  if (iVar16 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = piVar3[0x44] - iVar16 >> 2;
  }
  piVar17 = (int *)piVar3[0x43];
  if ((uint)((int)piVar17 - iVar16 >> 2) < uVar2) {
    *piVar17 = (int)local_414;
    piVar3[0x43] = (int)(piVar17 + 1);
  }
  else {
    FUN_00438900();
  }
  (**(code **)(*piVar3 + 0x10))();
  iVar16 = FUN_00624936(0x378);
  iVar10 = 0;
  if (iVar16 == 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = FUN_0041c030();
  }
  param_1[0x319b] = iVar16;
  FUN_00452e60();
  uVar6 = FUN_0043d050();
  *(undefined4 *)(param_1[0x319b] + 0x134) = uVar6;
  FUN_00452ed0();
  FUN_0050d4b0((void *)param_1[0x3199],param_1[0x319b]);
  uStack_430 = 290.5;
  (**(code **)(*(int *)param_1[0x3199] + 0x18))();
  iVar16 = param_1[0x319b];
  if (*(int *)(iVar16 + 0x28c) != 1) {
    *(undefined4 *)(iVar16 + 0x28c) = 1;
    *(undefined1 *)(iVar16 + 0x375) = 0;
  }
  iVar16 = param_1[0x319b];
  if (*(int *)(iVar16 + 0x264) != 1) {
    *(undefined4 *)(iVar16 + 0x264) = 1;
    *(undefined1 *)(iVar16 + 0x375) = 0;
  }
  param_1[0x319c] = 0;
  iVar16 = FUN_0044b400();
  param_1[0x319c] = iVar16;
  iVar16 = FUN_00624936(0x378);
  if (iVar16 == 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = FUN_0041c030();
  }
  param_1[0x319d] = iVar16;
  FUN_00452e60();
  uVar6 = FUN_0043d050();
  *(undefined4 *)(param_1[0x319d] + 0x134) = uVar6;
  FUN_00452ed0();
  FUN_0050d4b0((void *)param_1[0x319c],param_1[0x319d]);
  (**(code **)(*(int *)param_1[0x319c] + 0x18))((int)register0x00000010 + -0x438);
  iVar16 = param_1[0x319d];
  if (*(int *)(iVar16 + 0x28c) != 1) {
    *(undefined4 *)(iVar16 + 0x28c) = 1;
    *(undefined1 *)(iVar16 + 0x375) = 0;
  }
  iVar16 = param_1[0x319d];
  if (*(int *)(iVar16 + 0x264) != 1) {
    *(undefined4 *)(iVar16 + 0x264) = 1;
    *(undefined1 *)(iVar16 + 0x375) = 0;
  }
  piVar3 = (int *)FUN_0044b400(9);
  param_1[0x319e] = (int)piVar3;
  (**(code **)(*piVar3 + 0x18))((int)register0x00000010 + -0x440,1);
  *(undefined1 *)(param_1[0x3199] + 0x134) = 0;
  *(undefined1 *)(param_1[0x319c] + 0x134) = 0;
  *(undefined1 *)(param_1[0x319e] + 0x134) = 0;
  if ((uStack_3ec == (int *)0x4) || (pcVar7 = "ui_gadgets_add_nodepth", uStack_3ec == (int *)0xc)) {
    pcVar7 = "ui_gadgets_nodepth";
  }
  FUN_00452e60(pcVar7);
  fVar9 = (float)FUN_0043d050(&fStack_338);
  FUN_00452ed0();
  do {
    iVar16 = FUN_0044b400(0);
    param_1[iVar10 + 0x319f] = iVar16;
    if (iVar10 == 0) {
      pcVar7 = "crosshair_up";
    }
    else {
      pcVar7 = "crosshair_left";
      if (iVar10 != 1) {
        pcVar7 = "crosshair_right";
      }
    }
    FUN_00452e60(pcVar7);
    FUN_0043d1e0(auStack_2a8);
    pvVar8 = (void *)FUN_0041c2b0();
    FUN_00452ed0();
    FUN_00419c10(pvVar8,(int)fVar9);
    *(undefined4 *)((int)pvVar8 + 0x32c) = 200;
    *(undefined1 *)((int)pvVar8 + 0x375) = 0;
    FUN_0050d4b0((void *)param_1[iVar10 + 0x319f],pvVar8);
    iVar16 = *(int *)param_1[iVar10 + 0x319f];
    uVar6 = FUN_004146c0(&fStack_388);
    (**(code **)(iVar16 + 0x5c))(uVar6);
    uStack_430 = 9999.9;
    (**(code **)(*(int *)param_1[iVar10 + 0x319f] + 0x18))(&uStack_430);
    iVar16 = iVar10 + 0x319f;
    iVar10 = iVar10 + 1;
    *(undefined1 *)(param_1[iVar16] + 0x134) = 0;
  } while (iVar10 < 3);
  iVar16 = 0;
  do {
    iVar10 = FUN_0044b400(0);
    param_1[iVar16 + 0x31a2] = iVar10;
    if (iVar16 == 0) {
      pcVar7 = "arrow_up";
    }
    else if (iVar16 == 1) {
      pcVar7 = "arrow_right";
    }
    else {
      pcVar7 = "arrow_down";
      if (iVar16 != 2) {
        pcVar7 = "arrow_left";
      }
    }
    FUN_00452e60(pcVar7);
    FUN_0043d1e0(&fStack_338);
    pvVar8 = (void *)FUN_0041c2b0();
    FUN_00452ed0();
    FUN_00452e60("ui_gadgets_add_nodepth");
    iVar10 = FUN_0043d050(auStack_2a8);
    FUN_00419c10(pvVar8,iVar10);
    FUN_00452ed0();
    *(undefined4 *)((int)pvVar8 + 0x32c) = 200;
    *(undefined1 *)((int)pvVar8 + 0x375) = 0;
    FUN_0050d4b0((void *)param_1[iVar16 + 0x31a2],pvVar8);
    iVar10 = *(int *)param_1[iVar16 + 0x31a2];
    uVar6 = FUN_004146c0(&fStack_388);
    (**(code **)(iVar10 + 0x5c))(uVar6);
    (**(code **)(*(int *)param_1[iVar16 + 0x31a2] + 0x18))((int)register0x00000010 + -0x44c);
    iVar10 = iVar16 + 0x31a2;
    iVar16 = iVar16 + 1;
    *(undefined1 *)(param_1[iVar10] + 0x134) = 0;
  } while (iVar16 < 4);
  piVar3 = param_1 + 0x2f06;
  iVar16 = 8;
  do {
    iVar10 = 6;
    do {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
      iVar10 = iVar10 + -1;
      param_1[0x2f36] = (int)(float)((float10)_DAT_008b84d8 / (float10)100000.0);
    } while (iVar10 != 0);
    iVar16 = iVar16 + -1;
  } while (iVar16 != 0);
  param_1[0x316f] = 0;
  *(undefined1 *)(param_1 + 0x2f4c) = 0;
  piStack_42c = (int *)0x0;
  piVar3 = param_1 + 0x2e8;
  do {
    iVar16 = 0;
    piVar3[7] = 0;
    pfVar15 = (float *)(piVar3 + -0x28);
    do {
      FUN_0042a180(pfVar15,(float *)((int)register0x00000010 + -0x434),piVar3 + 7);
      if (piVar3[7] != 0) break;
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      iVar16 = iVar16 + 1;
      *pfVar15 = *pfVar15 +
                 ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 0.01;
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      fVar9 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      piVar3[-0x27] = (int)((float)piVar3[-0x27] + (fVar9 - 0.5) * 0.01);
      if (100 < iVar16) {
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        *pfVar15 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 100.0;
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        fVar9 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
        piVar3[-0x27] = (int)((fVar9 - 0.5) * 100.0);
        if (10000 < iVar16) {
          piVar3[7] = **(int **)(*param_1 + 0x58);
        }
      }
    } while (piVar3[7] == 0);
    piVar3[-0x26] = unaff_EBX;
    piVar17 = piVar3 + -0x34;
    piVar21 = piVar3 + -0x24;
    for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
      *piVar21 = *piVar17;
      piVar17 = piVar17 + 1;
      piVar21 = piVar21 + 1;
    }
    piVar17 = piVar3 + -0x34;
    piVar21 = piVar3 + -0x14;
    for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
      *piVar21 = *piVar17;
      piVar17 = piVar17 + 1;
      piVar21 = piVar21 + 1;
    }
    piVar3[2] = (&DAT_008b84c8)[*piVar3 * 2];
    piVar3[3] = (&DAT_008b84cc)[*piVar3 * 2];
    piVar3[4] = 0;
    FUN_0046ea80(piStack_42c);
    piStack_42c = (int *)((int)piStack_42c + 1);
    piVar3 = piVar3 + 0x4c;
  } while ((int)piStack_42c < 0x80);
  piStack_42c = param_1 + 0x2e02;
  piVar3 = param_1 + 0x2f02;
  fVar26 = 2.8026e-45;
  do {
    iVar16 = 0;
    if (0 < *piVar3) {
      piVar17 = piStack_42c;
      do {
        FUN_005076b0(*piVar17);
        iVar16 = iVar16 + 1;
        piVar17 = piVar17 + 1;
      } while (iVar16 < *piVar3);
    }
    piStack_42c = piStack_42c + 0x80;
    piVar3 = piVar3 + 1;
    fVar26 = (float)((int)fVar26 + -1);
  } while (fVar26 != 0.0);
  iVar10 = 0;
  iVar16 = 0;
  if (0 < *(int *)(DAT_008b82a0 + 0x140f4)) {
    iVar12 = 0;
    do {
      *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x5d8 + iVar12) = 0;
      iVar16 = iVar16 + 1;
      iVar12 = iVar12 + 0xfc8;
    } while (iVar16 < *(int *)(DAT_008b82a0 + 0x140f4));
  }
  if (DAT_00dd8048 != 1) {
    _memset(param_1 + 0x15a70,0,0x80);
    fVar26 = fStack_3f8;
    iVar16 = 0;
    if (0 < *(int *)((int)fStack_3f8 + 0x1b8)) {
      iVar12 = 0;
      do {
        *(undefined4 *)(iVar12 + 0x18 + *(int *)((int)fStack_3f8 + 0x1b4)) = 0;
        *(undefined4 *)(iVar12 + 0x1c + *(int *)((int)fStack_3f8 + 0x1b4)) = 0;
        iVar16 = iVar16 + 1;
        iVar12 = iVar12 + 0x84;
      } while (iVar16 < *(int *)((int)fStack_3f8 + 0x1b8));
      if (0 < *(int *)((int)fStack_3f8 + 0x1b8)) {
        do {
          FUN_00507730();
          iVar10 = iVar10 + 1;
        } while (iVar10 < *(int *)((int)fVar26 + 0x1b8));
      }
    }
    FUN_00518e90();
  }
  uVar6 = FUN_00624870();
  FUN_00404380(auStack_218,0x200,"temper = %3.2f, humidity = %3.2f, height = %3.2f fog_far = %d",
               (double)(float)param_1[0x31a8],(double)(float)param_1[0x31a9],
               (double)(float)param_1[0x31aa],uVar6);
  if (DAT_00dd8048 == 0) {
    iVar16 = 2;
    do {
      FUN_00518f80();
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  piStack_42c = (int *)0x0;
  if (0 < param_1[0x31d7]) {
    do {
      if (*(int *)(*(int *)(param_1[0x31de] + ((uint)piStack_42c >> 4) * 4) + 4 +
                  ((uint)piStack_42c & 0xf) * 0x298) != 0) break;
      piStack_42c = (int *)((int)piStack_42c + 1);
    } while ((int)piStack_42c < param_1[0x31d7]);
  }
  if ((int)piStack_42c < param_1[0x31d7]) {
    do {
      iVar16 = ((uint)piStack_42c & 0xf) * 0x298 +
               *(int *)(param_1[0x31de] + ((uint)piStack_42c >> 4) * 4);
      if ((*(int *)(iVar16 + 0x1ac) == 0) &&
         ((*(uint *)(*(int *)(iVar16 + 0x1b0) * 0xf0 + 0x90 + DAT_008b8560) & 0x1000) != 0)) {
        fStack_400 = (float)param_1[0x318e];
        uVar2 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        fVar26 = (float)param_1[0x318f];
        DAT_0085f3a0 = uVar2 * 0x343fd + 0x269ec3;
        fStack_408 = ((float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 2.0 +
                     (float)param_1[0x318c];
        fStack_3f8 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
        fStack_404 = (fStack_3f8 - 0.5) * 2.0 + (float)param_1[0x318d];
        fStack_3fc = fVar26;
        FUN_0042a180(&fStack_408,(float *)((int)register0x00000010 + -0x448),
                     (int *)((int)register0x00000010 + -0x434));
        *(float *)(iVar16 + 0x48) = fStack_408;
        *(float *)(iVar16 + 0x4c) = fStack_404;
        *(float *)(iVar16 + 0x50) = fVar9;
        *(float *)(iVar16 + 0x54) = fVar26;
        fStack_400 = fVar9;
        if (*(int **)(iVar16 + 0x254) != (int *)0x0) {
          (**(code **)(**(int **)(iVar16 + 0x254) + 0x60))();
        }
      }
      FUN_00474fd0(&piStack_42c);
    } while ((int)piStack_42c < param_1[0x31d7]);
  }
  uVar2 = *(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0);
  if ((uVar2 & 0x100) == 0) {
    if ((uVar2 & 1) == 0) {
      FUN_00503c40(*param_1);
      iVar10 = *(int *)(*(int *)(*param_1 + 0xd0) + 8) - *(int *)(*(int *)(*param_1 + 0xd0) + 4);
      iVar16 = iVar10 >> 0x1f;
      uVar2 = 0;
      if (iVar10 / 0x24 + iVar16 != iVar16) {
        iVar16 = 0;
        do {
          FUN_00503e20(*(int *)(*(int *)(*param_1 + 0xd0) + 4) + iVar16);
          uVar2 = uVar2 + 1;
          iVar16 = iVar16 + 0x24;
        } while (uVar2 < (uint)((*(int *)(*(int *)(*param_1 + 0xd0) + 8) -
                                *(int *)(*(int *)(*param_1 + 0xd0) + 4)) / 0x24));
      }
      FUN_004fe670(0xdcf460);
      FUN_00517b70();
    }
  }
  else {
    FUN_00517c20(param_1 + 0x2f74);
  }
  _DAT_00dd1084 = (int)uStack_3ec >> 0x1f;
  *(undefined1 *)((int)param_1 + 0xc5ed) = 0;
  DAT_00dd1080 = uStack_3ec;
  piVar3 = (int *)(param_1[0x2dfe] * 0x1d8 + 0x1cc + DAT_008b8594);
  iVar16 = 0;
  if (0 < *piVar3) {
    do {
      FUN_00488440(0xffffffec);
      iVar16 = iVar16 + 1;
    } while (iVar16 < *piVar3);
  }
  return;
}

