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
  float fVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [4];
  float *pfVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int unaff_ESI;
  int iVar18;
  int *piVar19;
  float *pfVar20;
  undefined4 *puVar21;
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
  float *pfStack_454;
  int *piStack_450;
  int **ppiStack_44c;
  undefined8 uStack_448;
  undefined4 uStack_430;
  int iStack_42c;
  uint uStack_428;
  float fStack_424;
  undefined1 auStack_420 [4];
  int *piStack_41c;
  undefined4 uStack_418;
  int *local_414;
  float fStack_410;
  float fStack_40c;
  int *piStack_408;
  float fStack_404;
  int *piStack_400;
  float fStack_3fc;
  float fStack_3f8;
  undefined4 uStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  float fStack_3e8;
  float fStack_3e4;
  int local_3e0;
  int local_3dc;
  undefined1 auStack_3d8 [4];
  uint uStack_3d4;
  undefined4 uStack_3d0;
  float fStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  float fStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  float fStack_3a4;
  float fStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  float fStack_390;
  float fStack_38c;
  undefined4 uStack_388;
  float fStack_380;
  float fStack_37c;
  undefined4 auStack_378 [12];
  float fStack_348;
  int *piStack_344;
  float fStack_340;
  int *piStack_33c;
  float fStack_338;
  float fStack_334;
  float afStack_330 [2];
  undefined1 auStack_328 [120];
  undefined1 auStack_2b0 [24];
  undefined1 auStack_298 [120];
  undefined1 auStack_220 [544];
  
  uStack_448 = 2.57636904470749e-317;
  FUN_0050ebf0();
  param_1[0x2f3a] = (&DAT_008b84c8)[param_1[0x2f38] * 2];
  param_1[0x2f3b] = (&DAT_008b84cc)[param_1[0x2f38] * 2];
  param_1[0x2f3e] = (&DAT_008b84c8)[param_1[0x2f3c] * 2];
  param_1[0x2f3f] = (&DAT_008b84cc)[param_1[0x2f3c] * 2];
  param_1[0x2f42] = (&DAT_008b84c8)[param_1[0x2f40] * 2];
  param_1[0x2f43] = (&DAT_008b84cc)[param_1[0x2f40] * 2];
  param_1[0x2f46] = (&DAT_008b84c8)[param_1[0x2f44] * 2];
  param_1[0x2f47] = (&DAT_008b84cc)[param_1[0x2f44] * 2];
  if ((DAT_00a6f330 != 0) && (iVar18 = 0, 0 < *(int *)(DAT_008b82a0 + 0x14148))) {
    do {
      uStack_448 = (double)CONCAT44(0x4f924d,(undefined4)uStack_448);
      FUN_00565bd0();
      iVar18 = iVar18 + 1;
    } while (iVar18 < *(int *)(DAT_008b82a0 + 0x14148));
  }
  uStack_448 = (double)CONCAT44(0x4f926c,(undefined4)uStack_448);
  FUN_004ed840();
  uStack_448 = (double)CONCAT44(0x4f9276,(undefined4)uStack_448);
  FUN_00429850();
  param_1[0x317a] = 0;
  local_3e0 = param_1[0x2dfe] * 0x1d8 + DAT_008b8594;
  iVar18 = *(int *)(DAT_008b82a0 + 0x14144) + param_1[0x2dff] * 0x38b0;
  local_3dc = iVar18;
  if (DAT_00dd8048 != 0) {
    uStack_448 = (double)CONCAT44(0x4f92c4,(undefined4)uStack_448);
    FUN_00475480();
  }
  piVar13 = (int *)(param_1[0x2dfe] * 0x1d8 + 0x1cc + DAT_008b8594);
  local_414 = (int *)0x0;
  if (0 < *(int *)(param_1[0x2dfe] * 0x1d8 + 0x1cc + DAT_008b8594)) {
    do {
      uStack_448 = (double)CONCAT44(0x4f9300,(undefined4)uStack_448);
      FUN_004fcfe0();
      local_414 = (int *)((int)local_414 + 1);
    } while ((int)local_414 < *piVar13);
  }
  if (*(char *)(iVar18 + 0x308) == '\0') {
    uStack_448 = (double)CONCAT44((int)&uStack_418 + 3,&local_414);
    uStack_418 = (float)((uint)uStack_418 & 0xffffff);
    local_414 = (int *)0x0;
    ppiStack_44c = (int **)0x4f9350;
    FUN_00565d30();
  }
  iVar17 = DAT_008b82a0;
  local_414 = *(int **)(DAT_008b82a0 + 0x6cc);
  if (*(int **)(DAT_008b82a0 + 0x140c4) <= local_414) {
    uStack_448 = (double)CONCAT44(local_414,"Hash vector failed at index %d");
    ppiStack_44c = (int **)0x4f9379;
    FUN_00455da0();
  }
  iVar12 = DAT_008b82a0;
  uStack_448 = (double)CONCAT44(local_414,0x4f938e);
  uVar3 = FUN_004a1f70();
  uVar4 = *(uint *)(iVar12 + 0x6cc);
  local_414 = (int *)((uVar3 & 0xf) * 0x5d28 +
                     *(int *)(*(int *)(iVar17 + 0x140b8) + ((int)uVar3 >> 4) * 4));
  if (*(uint *)(iVar12 + 0x140c4) <= uVar4) {
    uStack_448 = (double)CONCAT44(uVar4,"Hash vector failed at index %d");
    ppiStack_44c = (int **)0x4f93c8;
    FUN_00455da0();
  }
  uStack_448 = (double)CONCAT44(uVar4,0x4f93d3);
  uVar4 = FUN_004a1f70();
  uStack_3d4 = *(uint *)(*(int *)(*(int *)(iVar12 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x5334 +
                        (uVar4 & 0xf) * 0x5d28);
  uStack_448 = (double)CONCAT44(&uStack_3d0,0x4f9401);
  FUN_004e8da0();
  iVar12 = *(int *)(iVar18 + 0x39c) - *(int *)(iVar18 + 0x398);
  iVar17 = iVar12 >> 0x1f;
  uVar4 = 0;
  if (iVar12 / 0x298 + iVar17 != iVar17) {
    iVar17 = 0;
    do {
      uStack_448 = (double)CONCAT44(*(int *)(iVar18 + 0x398) + iVar17,uVar4);
      ppiStack_44c = (int **)0x4f944b;
      FUN_0050d260();
      uVar4 = uVar4 + 1;
      iVar17 = iVar17 + 0x298;
    } while (uVar4 < (uint)((*(int *)(iVar18 + 0x39c) - *(int *)(iVar18 + 0x398)) / 0x298));
  }
  iVar18 = 0;
  uVar4 = 0;
  if (0 < param_1[0x31d7]) {
    do {
      if (*(int *)(*(int *)(param_1[0x31de] + (uVar4 >> 4) * 4) + 4 + (uVar4 & 0xf) * 0x298) != 0)
      break;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < param_1[0x31d7]);
  }
  if ((int)uVar4 < param_1[0x31d7]) {
    do {
      *(uint *)(*(int *)(param_1[0x31de] + (uVar4 >> 4) * 4) + 0x14 + (uVar4 & 0xf) * 0x298) = uVar4
      ;
      uVar4 = uVar4 + 1;
      if ((int)uVar4 < param_1[0x31d7]) {
        do {
          if (*(int *)(*(int *)(param_1[0x31de] + (uVar4 >> 4) * 4) + 4 + (uVar4 & 0xf) * 0x298) !=
              0) break;
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < param_1[0x31d7]);
      }
    } while ((int)uVar4 < param_1[0x31d7]);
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
  _DAT_00dd1084 = (int)uStack_3d4 >> 0x1f;
  *(undefined4 *)(DAT_008b82a0 + 0x1ac) = 0xbf800000;
  DAT_00dd1080 = (float)uStack_3d4;
  piVar13 = (int *)(param_1[0x2dfe] * 0x1d8 + 0x1cc + DAT_008b8594);
  iVar17 = 0;
  if (0 < *piVar13) {
    iVar12 = 0;
    do {
      *(undefined4 *)(piVar13[1] + 0xc + iVar12) = 0;
      iVar17 = iVar17 + 1;
      iVar12 = iVar12 + 0x178;
    } while (iVar17 < *piVar13);
  }
  piVar13 = (int *)(param_1[0x2dfe] * 0x1d8 + 0x1cc + DAT_008b8594);
  if (0 < *(int *)(param_1[0x2dfe] * 0x1d8 + 0x1cc + DAT_008b8594)) {
    do {
      uStack_448 = -NAN;
      FUN_00488440();
      iVar18 = iVar18 + 1;
    } while (iVar18 < *piVar13);
  }
  iVar18 = local_3dc;
  uVar3 = (uint)uStack_3f4;
  uVar4 = (uint)uStack_418;
  uStack_418 = (float)CONCAT13(1,(undefined3)uStack_418);
  if (*(float *)(DAT_008b82a0 + 0x184) <= 0.0) {
    uStack_418 = (float)(uVar4 & 0xffffff);
  }
  fVar1 = (float)*(int *)(DAT_008b82a0 + 0x188);
  if (*(int *)(DAT_008b82a0 + 0x188) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  uStack_3f4 = (float)CONCAT13(1,(undefined3)uStack_3f4);
  if (fVar1 <= 0.0) {
    uStack_3f4 = (float)(uVar3 & 0xffffff);
  }
  uStack_448 = (double)CONCAT44(local_3dc + 0x381c,0x4f9675);
  FUN_00452fb0();
  uStack_448 = (double)CONCAT44(uStack_3d4,&uStack_3d0);
  ppiStack_44c = (int **)local_414;
  piStack_450 = (int *)0x4f968b;
  FUN_004e60c0();
  iVar17 = param_1[0x2dff] * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
  if ((*(uint *)(iVar17 + 0x140) & 0x100) == 0) {
    param_1[0x3179] = *(int *)(iVar18 + 0x274);
    param_1[0x3175] = *(int *)(iVar18 + 0x264);
    param_1[0x3176] = *(int *)(iVar18 + 0x268);
    param_1[0x3177] = *(int *)(iVar18 + 0x26c);
    param_1[0x3178] = *(int *)(iVar18 + 0x270);
    param_1[0x3171] = param_1[0x3175];
    param_1[0x3172] = param_1[0x3176];
    param_1[0x3173] = param_1[0x3177];
    param_1[0x3174] = param_1[0x3178];
  }
  else {
    uStack_448 = (double)CONCAT44(iVar17 + 0x278,0x4f96c6);
    FUN_00500270();
    if ((*(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0) & 0x200) !=
        0) {
      piStack_41c = (int *)0x0;
      if (DAT_00dd8048 == 0) {
        uVar4 = *(uint *)(DAT_008b82a0 + 0x6cc);
        if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar4) {
          uStack_448 = (double)CONCAT44(uVar4,"Hash vector failed at index %d");
          ppiStack_44c = (int **)0x4f9723;
          FUN_00455da0();
        }
        iVar18 = DAT_008b82a0;
        uStack_448 = (double)CONCAT44(uVar4,0x4f9734);
        FUN_004a1f70();
        uStack_448 = (double)CONCAT44(0x4f9757,(undefined4)uStack_448);
        iVar17 = FUN_00624870();
        local_414 = *(int **)(iVar18 + 0x6cc);
        if (*(int **)(iVar18 + 0x140c4) <= local_414) {
          uStack_448 = (double)CONCAT44(local_414,"Hash vector failed at index %d");
          ppiStack_44c = (int **)0x4f977c;
          FUN_00455da0();
          iVar18 = DAT_008b82a0;
        }
        uStack_448 = (double)CONCAT44(local_414,0x4f9791);
        FUN_004a1f70();
        uStack_448 = (double)CONCAT44(0x4f97b4,(undefined4)uStack_448);
        iVar12 = FUN_00624870();
        iVar15 = param_1[0x28a4] % 3;
        iVar18 = *(int *)(iVar18 + 4);
        local_414 = (int *)(iVar17 * 0x11 + iVar12 * 0x230b + iVar15 + iVar18 * 0x1b0b & 0x7fffff);
        piVar19 = (int *)(DAT_0085f4a0 - 1);
        piVar13 = (int *)(iVar17 * 0x13 + iVar12 * 0x16a1 + iVar15 + iVar18 * 0xf4d & 0x7fffff);
        piVar16 = (int *)(iVar17 * 0x1f + iVar12 * 0x19c9 + iVar15 + iVar18 * 0x1e6f & 0x7fffff);
        if (piVar19 < local_414) {
          local_414 = piVar19;
        }
        DAT_01d9e488 = DAT_01d9e488 & ~(uint)piVar19 | (uint)local_414;
        if (piVar19 < piVar13) {
          piVar13 = piVar19;
        }
        DAT_01d9e490 = DAT_01d9e490 & ~(uint)piVar19 | (uint)piVar13;
        if (piVar19 < piVar16) {
          piVar16 = piVar19;
        }
        DAT_01d9e48c = DAT_01d9e48c & ~(uint)piVar19 | (uint)piVar16;
        uVar5 = DAT_0085f3c8 - 1;
        uVar4 = param_1[0x28a4] % 3 + *(int *)(DAT_008b82a0 + 4) * 0x4abb + iVar12 * 0xb1 +
                iVar17 * 0x17;
        uVar3 = uStack_3d4;
        if (uVar5 < uStack_3d4) {
          uVar3 = uVar5;
        }
        DAT_01d9e498 = DAT_01d9e498 & ~(uVar5 * 0x10000000) | uVar3 << 0x1c;
      }
      else {
        uVar4 = (DAT_01d9a194 + 0x8a767) * 0x1ddcf5f + 0x2f784719;
        iVar18 = uVar4 * 0x1c13 + -0xd098556;
        iVar17 = iVar18 * 0x1ddcf5f + -0xd098556;
        local_414 = (int *)(uVar4 & 0x7fffff);
        piVar19 = (int *)(DAT_0085f4a0 - 1);
        piVar13 = (int *)(iVar18 * 0x1105 & 0x7fffff);
        piVar16 = (int *)(iVar17 * 0x1105 & 0x7fffff);
        if (piVar19 < local_414) {
          local_414 = piVar19;
        }
        DAT_01d9e488 = DAT_01d9e488 & ~(uint)piVar19 | (uint)local_414;
        if (piVar19 < piVar13) {
          piVar13 = piVar19;
        }
        DAT_01d9e490 = DAT_01d9e490 & ~(uint)piVar19 | (uint)piVar13;
        if (piVar19 < piVar16) {
          piVar16 = piVar19;
        }
        iVar18 = iVar17 * 0x1ddcf5f + -0xd098556;
        DAT_01d9e48c = DAT_01d9e48c & ~(uint)piVar19 | (uint)piVar16;
        uStack_3d0 = 0;
        uStack_3c8 = 0;
        uStack_3c4 = 0;
        uStack_3c0 = 0;
        uStack_3bc = 0;
        uStack_3b8 = 0;
        uStack_3b4 = 0;
        fStack_3b0 = 0.0;
        uStack_3ac = 0;
        uStack_3a8 = 0;
        fStack_3a0 = 0.0;
        uStack_39c = 0;
        uStack_398 = 0;
        uStack_394 = 0;
        uStack_3d4 = 3;
        fStack_3cc = (float)((uint)(iVar18 * 0x1105) % 0x3dc9) / 15817.0;
        iVar18 = iVar18 * 0x1ddcf5f + -0xd098556;
        fStack_3cc = fStack_3cc * 40.0 * fStack_3cc;
        uVar4 = (iVar18 * 0x1ddcf5f + -0xd098556) * 0x1105;
        fStack_3a4 = ((float)(uVar4 % 0x3dc9) / 15817.0) * 30.0 *
                     ((float)((uint)(iVar18 * 0x1105) % 0x3dc9) / 15817.0);
      }
      iVar18 = uVar4 * 0x1c13 + -0xd098556;
      if (uStack_3d4 == 7) {
        piStack_41c = (int *)0x1;
        uStack_3d4 = 3;
      }
      else if (fStack_3b0 <= 27.0) {
        if (((uStack_3d4 == 3) || (uStack_3d4 == 0xb)) &&
           ((float)((uint)(iVar18 * 0x1105) % 0x3dc9) / 15817.0 < 0.15)) {
          piStack_41c = (int *)0x1;
        }
      }
      else {
        piStack_41c = (int *)0x1;
      }
      uVar4 = uStack_3d4;
      uVar5 = DAT_0085f3b0 - 1;
      uVar3 = (uint)(piStack_41c != (int *)0x0);
      if (uVar5 < (piStack_41c != (int *)0x0)) {
        uVar3 = uVar5;
      }
      iVar18 = iVar18 * 0x1ddcf5f + -0xd098556;
      uVar14 = iVar18 * 0x1105;
      DAT_01d9e494 = (DAT_01d9e494 & ~(uVar5 * -0x80000000) | uVar3 << 0x1f) & ~(uVar5 * 0x40000000)
      ;
      uStack_430 = (int *)((float)(uVar14 % 0x3dc9) / 15817.0);
      auStack_420 = (undefined1  [4])(fStack_3cc * 0.01 + (float)uStack_430 * 0.3 + 0.15);
      if (piStack_41c == (int *)0x0) {
        if ((uStack_3d4 == 0xb) || (uStack_3d4 == 0xc)) {
          uVar14 = (iVar18 * 0x1ddcf5f + -0xd098556) * 0x1105;
          uStack_430 = (int *)((float)(uVar14 % 0x3dc9) / 15817.0);
          auStack_420 = (undefined1  [4])((float)auStack_420 - ((float)uStack_430 * 0.2 + 0.25));
        }
        else if (30.0 < fStack_3cc) {
          auStack_420 = (undefined1  [4])((float)auStack_420 + 0.2);
        }
      }
      else {
        uVar14 = (iVar18 * 0x1ddcf5f + -0xd098556) * 0x1105;
        uStack_430 = (int *)((float)(uVar14 % 0x3dc9) / 15817.0);
        auStack_420 = (undefined1  [4])((float)uStack_430 * 0.1 + 0.25 + (float)auStack_420);
      }
      if (0.0 <= (float)auStack_420) {
        if (1.0 < (float)auStack_420) {
          auStack_420 = (undefined1  [4])0x3f800000;
        }
      }
      else {
        auStack_420 = (undefined1  [4])0x0;
      }
      uStack_448 = (double)CONCAT44(auStack_420,0x4f9d6e);
      FUN_004ff180();
      iVar17 = uVar14 * 0x1c13 + -0xd098556;
      uStack_430 = (int *)((float)((uint)(iVar17 * 0x1105) % 0x3dc9) / 15817.0);
      uStack_448 = (double)CONCAT44(0x4f9dc9,(undefined4)uStack_448);
      iVar18 = FUN_00624870();
      fVar22 = (float10)0.9999998807907104;
      if (uVar4 == 0xb) {
        uVar3 = (iVar17 * 0x1ddcf5f + -0xd098556) * 0x1105;
        uStack_430 = (int *)((float)((float10)(uVar3 % 0x3dc9) / extraout_ST0) * 30.0);
        if ((float)uStack_430 <= 0.0) {
          uStack_448 = (double)CONCAT44(0x4f9e45,(undefined4)uStack_448);
          iVar18 = FUN_00624870();
          auStack_420 = (undefined1  [4])(iVar18 + 0x1e);
          fVar23 = extraout_ST0_01;
        }
        else {
          uStack_448 = (double)CONCAT44(0x4f9e36,(undefined4)uStack_448);
          iVar18 = FUN_00624870();
          auStack_420 = (undefined1  [4])(iVar18 + 0x1e);
          fVar23 = extraout_ST0_00;
        }
      }
      else {
        uVar3 = (iVar17 * 0x1ddcf5f + -0xd098556) * 0x1105;
        if (uVar4 == 0xc) {
          uStack_430 = (int *)((float)((float10)(uVar3 % 0x3dc9) / extraout_ST0) * 25.0);
          if ((float)uStack_430 <= 0.0) {
            uStack_448 = (double)CONCAT44(0x4f9ebc,(undefined4)uStack_448);
            iVar18 = FUN_00624870();
            auStack_420 = (undefined1  [4])(iVar18 + 0x19);
            fVar23 = extraout_ST0_03;
          }
          else {
            uStack_448 = (double)CONCAT44(0x4f9ead,(undefined4)uStack_448);
            iVar18 = FUN_00624870();
            auStack_420 = (undefined1  [4])(iVar18 + 0x19);
            fVar23 = extraout_ST0_02;
          }
        }
        else {
          uStack_430 = (int *)(float)((float10)(uVar3 % 0x3dc9) / extraout_ST0);
          local_414 = (int *)(((float)uStack_430 + 0.4) * 0.45 * fStack_3cc);
          uStack_448 = (double)(float)local_414;
          ppiStack_44c = (int **)0x4f9f09;
          fVar22 = (float10)FUN_00626f90();
          uStack_430 = (int *)(float)fVar22;
          uStack_448 = (double)CONCAT44(0x4f9f23,(undefined4)uStack_448);
          iVar17 = FUN_00624870();
          fVar23 = (float10)(float)local_414 - extraout_ST0_04;
          fVar22 = (float10)0.5;
          if ((NAN(fVar23) || NAN(fVar22)) || fVar23 < fVar22 == (fVar23 == fVar22)) {
            iVar17 = iVar17 + 1;
          }
          auStack_420 = (undefined1  [4])(iVar18 + iVar17);
          fVar23 = (float10)0;
          fVar22 = (float10)15817.0;
        }
      }
      if (0x41 < (int)auStack_420) {
        auStack_420 = (undefined1  [4])0x41;
      }
      uVar4 = DAT_0085f3e0 - 1;
      auVar6 = auStack_420;
      if (uVar4 < (uint)auStack_420) {
        auVar6 = (undefined1  [4])uVar4;
      }
      iVar18 = uVar3 * 0x1c13 + -0xd098556;
      uVar3 = DAT_01d9e498 & ~(uVar4 * 0x4000);
      uStack_430 = (int *)(fStack_3a0 * 0.35 + fStack_3cc + fStack_3a4 * 0.35);
      fVar24 = (float10)(float)uStack_430;
      fVar25 = fVar23;
      if ((fVar23 <= fVar24) && (fVar25 = fVar24, (float10)50.0 <= fVar24)) {
        fVar25 = (float10)50.0;
      }
      local_414 = (int *)(float)fVar25;
      auStack_420 = (undefined1  [4])
                    ((float)((float10)((uint)(iVar18 * 0x1105) % 0x3dc9) / fVar22) * 15.0 + 10.0 +
                    (float)local_414);
      if (piStack_41c != (int *)0x0) {
        auStack_420 = (undefined1  [4])((float)auStack_420 * 0.6);
      }
      if ((float10)(float)auStack_420 <= fVar23) {
        uStack_448 = (double)CONCAT44(0x4fa063,(undefined4)uStack_448);
        uVar5 = FUN_00624870();
        fVar22 = extraout_ST0_06;
      }
      else {
        uStack_448 = (double)CONCAT44(0x4fa05a,(undefined4)uStack_448);
        uVar5 = FUN_00624870();
        fVar22 = extraout_ST0_05;
      }
      if ((int)uVar5 < 0) {
        uVar5 = 0;
      }
      else if (0x7f < (int)uVar5) {
        uVar5 = 0x7f;
      }
      if (uVar4 < uVar5) {
        uVar5 = uVar4;
      }
      DAT_0086c2a4 = (iVar18 * 0x1ddcf5f + -0xd098556) * 0x1105;
      DAT_01d9e498 = (uVar3 | (int)auVar6 << 0xe) & ~(uVar4 * 0x80) | uVar5 << 7;
      uStack_430 = (int *)((float)((float10)(DAT_0086c2a4 % 0x3dc9) / fVar22) * 0.2 + 0.8);
      uStack_448 = (double)CONCAT44(&uStack_430,0x4fa0f4);
      FUN_004ff260();
    }
    iStack_42c = 0;
    param_1[0x3171] = 0;
    param_1[0x3172] = 0;
    uVar4 = DAT_0085f3f8 - 1U & DAT_01d9e494;
    fVar1 = (float)(int)uVar4;
    if ((int)uVar4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    param_1[0x3173] = (int)fVar1;
    uStack_430 = (int *)(DAT_01d9e494 >> 10 & DAT_0085f3f8 - 1U);
    param_1[0x3174] = (int)(float)(int)uStack_430;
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
  uStack_448 = (double)CONCAT44(param_1 + 0x15a4c,0x4fa272);
  FUN_00452fb0();
  fStack_380 = (float)param_1[0x3175] - 50.0;
  uStack_448 = (double)CONCAT44(&DAT_008113bc,&fStack_390);
  ppiStack_44c = (int **)&fStack_380;
  fStack_37c = (float)param_1[0x3176] - 50.0;
  auStack_378[0] = 0xc2200000;
  fStack_390 = (float)param_1[0x3177] + 50.0;
  fStack_38c = (float)param_1[0x3178] + 50.0;
  uStack_388 = 0x43480000;
  piStack_450 = (int *)0x4fa2ed;
  FUN_00429000();
  if ((*(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0) & 0x100) == 0)
  {
    uVar4 = 0;
    if (0 < param_1[0x31d7]) {
      do {
        if (*(int *)(*(int *)(param_1[0x31de] + (uVar4 >> 4) * 4) + 4 + (uVar4 & 0xf) * 0x298) != 0)
        break;
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < param_1[0x31d7]);
    }
    if ((int)uVar4 < param_1[0x31d7]) {
      do {
        iVar18 = (uVar4 & 0xf) * 0x298 + *(int *)(param_1[0x31de] + (uVar4 >> 4) * 4);
        if ((*(int *)(iVar18 + 0x1ac) == 0) && (-1 < *(int *)(iVar18 + 0x1b0))) {
          iVar17 = *(int *)(iVar18 + 0x1b0) * 0xf0 + DAT_008b8560;
          fStack_3f8 = fStack_3e4;
          fStack_404 = *(float *)(iVar18 + 0x38) * *(float *)(iVar17 + 0xd8) +
                       *(float *)(iVar17 + 0xd0) * *(float *)(iVar18 + 0x18) +
                       *(float *)(iVar18 + 0x28) * *(float *)(iVar17 + 0xd4) +
                       *(float *)(iVar18 + 0x48);
          fVar1 = *(float *)(iVar18 + 0x3c) * *(float *)(iVar17 + 0xd8) +
                  *(float *)(iVar18 + 0x2c) * *(float *)(iVar17 + 0xd4) +
                  *(float *)(iVar18 + 0x1c) * *(float *)(iVar17 + 0xd0) + *(float *)(iVar18 + 0x4c);
          fStack_3fc = *(float *)(iVar18 + 0x40) * *(float *)(iVar17 + 0xd8) +
                       *(float *)(iVar18 + 0x30) * *(float *)(iVar17 + 0xd4) +
                       *(float *)(iVar18 + 0x20) * *(float *)(iVar17 + 0xd0) +
                       *(float *)(iVar18 + 0x50);
          fStack_3f0 = fStack_404 - *(float *)(iVar17 + 0xe0);
          fStack_3ec = fVar1 - *(float *)(iVar17 + 0xe0);
          fStack_404 = fStack_404 + *(float *)(iVar17 + 0xe0);
          piStack_400 = (int *)(fVar1 + *(float *)(iVar17 + 0xe0));
          if (fStack_3f0 <= (float)param_1[0x3171]) {
            fVar1 = fStack_3f0;
          }
          else {
            fVar1 = (float)param_1[0x3171];
          }
          param_1[0x3171] = (int)fVar1;
          if (fStack_3ec <= (float)param_1[0x3172]) {
            fVar1 = fStack_3ec;
          }
          else {
            fVar1 = (float)param_1[0x3172];
          }
          param_1[0x3172] = (int)fVar1;
          if ((float)param_1[0x3173] <= fStack_404) {
            fVar1 = fStack_404;
          }
          else {
            fVar1 = (float)param_1[0x3173];
          }
          param_1[0x3173] = (int)fVar1;
          uStack_430 = (int *)param_1[0x3174];
          if ((float)uStack_430 <= (float)piStack_400) {
            local_414 = piStack_400;
          }
          else {
            local_414 = uStack_430;
          }
          param_1[0x3174] = (int)local_414;
          fStack_3e8 = fStack_3fc;
        }
        uVar4 = uVar4 + 1;
        if ((int)uVar4 < param_1[0x31d7]) {
          do {
            if (*(int *)(*(int *)(param_1[0x31de] + (uVar4 >> 4) * 4) + 4 + (uVar4 & 0xf) * 0x298)
                != 0) break;
            uVar4 = uVar4 + 1;
          } while ((int)uVar4 < param_1[0x31d7]);
        }
      } while ((int)uVar4 < param_1[0x31d7]);
    }
  }
  uStack_448 = (double)CONCAT44(param_1[0x2dfe],param_1[0x2dff]);
  ppiStack_44c = (int **)0x4fa565;
  FUN_004f26c0();
  piStack_41c = (int *)param_1[0x31b1];
  iVar18 = param_1[0x31af] * 0x15c + DAT_008b857c;
  if (((*(byte *)(local_3dc + 0x140) & 1) != 0) && (0.01 <= (float)piStack_41c)) {
    piStack_41c = (int *)0x3c23d70a;
  }
  iVar17 = *param_1;
  *(undefined4 *)(iVar17 + 0xfc) = 0;
  *(undefined1 *)(iVar17 + 0x108) = 1;
  if ((float)piStack_41c <= 0.0001) {
    local_414 = (int *)0x38d1b717;
  }
  else {
    local_414 = piStack_41c;
  }
  local_414 = (int *)(1.0 / (float)local_414);
  if (0.0 <= (float)local_414) {
    if (!NAN((float)local_414) && 10000.0 < (float)local_414 != ((float)local_414 == 10000.0)) {
      local_414 = (int *)0x461c4000;
    }
  }
  else {
    local_414 = (int *)0x0;
  }
  *(int **)(iVar17 + 0x100) = local_414;
  *(undefined4 *)(iVar17 + 0x104) = *(undefined4 *)(iVar18 + 0x154);
  *(int **)(iVar17 + 0x10c) = piStack_41c;
  if ((float)param_1[0x31b1] <= 0.0001) {
    fVar1 = 0.0001;
  }
  else {
    fVar1 = (float)param_1[0x31b1];
  }
  local_414 = (int *)(1.0 / fVar1);
  if (0.0 <= (float)local_414) {
    if (!(NAN((float)local_414) || 10000.0 < (float)local_414 == ((float)local_414 == 10000.0))) {
      local_414 = (int *)0x461c4000;
    }
  }
  else {
    local_414 = (int *)0x0;
  }
  param_1[0x31b0] = (int)local_414;
  if (uStack_418._3_1_ == '\0') {
    if (uStack_3f4._3_1_ != '\0') goto LAB_004fa6cb;
  }
  else {
    param_1[0x31b0] = *(int *)(DAT_008b82a0 + 0x184);
    if (uStack_3f4._3_1_ != '\0') {
LAB_004fa6cb:
      *(undefined4 *)(param_1[0x31af] * 0x15c + 0x154 + DAT_008b857c) =
           *(undefined4 *)(DAT_008b82a0 + 0x188);
    }
    uStack_430 = (int *)0x3f800000;
    uStack_448 = (double)CONCAT44(*(int *)(DAT_008b829c + 0xc6bc) * 0x15c + 0x154 + DAT_008b857c,
                                  DAT_008b829c + 0xc6c0);
    ppiStack_44c = (int **)&uStack_430;
    piStack_450 = (int *)0x4fa728;
    FUN_004fcd70();
    param_1[0x31b1] = *(int *)(*param_1 + 0x10c);
  }
  uStack_448 = (double)CONCAT44(param_1 + 0x3179,&uStack_430);
  ppiStack_44c = (int **)0x41200000;
  uStack_430 = (int *)0xff334455;
  piStack_450 = (int *)0xc0a00000;
  pfStack_454 = (float *)0x4fa769;
  FUN_004fce40();
  uStack_448 = (double)CONCAT44(param_1[0x31b1],param_1[0x31af]);
  ppiStack_44c = *(int ***)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0);
  piStack_450 = param_1 + 0x3193;
  pfStack_454 = (float *)(param_1 + 0x3192);
  FUN_004f1f40(*param_1);
  uStack_448 = 1.91005412826615e-313;
  piVar13 = (int *)FUN_0044b400();
  piVar13[4] = 1;
  uStack_448 = (double)CONCAT44(iVar18,0x4fa7d2);
  FUN_0043d1e0();
  uStack_448 = (double)CONCAT44(0x4fa7d9,(undefined4)uStack_448);
  iVar12 = FUN_0041c2b0();
  uStack_448 = 13510798892552152.0;
  FUN_004dbfc0();
  *(uint *)(iVar12 + 600) = *(uint *)(iVar12 + 600) & 0xfffeffff;
  iVar17 = piVar13[0x42];
  if (iVar17 == 0) {
    local_414 = (int *)0x0;
  }
  else {
    local_414 = (int *)(piVar13[0x44] - iVar17 >> 2);
  }
  piStack_41c = (int *)piVar13[0x43];
  uStack_430 = (int *)iVar12;
  if ((int *)((int)piStack_41c - iVar17 >> 2) < local_414) {
    *piStack_41c = iVar12;
    piVar13[0x43] = (int)(piStack_41c + 1);
  }
  else {
    uStack_448 = (double)CONCAT44(&uStack_430,1);
    piStack_450 = (int *)0x4fa84d;
    ppiStack_44c = (int **)piStack_41c;
    FUN_00438900();
  }
  uStack_448 = (double)CONCAT44(0x4fa856,(undefined4)uStack_448);
  (**(code **)(*piVar13 + 0x10))();
  iStack_42c = ((&DAT_008b84cc)[*(int *)(DAT_008b82a0 + 0x14390) * 2] -
               *(int *)(DAT_008b82a0 + 0x1439c)) -
               (uint)((uint)(&DAT_008b84c8)[*(int *)(DAT_008b82a0 + 0x14390) * 2] <
                     *(uint *)(DAT_008b82a0 + 0x14398));
  uStack_430 = (int *)(float)((float10)CONCAT44(iStack_42c,
                                                (&DAT_008b84c8)
                                                [*(int *)(DAT_008b82a0 + 0x14390) * 2] -
                                                *(uint *)(DAT_008b82a0 + 0x14398)) /
                             (float10)100000.0);
  uStack_448 = (double)CONCAT44(0x4fa8a8,(undefined4)uStack_448);
  iVar17 = FUN_00624870();
  uStack_430 = (int *)(float)(extraout_ST1 -
                             extraout_ST0_07 * (float10)(iVar17 % 0x18 + -0xc) * (float10)15.0);
  uStack_448 = (double)CONCAT44(&uStack_430,0x4fa8d4);
  FUN_00423f10();
  uStack_430 = (int *)0x4cbebc20;
  uStack_448 = (double)CONCAT44(1,&uStack_430);
  ppiStack_44c = (int **)0x4fa8ee;
  (**(code **)(*piVar13 + 0x18))();
  *(int **)(*param_1 + 0x88) = piVar13;
  if (DAT_008b8270 != 0) {
    if ((*(byte *)((int)fStack_3e4 + 0x140) & 1) == 0) {
      ppiStack_44c = (int **)&DAT_007c34bc;
      piStack_450 = (int *)0x4fa94f;
      cVar2 = FUN_00453120();
      if (cVar2 != '\0') {
        piStack_450 = (int *)0x4fa959;
        ppiStack_44c = (int **)(iVar18 + 0xa0);
        FUN_00431320();
      }
    }
    else {
      ppiStack_44c = (int **)0x811cb4;
      piStack_450 = (int *)0x4fa91f;
      FUN_00452e60();
      ppiStack_44c = (int **)auStack_298;
      piStack_450 = (int *)0x4fa92c;
      FUN_00431320();
      ppiStack_44c = (int **)0x4fa93b;
      FUN_00452ed0();
    }
  }
  if ((*(uint *)(param_1[0x2dff] * 0x38b0 + 0x140 + *(int *)(DAT_008b82a0 + 0x14144)) & 0x100) == 0)
  {
    ppiStack_44c = (int **)(param_1 + 0x2f53);
    piStack_450 = param_1 + 0x2f54;
    pfStack_454 = (float *)param_1[0x2dff];
    FUN_004f41f0();
  }
  else {
    iVar18 = *param_1;
    _DAT_02d31540 = *(undefined4 *)(iVar18 + 0x68);
    _DAT_02d31544 = *(undefined4 *)(iVar18 + 0x6c);
    _DAT_02d31548 = *(undefined4 *)(iVar18 + 0x70);
    _DAT_02d3154c = *(undefined4 *)(iVar18 + 0x74);
    iVar18 = param_1[0x3192];
    _DAT_02d31560 = *(undefined4 *)(iVar18 + 4);
    _DAT_02d31564 = *(undefined4 *)(iVar18 + 8);
    _DAT_02d31568 = *(undefined4 *)(iVar18 + 0xc);
    _DAT_02d3156c = *(undefined4 *)(iVar18 + 0x10);
    piVar13 = (int *)((int)fStack_3e4 + 0x35a4);
    piStack_41c = (int *)CONCAT31(piStack_41c._1_3_,1);
    ppiStack_44c = (int **)0x4fa9f8;
    (**(code **)(*(int *)((int)fStack_3e4 + 0x35a4) + 4))();
    ppiStack_44c = (int **)0x4faa01;
    cVar2 = (**(code **)(*piVar13 + 0x5c))();
    if (cVar2 == '\0') {
      iVar18 = param_1[0x2dff] * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
      if ((*(uint *)(iVar18 + 0x140) & 0x100) != 0) {
        piVar13 = (int *)(iVar18 + 0x35a4);
        ppiStack_44c = (int **)0x4faa36;
        (**(code **)(*piVar13 + 4))();
        piStack_450 = (int *)0x4faa42;
        ppiStack_44c = (int **)piVar13;
        FUN_004fedf0();
      }
      piStack_41c = (int *)((uint)piStack_41c & 0xffffff00);
    }
    pfStack_454 = (float *)*param_1;
    ppiStack_44c = (int **)piStack_41c;
    piStack_450 = param_1 + 0x2f78;
    FUN_00510ee0();
  }
  if (DAT_00dd8048 != 1) {
    iVar18 = (int)fStack_3e4 + 0x36d8;
    ppiStack_44c = (int **)0x4faa9d;
    (**(code **)(*(int *)((int)fStack_3e4 + 0x36d8) + 4))();
    piStack_450 = (int *)0x4faaab;
    ppiStack_44c = (int **)iVar18;
    FUN_005101f0();
    ppiStack_44c = (int **)0x4faab2;
    FUN_00502880();
    uVar4 = *(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0);
    if (((uVar4 & 0x200) != 0) && ((uVar4 & 0x100) != 0)) {
      ppiStack_44c = (int **)0x4faaf1;
      iVar18 = FUN_00501750();
      if (iVar18 < 0xb) {
        piVar13 = (int *)param_1[0x31ee];
        if (piVar13 != (int *)0x0) {
          iVar18 = param_1[0x31f0];
          iVar17 = *piVar13;
          piVar16 = piVar13;
          while (iVar17 != 0) {
            piVar16 = (int *)*piVar16;
            iVar17 = *piVar16;
          }
          *piVar16 = *(int *)(iVar18 + 0x10);
          *(int **)(iVar18 + 0x10) = piVar13;
          param_1[0x31ee] = 0;
          param_1[0x31ef] = 0;
          param_1[0x31f1] = 0;
        }
        piVar13 = (int *)param_1[0x31f2];
        if (piVar13 != (int *)0x0) {
          iVar18 = param_1[0x31f4];
          iVar17 = *piVar13;
          piVar16 = piVar13;
          while (iVar17 != 0) {
            piVar16 = (int *)*piVar16;
            iVar17 = *piVar16;
          }
          *piVar16 = *(int *)(iVar18 + 0x10);
          *(int **)(iVar18 + 0x10) = piVar13;
          param_1[0x31f2] = 0;
          param_1[0x31f3] = 0;
          param_1[0x31f5] = 0;
        }
        iVar18 = param_1[0x31f6];
        if (iVar18 != 0) {
          iVar17 = param_1[0x31f8];
          piVar13 = (int *)(iVar18 + 0x10);
          iVar12 = *piVar13;
          iVar15 = iVar18;
          while (iVar12 != 0) {
            iVar15 = *piVar13;
            piVar13 = (int *)(iVar15 + 0x10);
            iVar12 = *(int *)(iVar15 + 0x10);
          }
          *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)(iVar17 + 0x10);
          *(int *)(iVar17 + 0x10) = iVar18;
          param_1[0x31f6] = 0;
          param_1[0x31f7] = 0;
          param_1[0x31f9] = 0;
        }
      }
      else {
        piStack_450 = *(int **)(*param_1 + 100);
        ppiStack_44c = (int **)0x3;
        pfStack_454 = (float *)0x4fab06;
        FUN_005113c0();
        ppiStack_44c = (int **)0x4fab0d;
        FUN_00502880();
        ppiStack_44c = *(int ***)(*param_1 + 100);
        piStack_450 = (int *)0x4fab1b;
        FUN_005025f0();
      }
    }
    piStack_450 = (int *)0x4faba6;
    ppiStack_44c = (int **)(param_1 + 0x31e3);
    FUN_0050e350();
    param_1[0x28a5] = 0x80;
    uStack_418 = ((float)param_1[0x3178] - (float)param_1[0x3176]) * 0.5;
    fStack_3f8 = 0.0;
    uStack_3f4 = 0.0;
    if ((*(uint *)((int)fStack_3e4 + 0x140) & 0x100) != 0) {
      fStack_3f8 = ((float)param_1[0x3177] - (float)param_1[0x3175]) * 0.5 + (float)param_1[0x3175];
      uStack_3f4 = (float)param_1[0x3176] + uStack_418;
    }
    piStack_41c = (int *)0x0;
    fStack_424 = (float)((float10)500.0 + (float10)0.0);
    pfVar9 = (float *)(param_1 + 0x2b0);
    do {
      ppiStack_44c = (int **)auStack_3d8;
      piStack_450 = (int *)0x4fac5a;
      pfVar7 = (float *)FUN_00414630();
      pfVar20 = pfVar9 + -0xc;
      for (iVar18 = 0xc; iVar18 != 0; iVar18 = iVar18 + -1) {
        *pfVar20 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar20 = pfVar20 + 1;
      }
      uVar4 = (uint)piStack_41c & 0x80000007;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
      }
      fStack_338 = (float)(int)(uVar4 + 1);
      fStack_334 = (float)(((int)((int)piStack_41c + ((int)piStack_41c >> 0x1f & 7U)) >> 3) + 1);
      piStack_41c = (int *)((int)piStack_41c + 1);
      *(undefined1 *)(pfVar9 + 0x3e) = 1;
      fStack_40c = fStack_338 + fStack_3f8;
      *pfVar9 = fStack_40c;
      piStack_408 = (int *)(fStack_334 + uStack_3f4);
      pfVar9[1] = (float)piStack_408;
      fStack_404 = fStack_424;
      pfVar9[2] = fStack_424;
      pfVar9[3] = (float)piStack_400;
      pfVar9 = pfVar9 + 0x4c;
    } while ((int)piStack_41c < 0x80);
    ppiStack_44c = (int **)0x4fad19;
    FUN_004e6ae0();
  }
  if (DAT_008619a4 != 0) {
    ppiStack_44c = (int **)0x811c9c;
    piStack_450 = (int *)0x4fad38;
    piVar13 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))();
    piStack_450 = param_1 + 0x2dff;
    pfStack_454 = (float *)0x4fad48;
    piVar13 = (int *)(**(code **)(*piVar13 + 0x20))();
    pfStack_454 = (float *)&DAT_0080decc;
    (**(code **)(*piVar13 + 0x28))();
  }
  uVar4 = 0;
  local_3e0 = 0;
  if (0 < param_1[0x31d7]) {
    do {
      if (*(int *)(*(int *)(param_1[0x31de] + (uVar4 >> 4) * 4) + 4 + (uVar4 & 0xf) * 0x298) != 0)
      break;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < param_1[0x31d7]);
  }
  if ((int)uVar4 < param_1[0x31d7]) {
    do {
      iVar12 = (uVar4 & 0xf) * 0x298;
      iVar17 = (uVar4 >> 4) * 4;
      iVar18 = *(int *)(param_1[0x31de] + iVar17);
      if ((*(int *)(iVar18 + 0x1ac + iVar12) == 1) &&
         (uStack_428 = *(uint *)(iVar18 + 0x244 + iVar12), uStack_428 < 0x80)) {
        iVar18 = *(int *)(param_1[0x31de] + iVar17);
        fStack_40c = 0.0;
        piStack_408 = (int *)0x0;
        fStack_404 = 1.0;
        param_1[uStack_428 * 0x4c + 0x2b0] = *(int *)(iVar18 + 0x48 + iVar12);
        param_1[uStack_428 * 0x4c + 0x2b1] = *(int *)(iVar18 + 0x4c + iVar12);
        param_1[uStack_428 * 0x4c + 0x2b2] = *(int *)(iVar18 + 0x50 + iVar12);
        param_1[uStack_428 * 0x4c + 0x2b3] = *(int *)(iVar18 + iVar12 + 0x54);
        piVar13 = (int *)(*(int *)(iVar17 + param_1[0x31de]) + 0x18 + iVar12);
        piVar16 = param_1 + uStack_428 * 0x4c + 0x2a4;
        for (iVar18 = 0xc; iVar18 != 0; iVar18 = iVar18 + -1) {
          *piVar16 = *piVar13;
          piVar13 = piVar13 + 1;
          piVar16 = piVar16 + 1;
        }
        piVar13 = param_1 + uStack_428 * 0x4c + 0x2a4;
        piVar16 = param_1 + uStack_428 * 0x4c + 0x2b4;
        for (iVar18 = 0x10; iVar18 != 0; iVar18 = iVar18 + -1) {
          *piVar16 = *piVar13;
          piVar13 = piVar13 + 1;
          piVar16 = piVar16 + 1;
        }
        param_1[uStack_428 * 0x4c + 700] = 0;
        param_1[uStack_428 * 0x4c + 0x2bd] = 0;
        param_1[uStack_428 * 0x4c + 0x2be] = 0x3f800000;
        param_1[uStack_428 * 0x4c + 0x2bf] = (int)piStack_400;
        fStack_3f8 = (float)param_1[uStack_428 * 0x4c + 0x2b9] *
                     (float)param_1[uStack_428 * 0x4c + 0x2be] -
                     (float)param_1[uStack_428 * 0x4c + 0x2ba] *
                     (float)param_1[uStack_428 * 0x4c + 0x2bd];
        uStack_3f4 = (float)param_1[uStack_428 * 0x4c + 0x2ba] *
                     (float)param_1[uStack_428 * 0x4c + 700] -
                     (float)param_1[uStack_428 * 0x4c + 0x2b8] *
                     (float)param_1[uStack_428 * 0x4c + 0x2be];
        param_1[uStack_428 * 0x4c + 0x2b4] = (int)fStack_3f8;
        param_1[uStack_428 * 0x4c + 0x2b5] = (int)uStack_3f4;
        fStack_3f0 = (float)param_1[uStack_428 * 0x4c + 0x2b8] *
                     (float)param_1[uStack_428 * 0x4c + 0x2bd] -
                     (float)param_1[uStack_428 * 0x4c + 700] *
                     (float)param_1[uStack_428 * 0x4c + 0x2b9];
        param_1[uStack_428 * 0x4c + 0x2b6] = (int)fStack_3f0;
        param_1[uStack_428 * 0x4c + 0x2b7] = (int)fStack_3ec;
        ppiStack_44c = (int **)0x4faf59;
        FUN_0040f340();
        param_1[uStack_428 * 0x4c + 0x2b8] =
             (int)((float)param_1[uStack_428 * 0x4c + 0x2bd] *
                   (float)param_1[uStack_428 * 0x4c + 0x2b6] -
                  (float)param_1[uStack_428 * 0x4c + 0x2be] *
                  (float)param_1[uStack_428 * 0x4c + 0x2b5]);
        param_1[uStack_428 * 0x4c + 0x2b9] =
             (int)((float)param_1[uStack_428 * 0x4c + 0x2b4] *
                   (float)param_1[uStack_428 * 0x4c + 0x2be] -
                  (float)param_1[uStack_428 * 0x4c + 700] *
                  (float)param_1[uStack_428 * 0x4c + 0x2b6]);
        uStack_430 = (int *)((float)param_1[uStack_428 * 0x4c + 0x2b5] *
                             (float)param_1[uStack_428 * 0x4c + 700] -
                            (float)param_1[uStack_428 * 0x4c + 0x2b4] *
                            (float)param_1[uStack_428 * 0x4c + 0x2bd]);
        param_1[uStack_428 * 0x4c + 0x2ba] = (int)uStack_430;
        param_1[uStack_428 * 0x4c + 699] = iStack_42c;
        piVar13 = param_1 + uStack_428 * 0x4c + 0x2b4;
        piVar16 = param_1 + uStack_428 * 0x4c + 0x2c4;
        for (iVar18 = 0x10; iVar18 != 0; iVar18 = iVar18 + -1) {
          *piVar16 = *piVar13;
          piVar13 = piVar13 + 1;
          piVar16 = piVar16 + 1;
        }
        piVar13 = param_1 + uStack_428 * 0x4c + 0x2c4;
        piVar16 = param_1 + uStack_428 * 0x4c + 0x2d4;
        for (iVar18 = 0x10; iVar18 != 0; iVar18 = iVar18 + -1) {
          *piVar16 = *piVar13;
          piVar13 = piVar13 + 1;
          piVar16 = piVar16 + 1;
        }
        *(undefined1 *)(param_1 + uStack_428 * 0x4c + 0x2ee) = 0;
        if (DAT_008619a4 != 0) {
          ppiStack_44c = (int **)&uStack_428;
          piStack_450 = (int *)0x4fb059;
          (**(code **)(PTR_vftable_008617a0 + 0x20))();
        }
        local_3e0 = local_3e0 + 1;
      }
      uVar4 = uVar4 + 1;
      if ((int)uVar4 < param_1[0x31d7]) {
        do {
          if (*(int *)(*(int *)(param_1[0x31de] + (uVar4 >> 4) * 4) + 4 + (uVar4 & 0xf) * 0x298) !=
              0) break;
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < param_1[0x31d7]);
      }
    } while ((int)uVar4 < param_1[0x31d7]);
  }
  if (DAT_008619a4 != 0) {
    ppiStack_44c = (int **)0x811c7c;
    piStack_450 = (int *)0x4fb0b8;
    piVar13 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))();
    piStack_450 = param_1 + 0x2dff;
    pfStack_454 = (float *)0x4fb0c8;
    piVar13 = (int *)(**(code **)(*piVar13 + 0x20))();
    pfStack_454 = (float *)&DAT_0080decc;
    piVar13 = (int *)(**(code **)(*piVar13 + 0x28))();
    piVar13 = (int *)(**(code **)(*piVar13 + 0x20))(&fStack_3ec);
    (**(code **)(*piVar13 + 0x28))(&DAT_007bf1fc);
  }
  fStack_424 = 0.0;
  if (0 < param_1[0x31d7]) {
    do {
      if (*(int *)(*(int *)(param_1[0x31de] + ((uint)fStack_424 >> 4) * 4) + 4 +
                  ((uint)fStack_424 & 0xf) * 0x298) != 0) break;
      fStack_424 = (float)((int)fStack_424 + 1);
    } while ((int)fStack_424 < param_1[0x31d7]);
  }
  if ((int)fStack_424 < param_1[0x31d7]) {
    do {
      fVar1 = fStack_424;
      iVar17 = ((uint)fStack_424 & 0xf) * 0x298;
      iVar18 = ((uint)fStack_424 >> 4) * 4;
      *(undefined4 *)(*(int *)(iVar18 + param_1[0x31de]) + 0x254 + iVar17) = 0;
      if (((DAT_008619a4 == 0) &&
          (piStack_41c = (int *)(*(int *)(iVar18 + param_1[0x31de]) + iVar17),
          piStack_41c[0x6b] == 4)) &&
         ((*(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0) & 0x100)
          != 0)) {
        iVar18 = 0;
        if (0 < DAT_008b8578) {
          do {
            ppiStack_44c = (int **)(piStack_41c + 0x6d);
            piStack_450 = (int *)0x4fb1c9;
            cVar2 = FUN_00453140();
            if (cVar2 != '\0') goto LAB_004fb1de;
            iVar18 = iVar18 + 1;
          } while (iVar18 < DAT_008b8578);
        }
        iVar18 = 0;
LAB_004fb1de:
        piStack_450 = (int *)piStack_41c[0x91];
        ppiStack_44c = (int **)0x0;
        pfStack_454 = (float *)(piStack_41c + 0x56);
        FUN_005052b0(iVar18,piStack_41c + 6);
        fStack_424 = fVar1;
      }
      else {
        iVar12 = *(int *)(iVar18 + param_1[0x31de]) + iVar17;
        if (*(int *)(*(int *)(iVar18 + param_1[0x31de]) + 0x1ac + iVar17) == 4) {
          iVar18 = 0;
          if (0 < DAT_008b8578) {
            do {
              ppiStack_44c = (int **)(iVar12 + 0x1b4);
              piStack_450 = (int *)0x4fb245;
              cVar2 = FUN_00453140();
              if (cVar2 != '\0') goto LAB_004fb25a;
              iVar18 = iVar18 + 1;
            } while (iVar18 < DAT_008b8578);
          }
          iVar18 = 0;
LAB_004fb25a:
          iVar17 = *(int *)(iVar12 + 0x244);
          iVar15 = iVar18 * 0xa8 + DAT_008b8574;
          if ((iVar17 < 0) || (*(int *)(iVar15 + 0x98) <= iVar17)) {
            *(int *)(iVar12 + 0x244) = iVar17 % *(int *)(iVar15 + 0x98);
          }
          if ((((*(uint *)(iVar15 + 0x90) & 0x80000) == 0) && (DAT_008b8270 != 0)) &&
             (((*(uint *)(iVar15 + 0x90) & 0x680000) != 0 &&
              (piStack_450 = *(int **)(iVar12 + 0x244),
              0 < *(int *)(*(int *)((int)piStack_450 * 0xbc + 0x90 + *(int *)(iVar15 + 0xa4)) + 0x98
                          ) + -1)))) {
            ppiStack_44c = (int **)0x1;
            pfStack_454 = (float *)(iVar12 + 0x158);
            FUN_005052b0(iVar18,iVar12 + 0x18);
          }
        }
        ppiStack_44c = (int **)(auStack_420 + -0x18);
        piStack_450 = (int *)0x0;
        pfStack_454 = &fStack_424;
        FUN_004f4310();
      }
      fStack_424 = (float)((int)fStack_424 + 1);
      if ((int)fStack_424 < param_1[0x31d7]) {
        do {
          if (*(int *)(*(int *)(param_1[0x31de] + ((uint)fStack_424 >> 4) * 4) + 4 +
                      ((uint)fStack_424 & 0xf) * 0x298) != 0) break;
          fStack_424 = (float)((int)fStack_424 + 1);
        } while ((int)fStack_424 < param_1[0x31d7]);
      }
    } while ((int)fStack_424 < param_1[0x31d7]);
  }
  if (*(int *)(*param_1 + 0xd0) != 0) {
    ppiStack_44c = (int **)0x4fb373;
    FUN_0050d5a0();
  }
  ppiStack_44c = (int **)0x4fb37a;
  FUN_005088c0();
  uVar4 = *(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0);
  if ((uVar4 & 0x100) != 0) {
    ppiStack_44c = (int **)(uint)(~(byte)(uVar4 >> 9) & 1);
    piStack_450 = (int *)(auStack_420 + 3);
    pfStack_454 = (float *)(param_1 + 0x3190);
    auStack_420[3] = 1;
    FUN_00517a20();
  }
  if (((*(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0) & 0x1000) !=
       0) && (param_1[0x3190] != 0)) {
    ppiStack_44c = (int **)0x811c70;
    piStack_450 = (int *)0x4fb40c;
    FUN_00452e60();
    ppiStack_44c = (int **)auStack_298;
    piStack_450 = (int *)0x4fb41e;
    iVar18 = FUN_0043d050();
    ppiStack_44c = (int **)0x4fb42c;
    FUN_00452ed0();
    if (DAT_0086c0f4 == 0) {
      ppiStack_44c = (int **)0x7c1a18;
      piStack_450 = (int *)0x4fb445;
      FUN_00452e60();
      ppiStack_44c = (int **)auStack_328;
      piStack_450 = (int *)0x4fb457;
      DAT_0086c0f4 = FUN_0043d050();
      ppiStack_44c = (int **)0x4fb468;
      FUN_00452ed0();
    }
    if (iVar18 != DAT_0086c0f4) {
      piStack_450 = (int *)0x4fb481;
      ppiStack_44c = (int **)iVar18;
      FUN_00419c10();
    }
  }
  ppiStack_44c = (int **)0x4fb488;
  FUN_004e8170();
  fVar1 = *(float *)(DAT_008b82a0 + 0x1ac);
  if ((NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) &&
     ((*(byte *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0) & 1) == 0)) {
    iVar18 = *param_1;
    fStack_40c = *(float *)(iVar18 + 0x68);
    fStack_404 = *(float *)(iVar18 + 0x70);
    piStack_408 = *(int **)(iVar18 + 0x6c);
    iVar17 = param_1[0x3192];
    fStack_3f8 = *(float *)(iVar17 + 4) * 0.33;
    piStack_400 = *(int **)(iVar18 + 0x74);
    uStack_3f4 = *(float *)(iVar17 + 8) * 0.33;
    fStack_3f0 = *(float *)(iVar17 + 0xc) * 0.33;
    piStack_41c = (int *)(fStack_40c + fStack_3f8);
    uStack_418 = (float)piStack_408 + uStack_3f4;
    local_414 = (int *)(fStack_404 + fStack_3f0);
    *(float *)(iVar18 + 0x78) = _DAT_02d31550 * (float)piStack_41c;
    *(float *)(*param_1 + 0x7c) = _DAT_02d31554 * uStack_418;
    *(float *)(*param_1 + 0x80) = (float)local_414 * _DAT_02d31558;
    *(undefined4 *)(*param_1 + 0x84) = 0x3f800000;
  }
  ppiStack_44c = (int **)0x4fb580;
  FUN_00514510();
  if ((*(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0) & 0x100) == 0)
  {
    ppiStack_44c = (int **)param_1[0x2f53];
    pfStack_454 = (float *)*param_1;
    piStack_450 = param_1 + 0x2f54;
    FUN_00514480();
  }
  param_1[0x3194] = 0;
  param_1[0x3195] = 0;
  if ((((DAT_00861908 == 0) && (DAT_00a6f298 == 0)) ||
      ((*(byte *)((int)fStack_3e4 + 0x140) & 1) != 0)) || (param_1[0x31ad] < 1)) goto LAB_004fb9e1;
  pfVar9 = (float *)(param_1[0x31af] * 0x15c + 0x140 + DAT_008b857c);
  fStack_40c = *pfVar9;
  piStack_408 = (int *)pfVar9[1];
  fStack_404 = pfVar9[2];
  piStack_400 = (int *)pfVar9[3];
  ppiStack_44c = (int **)0x9;
  piStack_41c = (int *)((fStack_40c + fStack_40c + fStack_40c) * 0.4 + 0.4);
  piStack_450 = (int *)0x4fb653;
  iVar18 = FUN_0044b400();
  param_1[0x3195] = iVar18;
  fStack_40c = 0.0;
  ppiStack_44c = (int **)0x1;
  piStack_408 = (int *)0x0;
  *(undefined4 *)(iVar18 + 0x88) = 0;
  fStack_404 = 30.0;
  *(undefined4 *)(iVar18 + 0x8c) = 0;
  *(undefined4 *)(iVar18 + 0x90) = 0x41f00000;
  *(int **)(iVar18 + 0x94) = piStack_400;
  piStack_450 = (int *)(auStack_420 + -0x18);
  pfStack_454 = (float *)0x4fb6b3;
  (**(code **)(*(int *)param_1[0x3195] + 0x18))();
  ppiStack_44c = (int **)auStack_3d8;
  fStack_40c = 0.0;
  piStack_408 = (int *)0x0;
  fStack_404 = 0.0;
  piStack_450 = (int *)0x4fb6cb;
  puVar8 = (undefined4 *)FUN_00414630();
  piVar16 = DAT_00a6f420;
  piVar13 = DAT_00a6f41c;
  fStack_3f0 = -10.0;
  fStack_3f8 = (float)param_1[0x31b2] * 0.35 + 0.0;
  puVar21 = auStack_378;
  for (iVar18 = 0xc; iVar18 != 0; iVar18 = iVar18 + -1) {
    *puVar21 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar21 = puVar21 + 1;
  }
  uStack_3f4 = (float)param_1[0x31b3] * 0.35 + 0.0;
  piStack_344 = piStack_408;
  fStack_348 = fStack_40c;
  fStack_340 = fStack_404;
  piStack_33c = piStack_400;
  if (param_1[0x31ad] == 1) {
    fStack_340 = 6.0;
    piStack_344 = (int *)0x40d00000;
    if (((int)DAT_00a6f41c < 0) || (DAT_00a6f418 <= (int)DAT_00a6f41c)) goto LAB_004fb9e1;
    ppiStack_44c = (int **)0x1bc;
    piStack_450 = (int *)0x4fb788;
    pfVar9 = (float *)FUN_00624936();
    if (pfVar9 == (float *)0x0) {
      pfVar9 = (float *)0x0;
    }
    else {
      pfVar9[4] = 0.0;
      pfVar9[5] = 0.0;
      pfVar9[6] = 0.0;
      pfVar9[0x6e] = 0.0;
      ppiStack_44c = (int **)0x4fb7a7;
      FUN_00448380();
    }
    ppiStack_44c = (int **)&fStack_348;
    piStack_450 = piVar13;
    pfStack_454 = pfVar9;
    FUN_0050e6f0();
    if (pfVar9 == (float *)0x0) goto LAB_004fb9e1;
    fStack_404 = 1.0 / pfVar9[9];
    fStack_40c = fStack_404 * fStack_3f8;
    pfVar9[0x61] = fStack_40c;
    piStack_408 = (int *)(fStack_404 * uStack_3f4);
    pfVar9[0x62] = (float)piStack_408;
    fStack_404 = fStack_404 * -10.0;
    pfVar9[99] = fStack_404;
    pfVar9[100] = (float)piStack_400;
    pfVar9[0x31] = fStack_3f8;
    pfVar9[0x2d] = fStack_3f8;
    pfVar9[0x32] = uStack_3f4;
    pfVar9[0x2e] = uStack_3f4;
    pfVar9[0x33] = fStack_3f0;
    pfVar9[0x2f] = fStack_3f0;
    pfVar9[0x34] = fStack_3ec;
    pfVar9[0x30] = fStack_3ec;
    ppiStack_44c = (int **)0x4fb85a;
    FUN_0040f340();
    pfVar9[0x66] = (float)param_1[0x31ac] * pfVar9[0x66];
    pfVar9[0x28] = 11.0 / (10.0 / pfVar9[9]);
    pfVar9[0xf] = (float)piStack_41c * pfVar9[0xf];
    pfVar9[0x11] = pfVar9[0x11] * (float)piStack_41c;
    pfVar9[0x13] = (float)piStack_41c * pfVar9[0x13];
    pfVar9[0x15] = pfVar9[0x15] * (float)piStack_41c;
    pfVar9[0x17] = (float)piStack_41c * pfVar9[0x17];
    pfVar9[0x19] = (float)piStack_41c * pfVar9[0x19];
  }
  else {
    if (param_1[0x31ad] != 2) goto LAB_004fb9e1;
    fStack_340 = 6.0;
    piStack_344 = (int *)0x40d00000;
    if (((int)DAT_00a6f420 < 0) || (DAT_00a6f418 <= (int)DAT_00a6f420)) goto LAB_004fb9e1;
    ppiStack_44c = (int **)0x1bc;
    piStack_450 = (int *)0x4fb90c;
    pfVar9 = (float *)FUN_00624936();
    if (pfVar9 == (float *)0x0) {
      pfVar9 = (float *)0x0;
    }
    else {
      pfVar9[4] = 0.0;
      pfVar9[5] = 0.0;
      pfVar9[6] = 0.0;
      pfVar9[0x6e] = 0.0;
      ppiStack_44c = (int **)0x4fb92b;
      FUN_00448380();
    }
    ppiStack_44c = (int **)&fStack_348;
    piStack_450 = piVar16;
    pfStack_454 = pfVar9;
    FUN_0050e6f0();
    if (pfVar9 == (float *)0x0) goto LAB_004fb9e1;
    pfVar9[0x31] = fStack_3f8;
    pfVar9[0x32] = uStack_3f4;
    pfVar9[0x33] = fStack_3f0;
    pfVar9[0x34] = fStack_3ec;
    pfVar9[0xf] = (float)piStack_41c * pfVar9[0xf];
    pfVar9[0x11] = (float)piStack_41c * pfVar9[0x11];
    pfVar9[0x13] = pfVar9[0x13] * (float)piStack_41c;
    pfVar9[0x15] = (float)piStack_41c * pfVar9[0x15];
    pfVar9[0x17] = pfVar9[0x17] * (float)piStack_41c;
    pfVar9[0x19] = (float)piStack_41c * pfVar9[0x19];
    pfVar9[0x2d] = fStack_3f8;
    pfVar9[0x2e] = uStack_3f4;
    pfVar9[0x2f] = fStack_3f0;
    pfVar9[0x30] = fStack_3ec;
    ppiStack_44c = (int **)0x4fb9bf;
    FUN_0040f340();
    pfVar9[0x66] = (float)param_1[0x31ac] * pfVar9[0x66];
  }
  piStack_450 = (int *)0x4fb9e1;
  ppiStack_44c = (int **)pfVar9;
  (**(code **)(*(int *)param_1[0x3195] + 0x70))();
LAB_004fb9e1:
  param_1[0x3196] = 0;
  param_1[0x3197] = 0;
  param_1[0x3198] = 0;
  if (((*(byte *)((int)fStack_3e4 + 0x140) & 1) == 0) &&
     ((DAT_00861908 != 0 || (DAT_00a6f298 != 0)))) {
    ppiStack_44c = (int **)0x9;
    piStack_450 = (int *)0x4fba24;
    iVar18 = FUN_0044b400();
    ppiStack_44c = (int **)0x378;
    param_1[0x3196] = iVar18;
    piStack_450 = (int *)0x4fba34;
    iVar18 = FUN_00624936();
    if (iVar18 == 0) {
      iVar18 = 0;
    }
    else {
      ppiStack_44c = (int **)0x4fba42;
      iVar18 = FUN_0041c030();
    }
    param_1[0x3197] = iVar18;
    *(uint *)(iVar18 + 600) = *(uint *)(iVar18 + 600) & 0xfffeffff;
    ppiStack_44c = (int **)0x4fba61;
    FUN_0040a580();
    ppiStack_44c = (int **)0x811c54;
    piStack_450 = (int *)0x4fba72;
    FUN_00452e60();
    ppiStack_44c = (int **)auStack_3d8;
    fStack_40c = 0.0;
    piStack_408 = (int *)0x0;
    fStack_404 = 0.0;
    piStack_450 = (int *)0x4fba8a;
    puVar8 = (undefined4 *)FUN_00414630();
    puVar21 = auStack_378;
    for (iVar18 = 0xc; iVar18 != 0; iVar18 = iVar18 + -1) {
      *puVar21 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar21 = puVar21 + 1;
    }
    piStack_344 = piStack_408;
    ppiStack_44c = (int **)auStack_328;
    fStack_348 = fStack_40c;
    fStack_340 = fStack_404;
    piStack_33c = piStack_400;
    piStack_450 = (int *)0x4fbadb;
    uVar10 = FUN_0043d1e0();
    ppiStack_44c = (int **)0x0;
    piStack_450 = (int *)0xffffffff;
    pfStack_454 = (float *)0xffffffff;
    FUN_0045dce0(uVar10,auStack_378);
    ppiStack_44c = (int **)0x4fbb00;
    FUN_00452ed0();
    ppiStack_44c = (int **)0x811c4c;
    piStack_450 = (int *)0x4fbb11;
    FUN_00452e60();
    ppiStack_44c = (int **)auStack_328;
    piStack_450 = (int *)0x4fbb23;
    uVar10 = FUN_0043d050();
    *(undefined4 *)(param_1[0x3197] + 0x134) = uVar10;
    ppiStack_44c = (int **)0x4fbb3b;
    FUN_00452ed0();
    *(undefined4 *)(param_1[0x3197] + 0x13c) = 3;
    piStack_41c = (int *)param_1[0x3197];
    piVar13 = (int *)param_1[0x3196];
    iVar18 = piVar13[0x42];
    if (iVar18 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = piVar13[0x44] - iVar18 >> 2;
    }
    pfVar9 = (float *)piVar13[0x43];
    if ((uint)((int)pfVar9 - iVar18 >> 2) < uVar4) {
      *pfVar9 = (float)piStack_41c;
      piVar13[0x43] = (int)(pfVar9 + 1);
    }
    else {
      ppiStack_44c = &piStack_41c;
      piStack_450 = (int *)0x1;
      pfStack_454 = pfVar9;
      FUN_00438900();
    }
    ppiStack_44c = (int **)0x4fbba6;
    (**(code **)(*piVar13 + 0x10))();
    ppiStack_44c = (int **)0x1;
    piStack_450 = (int *)(auStack_420 + -0x18);
    pfStack_454 = (float *)0x4fbbc4;
    (**(code **)(*(int *)param_1[0x3196] + 0x18))();
    ppiStack_44c = (int **)auStack_3d8;
    fStack_40c = 0.0;
    piStack_408 = (int *)0x0;
    fStack_404 = 0.0;
    piStack_450 = (int *)0x4fbbdc;
    puVar8 = (undefined4 *)FUN_00414630();
    puVar21 = auStack_378;
    for (iVar18 = 0xc; iVar18 != 0; iVar18 = iVar18 + -1) {
      *puVar21 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar21 = puVar21 + 1;
    }
    fStack_348 = fStack_40c;
    piStack_33c = piStack_400;
    piStack_344 = piStack_408;
    fStack_340 = fStack_404;
    puVar8 = auStack_378;
    puVar21 = (undefined4 *)(param_1[0x3196] + 0x58);
    for (iVar18 = 0x10; iVar18 != 0; iVar18 = iVar18 + -1) {
      *puVar21 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar21 = puVar21 + 1;
    }
    *(undefined1 *)(*param_1 + 0x370) = 1;
  }
  ppiStack_44c = (int **)0x9;
  param_1[0x3199] = 0;
  piStack_450 = (int *)0x4fbc4e;
  iVar18 = FUN_0044b400();
  ppiStack_44c = (int **)0x811c3c;
  param_1[0x3199] = iVar18;
  piStack_450 = (int *)0x4fbc65;
  FUN_00452e60();
  ppiStack_44c = (int **)auStack_328;
  piStack_450 = (int *)0x4fbc77;
  FUN_0043d1e0();
  ppiStack_44c = (int **)0x4fbc7e;
  iVar18 = FUN_0041c2b0();
  param_1[0x319a] = iVar18;
  ppiStack_44c = (int **)0x4fbc90;
  FUN_00452ed0();
  piStack_41c = (int *)param_1[0x319a];
  piVar13 = (int *)param_1[0x3199];
  iVar18 = piVar13[0x42];
  if (iVar18 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = piVar13[0x44] - iVar18 >> 2;
  }
  pfVar9 = (float *)piVar13[0x43];
  if ((uint)((int)pfVar9 - iVar18 >> 2) < uVar4) {
    *pfVar9 = (float)piStack_41c;
    piVar13[0x43] = (int)(pfVar9 + 1);
  }
  else {
    ppiStack_44c = &piStack_41c;
    piStack_450 = (int *)0x1;
    pfStack_454 = pfVar9;
    FUN_00438900();
  }
  ppiStack_44c = (int **)0x4fbcf2;
  (**(code **)(*piVar13 + 0x10))();
  ppiStack_44c = (int **)0x378;
  piStack_450 = (int *)0x4fbcfc;
  iVar18 = FUN_00624936();
  iVar17 = 0;
  if (iVar18 == 0) {
    iVar18 = 0;
  }
  else {
    ppiStack_44c = (int **)0x4fbd0c;
    iVar18 = FUN_0041c030();
  }
  ppiStack_44c = (int **)0x811c24;
  param_1[0x319b] = iVar18;
  piStack_450 = (int *)0x4fbd27;
  FUN_00452e60();
  ppiStack_44c = (int **)auStack_328;
  piStack_450 = (int *)0x4fbd39;
  uVar10 = FUN_0043d050();
  *(undefined4 *)(param_1[0x319b] + 0x134) = uVar10;
  ppiStack_44c = (int **)0x4fbd51;
  FUN_00452ed0();
  ppiStack_44c = (int **)param_1[0x319b];
  piStack_450 = (int *)0x4fbd63;
  FUN_0050d4b0();
  ppiStack_44c = (int **)0x1;
  piStack_450 = (int *)(auStack_420 + -0x18);
  pfStack_454 = (float *)0x4fbd80;
  (**(code **)(*(int *)param_1[0x3199] + 0x18))();
  iVar18 = param_1[0x319b];
  if (*(int *)(iVar18 + 0x28c) != 1) {
    *(undefined4 *)(iVar18 + 0x28c) = 1;
    *(undefined1 *)(iVar18 + 0x375) = 0;
  }
  iVar18 = param_1[0x319b];
  if (*(int *)(iVar18 + 0x264) != 1) {
    *(undefined4 *)(iVar18 + 0x264) = 1;
    *(undefined1 *)(iVar18 + 0x375) = 0;
  }
  pfStack_454 = (float *)0x9;
  param_1[0x319c] = 0;
  iVar18 = FUN_0044b400();
  pfStack_454 = (float *)0x378;
  param_1[0x319c] = iVar18;
  iVar18 = FUN_00624936();
  if (iVar18 == 0) {
    iVar18 = 0;
  }
  else {
    pfStack_454 = (float *)0x4fbde4;
    iVar18 = FUN_0041c030();
  }
  pfStack_454 = (float *)0x811c24;
  param_1[0x319d] = iVar18;
  FUN_00452e60();
  pfStack_454 = afStack_330;
  uVar10 = FUN_0043d050();
  *(undefined4 *)(param_1[0x319d] + 0x134) = uVar10;
  pfStack_454 = (float *)0x4fbe29;
  FUN_00452ed0();
  pfStack_454 = (float *)param_1[0x319d];
  FUN_0050d4b0();
  pfStack_454 = (float *)0x1;
  (**(code **)(*(int *)param_1[0x319c] + 0x18))(auStack_420 + -0x20);
  iVar18 = param_1[0x319d];
  if (*(int *)(iVar18 + 0x28c) != 1) {
    *(undefined4 *)(iVar18 + 0x28c) = 1;
    *(undefined1 *)(iVar18 + 0x375) = 0;
  }
  iVar18 = param_1[0x319d];
  if (*(int *)(iVar18 + 0x264) != 1) {
    *(undefined4 *)(iVar18 + 0x264) = 1;
    *(undefined1 *)(iVar18 + 0x375) = 0;
  }
  piVar13 = (int *)FUN_0044b400(9);
  uStack_448 = (double)CONCAT44(uStack_448._4_4_,0x42060000);
  param_1[0x319e] = (int)piVar13;
  (**(code **)(*piVar13 + 0x18))(&uStack_448,1);
  *(undefined1 *)(param_1[0x3199] + 0x134) = 0;
  *(undefined1 *)(param_1[0x319c] + 0x134) = 0;
  *(undefined1 *)(param_1[0x319e] + 0x134) = 0;
  if ((uStack_3f4 == 5.60519e-45) || (pcVar11 = "ui_gadgets_add_nodepth", uStack_3f4 == 1.68156e-44)
     ) {
    pcVar11 = "ui_gadgets_nodepth";
  }
  FUN_00452e60(pcVar11);
  piStack_450 = (int *)FUN_0043d050(&fStack_340);
  FUN_00452ed0();
  do {
    iVar18 = FUN_0044b400(0);
    param_1[iVar17 + 0x319f] = iVar18;
    if (iVar17 == 0) {
      pcVar11 = "crosshair_up";
    }
    else {
      pcVar11 = "crosshair_left";
      if (iVar17 != 1) {
        pcVar11 = "crosshair_right";
      }
    }
    FUN_00452e60(pcVar11);
    FUN_0043d1e0(auStack_2b0);
    iVar18 = FUN_0041c2b0();
    FUN_00452ed0();
    FUN_00419c10(piStack_450);
    *(undefined4 *)(iVar18 + 0x32c) = 200;
    *(undefined1 *)(iVar18 + 0x375) = 0;
    FUN_0050d4b0(iVar18);
    iVar18 = *(int *)param_1[iVar17 + 0x319f];
    uVar10 = FUN_004146c0(&fStack_390);
    (**(code **)(iVar18 + 0x5c))(uVar10);
    (**(code **)(*(int *)param_1[iVar17 + 0x319f] + 0x18))(auStack_420 + -0x18);
    iVar18 = iVar17 + 0x319f;
    iVar17 = iVar17 + 1;
    *(undefined1 *)(param_1[iVar18] + 0x134) = 0;
  } while (iVar17 < 3);
  iVar18 = 0;
  do {
    iVar17 = FUN_0044b400(0);
    param_1[iVar18 + 0x31a2] = iVar17;
    if (iVar18 == 0) {
      pcVar11 = "arrow_up";
    }
    else if (iVar18 == 1) {
      pcVar11 = "arrow_right";
    }
    else {
      pcVar11 = "arrow_down";
      if (iVar18 != 2) {
        pcVar11 = "arrow_left";
      }
    }
    FUN_00452e60(pcVar11);
    FUN_0043d1e0(&fStack_340);
    iVar17 = FUN_0041c2b0();
    FUN_00452ed0();
    FUN_00452e60("ui_gadgets_add_nodepth");
    uVar10 = FUN_0043d050(auStack_2b0);
    FUN_00419c10(uVar10);
    FUN_00452ed0();
    *(undefined4 *)(iVar17 + 0x32c) = 200;
    *(undefined1 *)(iVar17 + 0x375) = 0;
    FUN_0050d4b0(iVar17);
    iVar17 = *(int *)param_1[iVar18 + 0x31a2];
    uVar10 = FUN_004146c0(&fStack_390);
    (**(code **)(iVar17 + 0x5c))(uVar10);
    pfStack_454 = (float *)0x461c3f9a;
    (**(code **)(*(int *)param_1[iVar18 + 0x31a2] + 0x18))(&pfStack_454);
    iVar17 = iVar18 + 0x31a2;
    iVar18 = iVar18 + 1;
    *(undefined1 *)(param_1[iVar17] + 0x134) = 0;
  } while (iVar18 < 4);
  piVar13 = param_1 + 0x2f06;
  iVar18 = 8;
  do {
    iVar17 = 6;
    do {
      *piVar13 = 0;
      piVar13 = piVar13 + 1;
      iVar17 = iVar17 + -1;
      param_1[0x2f36] = (int)(float)((float10)_DAT_008b84d8 / (float10)100000.0);
    } while (iVar17 != 0);
    iVar18 = iVar18 + -1;
  } while (iVar18 != 0);
  param_1[0x316f] = 0;
  *(undefined1 *)(param_1 + 0x2f4c) = 0;
  iVar18 = 0;
  piVar13 = param_1 + 0x2e8;
  do {
    iVar17 = 0;
    piVar13[7] = 0;
    pfVar9 = (float *)(piVar13 + -0x28);
    do {
      FUN_0042a180(pfVar9,auStack_420 + -0x1c,piVar13 + 7);
      if (piVar13[7] != 0) break;
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      iVar17 = iVar17 + 1;
      *pfVar9 = *pfVar9 + ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 0.01
      ;
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      piStack_450 = (int *)((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
      piVar13[-0x27] = (int)((float)piVar13[-0x27] + ((float)piStack_450 - 0.5) * 0.01);
      if (100 < iVar17) {
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        *pfVar9 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 100.0;
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        piStack_450 = (int *)((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
        piVar13[-0x27] = (int)(((float)piStack_450 - 0.5) * 100.0);
        if (10000 < iVar17) {
          piVar13[7] = **(int **)(*param_1 + 0x58);
        }
      }
    } while (piVar13[7] == 0);
    piVar13[-0x26] = unaff_ESI;
    piVar16 = piVar13 + -0x34;
    piVar19 = piVar13 + -0x24;
    for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
      *piVar19 = *piVar16;
      piVar16 = piVar16 + 1;
      piVar19 = piVar19 + 1;
    }
    piVar16 = piVar13 + -0x34;
    piVar19 = piVar13 + -0x14;
    for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
      *piVar19 = *piVar16;
      piVar16 = piVar16 + 1;
      piVar19 = piVar19 + 1;
    }
    piVar13[2] = (&DAT_008b84c8)[*piVar13 * 2];
    piVar13[3] = (&DAT_008b84cc)[*piVar13 * 2];
    piVar13[4] = 0;
    FUN_0046ea80(iVar18);
    iVar18 = iVar18 + 1;
    piVar13 = piVar13 + 0x4c;
  } while (iVar18 < 0x80);
  piVar13 = param_1 + 0x2e02;
  piVar16 = param_1 + 0x2f02;
  iVar18 = 2;
  do {
    iVar17 = 0;
    if (0 < *piVar16) {
      piVar19 = piVar13;
      do {
        FUN_005076b0(*piVar19);
        iVar17 = iVar17 + 1;
        piVar19 = piVar19 + 1;
      } while (iVar17 < *piVar16);
    }
    piVar13 = piVar13 + 0x80;
    piVar16 = piVar16 + 1;
    iVar18 = iVar18 + -1;
  } while (iVar18 != 0);
  iVar17 = 0;
  iVar18 = 0;
  if (0 < *(int *)(DAT_008b82a0 + 0x140f4)) {
    iVar12 = 0;
    do {
      *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x5d8 + iVar12) = 0;
      iVar18 = iVar18 + 1;
      iVar12 = iVar12 + 0xfc8;
    } while (iVar18 < *(int *)(DAT_008b82a0 + 0x140f4));
  }
  if (DAT_00dd8048 != 1) {
    _memset(param_1 + 0x15a70,0,0x80);
    piVar13 = piStack_400;
    iVar18 = 0;
    if (0 < piStack_400[0x6e]) {
      iVar12 = 0;
      do {
        *(undefined4 *)(iVar12 + 0x18 + piStack_400[0x6d]) = 0;
        *(undefined4 *)(iVar12 + 0x1c + piStack_400[0x6d]) = 0;
        iVar18 = iVar18 + 1;
        iVar12 = iVar12 + 0x84;
      } while (iVar18 < piStack_400[0x6e]);
      if (0 < piStack_400[0x6e]) {
        do {
          FUN_00507730();
          iVar17 = iVar17 + 1;
        } while (iVar17 < piVar13[0x6e]);
      }
    }
    FUN_00518e90();
  }
  uVar10 = FUN_00624870();
  FUN_00404380(auStack_220,0x200,"temper = %3.2f, humidity = %3.2f, height = %3.2f fog_far = %d",
               (double)(float)param_1[0x31a8],(double)(float)param_1[0x31a9],
               (double)(float)param_1[0x31aa],uVar10);
  if (DAT_00dd8048 == 0) {
    iVar18 = 2;
    do {
      FUN_00518f80();
      iVar18 = iVar18 + -1;
    } while (iVar18 != 0);
  }
  uVar4 = 0;
  if (0 < param_1[0x31d7]) {
    do {
      if (*(int *)(*(int *)(param_1[0x31de] + (uVar4 >> 4) * 4) + 4 + (uVar4 & 0xf) * 0x298) != 0)
      break;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < param_1[0x31d7]);
  }
  iVar18 = param_1[0x31d7];
  while ((int)uVar4 < iVar18) {
    iVar18 = (uVar4 & 0xf) * 0x298 + *(int *)(param_1[0x31de] + (uVar4 >> 4) * 4);
    if ((*(int *)(iVar18 + 0x1ac) == 0) &&
       ((*(uint *)(*(int *)(iVar18 + 0x1b0) * 0xf0 + 0x90 + DAT_008b8560) & 0x1000) != 0)) {
      piStack_408 = (int *)param_1[0x318e];
      uVar3 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      fVar1 = (float)param_1[0x318f];
      DAT_0085f3a0 = uVar3 * 0x343fd + 0x269ec3;
      fStack_410 = ((float)((uVar3 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 2.0 +
                   (float)param_1[0x318c];
      piStack_400 = (int *)((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
      fStack_40c = ((float)piStack_400 - 0.5) * 2.0 + (float)param_1[0x318d];
      fStack_404 = fVar1;
      FUN_0042a180(&fStack_410,&piStack_450,auStack_420 + -0x1c);
      piStack_408 = piStack_450;
      *(float *)(iVar18 + 0x48) = fStack_410;
      *(float *)(iVar18 + 0x4c) = fStack_40c;
      *(int **)(iVar18 + 0x50) = piStack_450;
      *(float *)(iVar18 + 0x54) = fVar1;
      if (*(int **)(iVar18 + 0x254) != (int *)0x0) {
        (**(code **)(**(int **)(iVar18 + 0x254) + 0x60))();
      }
    }
    FUN_00474fd0(auStack_420 + -0x14);
    iVar18 = param_1[0x31d7];
  }
  uVar4 = *(uint *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x140 + param_1[0x2dff] * 0x38b0);
  if ((uVar4 & 0x100) == 0) {
    if ((uVar4 & 1) == 0) {
      FUN_00503c40(*param_1);
      iVar17 = *(int *)(*(int *)(*param_1 + 0xd0) + 8) - *(int *)(*(int *)(*param_1 + 0xd0) + 4);
      iVar18 = iVar17 >> 0x1f;
      uVar4 = 0;
      if (iVar17 / 0x24 + iVar18 != iVar18) {
        iVar18 = 0;
        do {
          FUN_00503e20(*(int *)(*(int *)(*param_1 + 0xd0) + 4) + iVar18);
          uVar4 = uVar4 + 1;
          iVar18 = iVar18 + 0x24;
        } while (uVar4 < (uint)((*(int *)(*(int *)(*param_1 + 0xd0) + 8) -
                                *(int *)(*(int *)(*param_1 + 0xd0) + 4)) / 0x24));
      }
      FUN_004fe670();
      FUN_00517b70();
    }
  }
  else {
    FUN_00517c20(param_1 + 0x2f74);
  }
  _DAT_00dd1084 = (int)uStack_3f4 >> 0x1f;
  *(undefined1 *)((int)param_1 + 0xc5ed) = 0;
  DAT_00dd1080 = uStack_3f4;
  piVar13 = (int *)(param_1[0x2dfe] * 0x1d8 + 0x1cc + DAT_008b8594);
  iVar18 = 0;
  if (0 < *piVar13) {
    do {
      FUN_00488440(0xffffffec);
      iVar18 = iVar18 + 1;
    } while (iVar18 < *piVar13);
  }
  return;
}

