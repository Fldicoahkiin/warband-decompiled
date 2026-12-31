// Face_gen_window::activate()  Windows 0x5f09b0

/* WARNING: Removing unreachable block (ram,0x005f2741) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005f09b0(int *param_1)

{
  char **ppcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int **ppiVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  undefined4 ***pppuVar13;
  int iVar14;
  int iVar15;
  code *pcVar16;
  float *pfVar17;
  uint uVar18;
  float unaff_ESI;
  int iVar19;
  undefined4 *puVar20;
  float10 extraout_ST0;
  float10 fVar21;
  float10 extraout_ST1;
  double dVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  char ***pppcStack_294;
  int *piStack_290;
  char ***pppcStack_28c;
  int *piStack_288;
  int *piStack_284;
  char ***pppcStack_280;
  int **ppiStack_27c;
  int *piStack_278;
  char ***pppcStack_274;
  char *pcStack_270;
  int *piStack_26c;
  char **ppcStack_268;
  char *pcStack_264;
  int *piStack_260;
  undefined4 ***pppuStack_25c;
  undefined4 ***pppuStack_250;
  char *pcStack_248;
  char *pcStack_244;
  float fVar25;
  char **ppcStack_238;
  float afStack_230 [3];
  undefined4 **ppuStack_224;
  char **ppcStack_220;
  uint uStack_21c;
  int iStack_218;
  int local_214;
  undefined4 **ppuStack_210;
  undefined8 uStack_20c;
  int local_204;
  undefined1 auStack_1fc [12];
  char acStack_1f0 [12];
  char *apcStack_1e4 [3];
  char *apcStack_1d8 [12];
  int iStack_1a8;
  undefined1 auStack_198 [4];
  int *piStack_194;
  int *piStack_190;
  undefined1 auStack_174 [12];
  undefined1 auStack_168 [12];
  undefined1 auStack_15c [12];
  undefined1 auStack_150 [12];
  char *apcStack_144 [2];
  char *apcStack_13c [3];
  char local_130 [64];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 auStack_d0 [12];
  char **ppcStack_a0;
  int *piStack_9c;
  undefined4 ***pppuStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  char **ppcStack_8c;
  int *apiStack_88 [33];
  
  ppcStack_238 = (char **)(apiStack_88 + 0x21);
  local_214 = 0;
  param_1[0x119] = 0x3f000000;
  param_1[0x11a] = 0x3f000000;
  param_1[0x116] = 0;
  param_1[0x115] = 0;
  param_1[0x117] = 0;
  param_1[0x118] = 0;
  param_1[0x9f] = 0;
  if (-1 < param_1[5]) {
    param_1[0x9f] = *(uint *)(param_1[5] * 0xfc8 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0)) & 0xf;
    piVar11 = param_1 + 0x124;
    iVar14 = 0;
    do {
      iVar19 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar3 = param_1[5] * 0x1f9 + iVar14;
      *piVar11 = *(int *)(iVar19 + 0x5e0 + iVar3 * 8);
      piVar11[1] = *(int *)(iVar19 + 0x5e4 + iVar3 * 8);
      iVar14 = iVar14 + 1;
      piVar11 = piVar11 + 2;
    } while (iVar14 < 4);
    if (param_1[1] == 2) {
      iVar14 = 0;
      do {
        iVar3 = DAT_00dd9cc8;
        iVar19 = *(int *)(DAT_008b82a0 + 0x140f0);
        iVar15 = DAT_00dd9cc0 * 0x20 + iVar14;
        iVar4 = param_1[5] * 0x1f9 + iVar14;
        *(undefined4 *)(iVar19 + 0x5e0 + iVar4 * 8) =
             *(undefined4 *)(DAT_00dd9cc8 + 0x98 + iVar15 * 8);
        iVar14 = iVar14 + 1;
        *(undefined4 *)(iVar19 + 0x5e4 + iVar4 * 8) = *(undefined4 *)(iVar3 + 0x9c + iVar15 * 8);
      } while (iVar14 < 4);
    }
  }
  uVar18 = 0;
  local_204 = *(int *)(param_1[0x9f] * 0x2fc + 0x13c + DAT_02d5484c) + -1;
  pcStack_244 = (char *)0x5f0ae3;
  FUN_0045c160();
  DAT_0087ab04 = 1;
  DAT_0087ab05 = 0;
  *(undefined4 *)(DAT_008b82a0 + 0x1938c) = 0;
  pcStack_244 = "face_gen";
  pcStack_248 = (char *)0x5f0b0e;
  FUN_00452e60();
  pcStack_248 = local_130;
  pcStack_244 = (char *)0x0;
  iVar14 = FUN_005beb10();
  param_1[0x4f] = iVar14;
  pcStack_244 = (char *)0x5f0b31;
  FUN_00452ed0();
  pcStack_244 = "face_gen_window";
  pcStack_248 = (char *)0x5f0b42;
  FUN_00452e60();
  pcStack_244 = local_130;
  pcStack_248 = (char *)0x5f0b54;
  FUN_0043d1e0();
  pcStack_244 = (char *)0x5f0b5b;
  pcVar5 = (char *)FUN_0041c2b0();
  pcStack_244 = (char *)0x5f0b69;
  FUN_00452ed0();
  pcStack_248 = (char *)0x0;
  pcStack_244 = pcVar5;
  (**(code **)(*(int *)param_1[0x4f] + 0x90))();
  pppuStack_250 = (undefined4 ***)0x5f0b8c;
  FUN_00452e60();
  iVar14 = -1;
  afStack_230[0] = 0.0;
  iVar19 = 0;
  do {
    if (DAT_00dcf458 <= iVar19) break;
    pppuStack_250 = (undefined4 ***)0x5f0bb9;
    cVar2 = FUN_00453140();
    if (cVar2 != '\0') {
      iVar14 = iVar19;
    }
    iVar19 = iVar19 + 1;
  } while (iVar14 == -1);
  if (-1 < iVar14) {
    pcVar5 = (char *)FUN_00452f30();
    pppuStack_250 = (undefined4 ***)0x5f0be8;
    dVar22 = _atof(pcVar5);
    afStack_230[0] = (float)dVar22;
  }
  FUN_00452ed0();
  pppuStack_250 = (undefined4 ***)0x5f0c05;
  puVar6 = (undefined4 *)FUN_00624936();
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    pppuStack_250 = (undefined4 ***)0x5f0c23;
    FUN_00452e60();
    pppuStack_250 = (undefined4 ***)apcStack_1d8;
    uStack_21c = 3;
    FUN_004544a0();
    FUN_004593b0();
    *puVar6 = rglContainer_widget::vftable;
    FUN_00452e40();
    puVar6[0xd9] = 0;
    puVar6[0xda] = 0;
    puVar6[0xdb] = 0;
    pppuStack_250 = (undefined4 ***)0x5f0c85;
    FUN_00452fb0();
    puVar6[0xdc] = 0;
    *puVar6 = rglBoard_widget::vftable;
  }
  param_1[0xa2] = (int)puVar6;
  if ((uStack_21c & 2) != 0) {
    uStack_21c = uStack_21c & 0xfffffffd;
    FUN_00452ed0();
  }
  if ((uStack_21c & 1) != 0) {
    uStack_21c = uStack_21c & 0xfffffffe;
    FUN_00452ed0();
  }
  FUN_00452e60("face_bo_deform");
  FUN_00457160();
  piVar11 = (int *)param_1[0xa2];
  ppuStack_210 = (undefined4 **)((float)(int)uStack_20c * afStack_230[0] + (float)piVar11[0x6c]);
  local_214 = piVar11[0x6b];
  pppuStack_250 = (undefined4 ***)0x5f0d26;
  (**(code **)(*piVar11 + 0x74))();
  pppuStack_250 = (undefined4 ***)0x378;
  puVar6 = (undefined4 *)FUN_00624936();
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    pppuStack_250 = (undefined4 ***)0x81f070;
    FUN_00452e60();
    ppcStack_220 = (char **)((uint)ppcStack_220 | 0xc);
    pppuStack_250 = (undefined4 ***)apcStack_13c;
    ppcStack_238 = (char **)FUN_004544a0();
    pppuStack_250 = (undefined4 ***)0x5f0d82;
    FUN_004593b0();
    *puVar6 = rglContainer_widget::vftable;
    pppuStack_250 = (undefined4 ***)0x5f0d95;
    FUN_00452e40();
    pppuStack_250 = (undefined4 ***)ppcStack_238;
    puVar6[0xd9] = 0;
    puVar6[0xda] = 0;
    puVar6[0xdb] = 0;
    FUN_00452fb0();
    puVar6[0xdc] = 0;
    *puVar6 = rglBoard_widget::vftable;
  }
  param_1[0xa3] = (int)puVar6;
  if (((uint)ppcStack_220 & 8) != 0) {
    ppcStack_220 = (char **)((uint)ppcStack_220 & 0xfffffff7);
    pppuStack_250 = (undefined4 ***)0x5f0de0;
    FUN_00452ed0();
  }
  if (((uint)ppcStack_220 & 4) != 0) {
    pppuStack_250 = (undefined4 ***)0x5f0df3;
    FUN_00452ed0();
  }
  FUN_00452e60("face_bo_button");
  FUN_00457160();
  iVar14 = param_1[0x4f];
  iVar19 = *(int *)(iVar14 + 0x364);
  ppcStack_238 = (char **)param_1[0xa3];
  if (iVar19 != 0) {
    uVar18 = *(int *)(iVar14 + 0x36c) - iVar19 >> 2;
  }
  piVar11 = *(int **)(iVar14 + 0x368);
  if ((uint)((int)piVar11 - iVar19 >> 2) < uVar18) {
    *piVar11 = (int)ppcStack_238;
    *(int **)(iVar14 + 0x368) = piVar11 + 1;
  }
  else {
    pppuStack_250 = (undefined4 ***)&ppcStack_238;
    pppuStack_25c = (undefined4 ***)0x5f0e63;
    FUN_00438900();
  }
  pppuStack_250 = (undefined4 ***)&DAT_007c0dd8;
  FUN_00452e60();
  pppuStack_250 = (undefined4 ***)apcStack_13c;
  (**(code **)(*(int *)param_1[0xa2] + 200))();
  FUN_00452ed0();
  ppcStack_220 = (char **)0x0;
  if (0 < iStack_218) {
    piVar11 = param_1 + 0xd5;
    do {
      ppcVar1 = ppcStack_220;
      FUN_00452e40();
      pppuStack_25c = (undefined4 ***)0x5f0eda;
      FUN_00452e60();
      pppuStack_25c = (undefined4 ***)param_1[0xa2];
      piStack_260 = (int *)0x5f0eeb;
      iVar14 = FUN_005c5e40();
      piVar11[-0x30] = iVar14;
      FUN_00452ed0();
      uStack_20c = (double)((float)(int)ppcStack_220 * unaff_ESI);
      ppuStack_224 = (undefined4 **)
                     ((float)(int)ppcStack_220 * unaff_ESI + *(float *)(piVar11[-0x30] + 0x1a8));
      afStack_230[2] = *(float *)(piVar11[-0x30] + 0x1a4);
      pppuStack_25c = (undefined4 ***)0x5f0f35;
      ppcStack_220 = (char **)ppuStack_224;
      FUN_00456bf0();
      if ((int)ppcVar1 < *(int *)(param_1[0x9f] * 0x2fc + DAT_02d5484c + 0x13c)) {
        pppuStack_25c = (undefined4 ***)0x5f0f6c;
        FUN_004a5860();
        pppuStack_25c = (undefined4 ***)0x5f0f7f;
        FUN_00452fb0();
      }
      else {
        pppuStack_25c = (undefined4 ***)0x5f0f92;
        FUN_00453000();
      }
      pppuStack_25c = (undefined4 ***)0x5f0f9c;
      iVar14 = FUN_00624936();
      if (iVar14 == 0) {
        iVar14 = 0;
      }
      else {
        iVar14 = FUN_004593b0();
      }
      *piVar11 = iVar14;
      FUN_00452e60("face_t_deform_key_base");
      FUN_00457160();
      ppcStack_220 = (char **)(*(float *)(*piVar11 + 0x1a8) + (float)uStack_20c);
      local_214 = *(int *)(*piVar11 + 0x1a4);
      pppuStack_25c = (undefined4 ***)0x5f0ffb;
      ppuStack_210 = (undefined4 **)ppcStack_220;
      FUN_00456bf0();
      pppuStack_25c = (undefined4 ***)&ppcStack_238;
      piStack_260 = (int *)0x5f1014;
      (**(code **)(*(int *)*piVar11 + 200))();
      piStack_260 = (int *)*piVar11;
      pcStack_264 = (char *)0x5f1027;
      (**(code **)(*(int *)param_1[0xa2] + 0xf0))();
      FUN_00452ed0();
      ppcStack_220 = (char **)((int)ppcVar1 + 1);
      piVar11 = piVar11 + 1;
    } while ((int)ppcStack_220 < iStack_218);
  }
  pppuStack_25c = (undefined4 ***)0x5f105b;
  FUN_00452e60();
  pppuStack_25c = (undefined4 ***)param_1[0x4f];
  piStack_260 = (int *)0x5f106c;
  FUN_0057bfa0();
  FUN_00452ed0();
  pppuStack_25c = (undefined4 ***)0x5f108b;
  FUN_00452e60();
  piStack_260 = (int *)param_1[0xa2];
  pppuStack_25c = (undefined4 ***)apcStack_144;
  pcStack_264 = (char *)0x5f10a0;
  iVar14 = FUN_005dd3c0();
  param_1[0xa1] = iVar14;
  FUN_00452ed0();
  FUN_00456fd0();
  iVar14 = param_1[0x4f];
  iVar19 = *(int *)(iVar14 + 0x364);
  if (iVar19 == 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = *(int *)(iVar14 + 0x36c) - iVar19 >> 2;
  }
  piVar11 = *(int **)(iVar14 + 0x368);
  if ((uint)((int)piVar11 - iVar19 >> 2) < uVar18) {
    *piVar11 = param_1[0xa1];
    *(int **)(iVar14 + 0x368) = piVar11 + 1;
  }
  else {
    pppuStack_25c = (undefined4 ***)0x1;
    pcStack_264 = (char *)0x5f1111;
    piStack_260 = piVar11;
    FUN_00438900();
  }
  param_1[0xa4] = 0;
  if (DAT_008619a4 != 0) {
    pppuStack_25c = (undefined4 ***)0x5f1132;
    FUN_00452e60();
    piStack_26c = (int *)param_1[0x4f];
    ppcStack_268 = apcStack_1e4;
    pppuStack_25c = (undefined4 ***)0x3f000000;
    piStack_260 = (int *)0x3f3851ec;
    pcStack_264 = (char *)0x0;
    pcStack_270 = (char *)0x5f116c;
    iVar14 = FUN_005bf230();
    param_1[0xa4] = iVar14;
    FUN_00452ed0();
    (**(code **)(*(int *)param_1[0xa4] + 0xd8))();
  }
  pppuStack_25c = (undefined4 ***)0x5f119c;
  FUN_00452e60();
  iVar14 = -1;
  iVar19 = 0;
  do {
    if (DAT_00dcf458 <= iVar19) break;
    pppuStack_25c = (undefined4 ***)0x5f11c4;
    cVar2 = FUN_00453140();
    if (cVar2 != '\0') {
      iVar14 = iVar19;
    }
    iVar19 = iVar19 + 1;
  } while (iVar14 == -1);
  if (-1 < iVar14) {
    pcVar5 = (char *)FUN_00452f30();
    pppuStack_25c = (undefined4 ***)0x5f11f1;
    _atof(pcVar5);
  }
  FUN_00452ed0();
  pppuStack_25c = (undefined4 ***)0x5f120f;
  FUN_00452e60();
  iVar14 = -1;
  fVar25 = 0.0;
  iVar19 = 0;
  do {
    if (DAT_00dcf458 <= iVar19) break;
    pppuStack_25c = (undefined4 ***)0x5f1234;
    cVar2 = FUN_00453140();
    if (cVar2 != '\0') {
      iVar14 = iVar19;
    }
    iVar19 = iVar19 + 1;
  } while (iVar14 == -1);
  if (-1 < iVar14) {
    pcVar5 = (char *)FUN_00452f30();
    pppuStack_25c = (undefined4 ***)0x5f1261;
    dVar22 = _atof(pcVar5);
    fVar25 = (float)dVar22;
  }
  FUN_00452ed0();
  pppuStack_25c = (undefined4 ***)0x5f127f;
  FUN_00452e60();
  iVar14 = -1;
  afStack_230[2] = 0.0;
  iVar19 = 0;
  do {
    if (DAT_00dcf458 <= iVar19) break;
    pppuStack_25c = (undefined4 ***)0x5f12a4;
    cVar2 = FUN_00453140();
    if (cVar2 != '\0') {
      iVar14 = iVar19;
    }
    iVar19 = iVar19 + 1;
  } while (iVar14 == -1);
  if (-1 < iVar14) {
    pcVar5 = (char *)FUN_00452f30();
    pppuStack_25c = (undefined4 ***)0x5f12d1;
    dVar22 = _atof(pcVar5);
    afStack_230[2] = (float)dVar22;
  }
  FUN_00452ed0();
  pppuStack_25c = (undefined4 ***)0x5f12ef;
  FUN_00452e60();
  iVar14 = -1;
  ppcStack_220 = (char **)0x0;
  iVar19 = 0;
  do {
    if (DAT_00dcf458 <= iVar19) break;
    pppuStack_25c = (undefined4 ***)0x5f1314;
    cVar2 = FUN_00453140();
    if (cVar2 != '\0') {
      iVar14 = iVar19;
    }
    iVar19 = iVar19 + 1;
  } while (iVar14 == -1);
  if (-1 < iVar14) {
    pcVar5 = (char *)FUN_00452f30();
    pppuStack_25c = (undefined4 ***)0x5f1341;
    dVar22 = _atof(pcVar5);
    ppcStack_220 = (char **)(float)dVar22;
  }
  FUN_00452ed0();
  piStack_26c = (int *)param_1[0xa3];
  pppuStack_25c = (undefined4 ***)ppcStack_220;
  pcStack_264 = (char *)0x0;
  ppcStack_268 = (char **)0x0;
  pcStack_270 = (char *)0x5f1381;
  piStack_260 = (int *)fVar25;
  iVar14 = FUN_005c5aa0();
  param_1[0x107] = iVar14;
  FUN_00452e60("face_b_next_face");
  FUN_00457160();
  piStack_26c = (int *)param_1[0xa3];
  pppuStack_25c = (undefined4 ***)ppcStack_220;
  pcStack_264 = (char *)0x0;
  ppcStack_268 = (char **)0x0;
  pcStack_270 = (char *)0x5f13e0;
  piStack_260 = (int *)fVar25;
  iVar14 = FUN_005c5aa0();
  param_1[0x105] = iVar14;
  FUN_00452e60("face_b_next_beard");
  FUN_00457160();
  piStack_26c = (int *)param_1[0xa3];
  pppuStack_25c = (undefined4 ***)ppcStack_220;
  pcStack_264 = (char *)0x0;
  ppcStack_268 = (char **)0x0;
  pcStack_270 = (char *)0x5f143f;
  piStack_260 = (int *)fVar25;
  iVar14 = FUN_005c5aa0();
  param_1[0x106] = iVar14;
  FUN_00452e60("face_b_next_hair");
  FUN_00457160();
  piStack_26c = (int *)param_1[0xa3];
  pppuStack_25c = (undefined4 ***)ppcStack_220;
  pcStack_264 = (char *)0x0;
  ppcStack_268 = (char **)0x0;
  pcStack_270 = (char *)0x5f149e;
  piStack_260 = (int *)fVar25;
  iVar14 = FUN_005c5960();
  param_1[0x10a] = iVar14;
  FUN_00452e60("face_b_prev_face");
  FUN_00457160();
  piStack_26c = (int *)param_1[0xa3];
  pppuStack_25c = (undefined4 ***)ppcStack_220;
  pcStack_264 = (char *)0x0;
  ppcStack_268 = (char **)0x0;
  pcStack_270 = (char *)0x5f14fd;
  piStack_260 = (int *)fVar25;
  iVar14 = FUN_005c5960();
  param_1[0x108] = iVar14;
  FUN_00452e60("face_b_prev_beard");
  FUN_00457160();
  piStack_26c = (int *)param_1[0xa3];
  pppuStack_25c = (undefined4 ***)ppcStack_220;
  pcStack_264 = (char *)0x0;
  ppcStack_268 = (char **)0x0;
  pcStack_270 = (char *)0x5f155c;
  piStack_260 = (int *)fVar25;
  iVar14 = FUN_005c5960();
  param_1[0x109] = iVar14;
  FUN_00452e60("face_b_prev_hair");
  FUN_00457160();
  if ((DAT_02d54838 == 1) && (DAT_00a6f2c4 != 0)) {
    pppuStack_25c = (undefined4 ***)0x5f15ad;
    FUN_00452e60();
    pppuStack_25c = (undefined4 ***)0x5f15bb;
    FUN_00452e60();
    pppuStack_25c = (undefined4 ***)0x5f15ca;
    FUN_0045b0b0();
    piVar11 = (int *)param_1[0xa3];
    pppuStack_25c = (undefined4 ***)0x5f15dc;
    iVar14 = FUN_00624936();
    if (iVar14 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_004593b0();
    }
    FUN_004536e0(apcStack_144);
    FUN_00457160();
    pcVar16 = *(code **)(*piVar7 + 200);
  }
  else {
    pppuStack_25c = (undefined4 ***)0x5f1634;
    FUN_00452e60();
    pppuStack_25c = (undefined4 ***)0x5f1642;
    FUN_00452e60();
    pppuStack_25c = (undefined4 ***)0x5f1651;
    FUN_0045b0b0();
    piVar11 = (int *)param_1[0xa3];
    pppuStack_25c = (undefined4 ***)0x5f1663;
    iVar14 = FUN_00624936();
    if (iVar14 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_004593b0();
    }
    FUN_004536e0(apcStack_144);
    FUN_00457160();
    pcVar16 = *(code **)(*piVar7 + 200);
  }
  pppuStack_25c = (undefined4 ***)&ppcStack_238;
  piStack_260 = (int *)0x5f16a9;
  (*pcVar16)();
  pcStack_264 = (char *)0x5f16b6;
  piStack_260 = piVar7;
  (**(code **)(*piVar11 + 0xf0))();
  param_1[0x10b] = (int)piVar7;
  pcStack_264 = (char *)0x5f16c5;
  FUN_00452ed0();
  pcStack_264 = (char *)0x5f16d1;
  FUN_00452ed0();
  pcStack_264 = "face_t_change_face";
  ppcStack_268 = (char **)0x5f16e2;
  FUN_00452e60();
  pcStack_264 = "ui_change_skin";
  ppcStack_268 = (char **)0x5f16f0;
  FUN_00452e60();
  pcStack_264 = acStack_1f0;
  ppcStack_268 = (char **)0x5f16ff;
  pcVar5 = (char *)FUN_0045b0b0();
  piVar11 = (int *)param_1[0xa3];
  pcStack_264 = (char *)0x2d0;
  ppcStack_268 = (char **)0x5f1711;
  iVar14 = FUN_00624936();
  if (iVar14 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    pcStack_264 = (char *)0x5f171f;
    piVar7 = (int *)FUN_004593b0();
  }
  FUN_004536e0(auStack_150);
  FUN_00457160();
  ppcStack_268 = &pcStack_244;
  piStack_26c = (int *)0x5f1757;
  pcStack_264 = pcVar5;
  (**(code **)(*piVar7 + 200))();
  pcStack_270 = (char *)0x5f1764;
  piStack_26c = piVar7;
  (**(code **)(*piVar11 + 0xf0))();
  param_1[0x10d] = (int)piVar7;
  pcStack_270 = (char *)0x5f1773;
  FUN_00452ed0();
  pcStack_270 = (char *)0x5f177f;
  FUN_00452ed0();
  pcStack_270 = "face_t_change_hair";
  pppcStack_274 = (char ***)0x5f1790;
  FUN_00452e60();
  pcStack_270 = "ui_change_hair";
  pppcStack_274 = (char ***)0x5f179e;
  FUN_00452e60();
  pcStack_270 = auStack_1fc;
  pppcStack_274 = (char ***)0x5f17ad;
  uVar8 = FUN_0045b0b0();
  piVar11 = (int *)param_1[0xa3];
  pcStack_270 = (char *)0x2d0;
  pppcStack_274 = (char ***)0x5f17bf;
  iVar14 = FUN_00624936();
  if (iVar14 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    pcStack_270 = (char *)0x5f17cd;
    piVar7 = (int *)FUN_004593b0();
  }
  FUN_004536e0(auStack_15c);
  FUN_00457160();
  pppcStack_274 = (char ***)&pppuStack_250;
  piStack_278 = (int *)0x5f1805;
  pcStack_270 = (char *)uVar8;
  (**(code **)(*piVar7 + 200))();
  ppiStack_27c = (int **)0x5f1812;
  piStack_278 = piVar7;
  (**(code **)(*piVar11 + 0xf0))();
  param_1[0x10c] = (int)piVar7;
  ppiStack_27c = (int **)0x5f1821;
  FUN_00452ed0();
  ppiStack_27c = (int **)0x5f182d;
  FUN_00452ed0();
  ppiStack_27c = (int **)0x81f19c;
  pppcStack_280 = (char ***)0x5f183b;
  FUN_00452e60();
  pppcStack_280 = (char ***)param_1[0xa3];
  ppiStack_27c = (int **)((int)&uStack_20c + 4);
  piStack_284 = (int *)0x5f184c;
  iVar14 = FUN_005c5e40();
  param_1[0x10e] = iVar14;
  ppiStack_27c = (int **)0x5f185e;
  FUN_00452ed0();
  ppiStack_27c = (int **)0x81f190;
  pppcStack_280 = (char ***)0x5f186f;
  FUN_00452e60();
  ppiStack_27c = (int **)0x81f188;
  pppcStack_280 = (char ***)0x5f187d;
  FUN_00452e60();
  ppiStack_27c = (int **)((int)&uStack_20c + 4);
  pppcStack_280 = (char ***)0x5f188c;
  ppiVar9 = (int **)FUN_0045b0b0();
  piVar11 = (int *)param_1[0xa3];
  ppiStack_27c = (int **)0x2d0;
  pppcStack_280 = (char ***)0x5f189e;
  iVar14 = FUN_00624936();
  if (iVar14 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    ppiStack_27c = (int **)0x5f18ac;
    piVar7 = (int *)FUN_004593b0();
  }
  FUN_004536e0(auStack_168);
  FUN_00457160();
  pppcStack_280 = (char ***)&pppuStack_25c;
  piStack_284 = (int *)0x5f18e4;
  ppiStack_27c = ppiVar9;
  (**(code **)(*piVar7 + 200))();
  piStack_288 = (int *)0x5f18f1;
  piStack_284 = piVar7;
  (**(code **)(*piVar11 + 0xf0))();
  param_1[0x110] = (int)piVar7;
  piStack_288 = (int *)0x5f1900;
  FUN_00452ed0();
  piStack_288 = (int *)0x5f190c;
  FUN_00452ed0();
  piStack_288 = (int *)0x81f174;
  pppcStack_28c = (char ***)0x5f191a;
  FUN_00452e60();
  pppcStack_28c = (char ***)param_1[0xa3];
  piStack_288 = &local_214;
  piStack_290 = (int *)0x5f192b;
  iVar14 = FUN_005c5e40();
  param_1[0x10f] = iVar14;
  piStack_288 = (int *)0x5f193d;
  FUN_00452ed0();
  piStack_288 = (int *)0x81f160;
  pppcStack_28c = (char ***)0x5f194e;
  FUN_00452e60();
  piStack_288 = (int *)0x81f148;
  pppcStack_28c = (char ***)0x5f195c;
  FUN_00452e60();
  piStack_288 = &local_214;
  pppcStack_28c = (char ***)0x5f196b;
  piVar7 = (int *)FUN_0045b0b0();
  piVar11 = (int *)param_1[0xa3];
  piStack_288 = (int *)0x2d0;
  pppcStack_28c = (char ***)0x5f197d;
  iVar14 = FUN_00624936();
  if (iVar14 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piStack_288 = (int *)0x5f198b;
    piVar10 = (int *)FUN_004593b0();
  }
  FUN_004536e0(auStack_174);
  FUN_00457160();
  pppcStack_28c = &ppcStack_268;
  piStack_290 = (int *)0x5f19c3;
  piStack_288 = piVar7;
  (**(code **)(*piVar10 + 200))();
  pppcStack_294 = (char ***)0x5f19d0;
  piStack_290 = piVar10;
  (**(code **)(*piVar11 + 0xf0))();
  param_1[0x111] = (int)piVar10;
  pppcStack_294 = (char ***)0x5f19df;
  FUN_00452ed0();
  pppcStack_294 = (char ***)0x5f19eb;
  FUN_00452ed0();
  if (*(int *)(param_1[0x9f] * 0x2fc + 0x188 + DAT_02d5484c) == 0) {
    pppcStack_294 = (char ***)0x5f1a18;
    (**(code **)(*(int *)param_1[0x105] + 0xd8))();
    pppcStack_294 = (char ***)0x5f1a28;
    (**(code **)(*(int *)param_1[0x108] + 0xd8))();
    pppcStack_294 = (char ***)0x5f1a38;
    (**(code **)(*(int *)param_1[0x10b] + 0xd8))();
  }
  pppcStack_294 = (char ***)0x81f138;
  FUN_00452e60();
  pppcStack_294 = (char ***)ppiStack_27c;
  uVar24 = 0;
  uVar23 = 0;
  uVar8 = FUN_0045b0b0(&ppcStack_220);
  iVar14 = FUN_005c5680(param_1[0xa3],uVar8,uVar23,uVar24);
  param_1[0x114] = iVar14;
  pppcStack_294 = (char ***)0x5f1a88;
  FUN_00452ed0();
  FUN_00452e60("face_b_randomize");
  FUN_00457160();
  pppcStack_294 = (char ***)0x81f118;
  FUN_00452e60();
  pppcStack_294 = (char ***)ppiStack_27c;
  uVar24 = 0;
  uVar23 = 0;
  uVar8 = FUN_0045b0b0(&ppcStack_220);
  iVar14 = FUN_005c5680(param_1[0xa3],uVar8,uVar23,uVar24);
  param_1[0x113] = iVar14;
  pppcStack_294 = (char ***)0x5f1afb;
  FUN_00452ed0();
  FUN_00452e60("face_b_reset");
  FUN_00457160();
  pppcStack_294 = (char ***)0x81c854;
  FUN_00452e60();
  pppcStack_294 = (char ***)ppiStack_27c;
  uVar24 = 0;
  uVar23 = 0;
  uVar8 = FUN_0045b0b0(&ppcStack_220);
  iVar14 = FUN_005c5680(param_1[0xa3],uVar8,uVar23,uVar24);
  param_1[0x112] = iVar14;
  pppcStack_294 = (char ***)0x5f1b6e;
  FUN_00452ed0();
  FUN_00452e60("face_b_done");
  FUN_00457160();
  iVar14 = FUN_00624936(0x588);
  if (iVar14 == 0) {
    iVar14 = 0;
  }
  else {
    pppcStack_294 = (char ***)0x5f1ba6;
    iVar14 = FUN_005dcb10();
  }
  pppcStack_294 = (char ***)0x374;
  param_1[0x50] = iVar14;
  iVar14 = FUN_00624936();
  if (iVar14 == 0) {
    iVar14 = 0;
  }
  else {
    pppcStack_294 = (char ***)&ppiStack_27c;
    pppuStack_250 = (undefined4 ***)0x42a00000;
    pcStack_264 = (char *)0xc2a00000;
    piStack_260 = (int *)0xc2a00000;
    ppiStack_27c = (int **)0x0;
    piStack_278 = (int *)0x0;
    pppuStack_25c = (undefined4 ***)0x0;
    iVar14 = FUN_0050e160(&pcStack_264,&pppuStack_250,&pppuStack_25c,&piStack_278);
  }
  param_1[0xa0] = iVar14;
  pcStack_248 = (char *)0x3cf5c28f;
  piStack_278 = (int *)0x1;
  pcStack_244 = (char *)0x3e99999a;
  *(undefined4 *)(iVar14 + 0x68) = 0x3e6b851f;
  *(undefined4 *)(iVar14 + 0x6c) = 0x3e6b851f;
  *(undefined4 *)(iVar14 + 0x70) = 0x3e99999a;
  *(undefined4 *)(iVar14 + 0x74) = 0x3f800000;
  *(undefined4 *)(iVar14 + 0x78) = 0x3cf5c28f;
  *(undefined4 *)(iVar14 + 0x7c) = 0x3e99999a;
  *(undefined4 *)(iVar14 + 0x80) = 0x3e051eb8;
  *(undefined4 *)(iVar14 + 0x84) = 0x3f800000;
  pppcStack_294 = (char ***)apiStack_88;
  pppcStack_274 = (char ***)0x0;
  pcStack_270 = (char *)0x0;
  piStack_26c = (int *)0x0;
  uStack_f0 = 0xffffffff;
  uStack_ec = 0xffffffff;
  uStack_e8 = 0xffffffff;
  uStack_e4 = 0xffffffff;
  uStack_e0 = 0xffffffff;
  uStack_dc = 0xffffffff;
  uStack_d8 = 0xffffffff;
  uStack_d4 = 0xffffffff;
  auStack_d0[0] = 0xffffffff;
  auStack_d0[1] = 0xffffffff;
  ppiStack_27c = (int **)0xffffffff;
  puVar6 = (undefined4 *)FUN_00414630();
  puVar20 = auStack_d0 + 2;
  for (iVar14 = 0xc; iVar14 != 0; iVar14 = iVar14 + -1) {
    *puVar20 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar20 = puVar20 + 1;
  }
  uStack_94 = pcStack_270;
  pppuStack_98 = (undefined4 ***)pppcStack_274;
  uStack_90 = piStack_26c;
  ppcStack_8c = ppcStack_268;
  piVar11 = (int *)FUN_004f8620(param_1[0xa0],param_1[5],0xffffffff,auStack_d0 + 2,&piStack_278,
                                &ppiStack_27c,param_1 + 300,0x10,0,&uStack_f0);
  param_1[0x148] = (int)piVar11;
  pppcStack_294 = (char ***)0x2;
  (**(code **)(*piVar11 + 0x50))();
  pppcStack_280 = (char ***)0x3f800000;
  FUN_00445140(&pppcStack_280);
  *(undefined4 *)(param_1[0x148] + 0xbc) = 0x41200000;
  *(undefined4 *)(param_1[0x148] + 0x2b4) = 0x3f000000;
  *(undefined4 *)(*(int *)(*(int *)(param_1[0x148] + 0x2d4) + 0x50) + 0x9c) = 0x14;
  *(int *)(param_1[0x50] + 0x2d0) = param_1[0xa0];
  afStack_230[0] = 0.05125;
  afStack_230[1] = 0.266875;
  ppcStack_238 = (char **)0x3ee147ae;
  if ((DAT_00870be8 != '\0') && ((DAT_00870be9 != '\0' || (_DAT_0087aa80 <= _DAT_0086152c)))) {
    pppcStack_280 = (char ***)((float)DAT_0086cd80 / ((float)DAT_0086cd84 / _DAT_0086cd4c));
    if ((float)pppcStack_280 < 1.0) {
      pppcStack_280 = (char ***)0x3f800000;
    }
    afStack_230[0] = 0.5 - 0.44875 / (float)pppcStack_280;
  }
  FUN_00456bf0(afStack_230);
  (**(code **)(*(int *)param_1[0x50] + 0x74))(afStack_230 + -3);
  *(uint *)(param_1[0x50] + 0x4b0) = *(uint *)(param_1[0x50] + 0x4b0) | 0x200;
  *(undefined4 *)(param_1[0x50] + 0x4b4) = 0xff201815;
  iVar14 = FUN_0044b400(9);
  ppiStack_27c = (int **)0x0;
  piStack_278 = (int *)0x0;
  pppcStack_274 = (char ***)0x0;
  param_1[0x149] = iVar14;
  puVar6 = (undefined4 *)FUN_00414630(&uStack_90);
  puVar20 = auStack_d0;
  for (iVar19 = 0xc; iVar19 != 0; iVar19 = iVar19 + -1) {
    *puVar20 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar20 = puVar20 + 1;
  }
  ppcStack_a0 = (char **)ppiStack_27c;
  pppuStack_98 = (undefined4 ***)pppcStack_274;
  piStack_9c = piStack_278;
  uStack_94 = pcStack_270;
  puVar6 = auStack_d0;
  puVar20 = (undefined4 *)(iVar14 + 0x58);
  for (iVar19 = 0x10; iVar19 != 0; iVar19 = iVar19 + -1) {
    *puVar20 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar20 = puVar20 + 1;
  }
  FUN_00452e60("ch_meet_plain_a");
  FUN_00440e70(auStack_198,afStack_230 + 2);
  FUN_00452ed0();
  piStack_284 = piStack_194;
  if (piStack_194 != piStack_190) {
    do {
      pppcStack_280 = (char ***)FUN_0041c2b0();
      piVar11 = (int *)param_1[0x149];
      iVar14 = piVar11[0x42];
      if (iVar14 == 0) {
        uVar18 = 0;
      }
      else {
        uVar18 = piVar11[0x44] - iVar14 >> 2;
      }
      pfVar17 = (float *)piVar11[0x43];
      if ((uint)((int)pfVar17 - iVar14 >> 2) < uVar18) {
        *pfVar17 = (float)pppcStack_280;
        piVar11[0x43] = (int)(pfVar17 + 1);
      }
      else {
        FUN_00438900(pfVar17,1,&pppcStack_280);
      }
      (**(code **)(*piVar11 + 0x10))();
      piStack_284 = piStack_284 + 1;
    } while (piStack_284 != piStack_190);
  }
  iVar14 = param_1[0x149];
  ppiStack_27c = (int **)0x0;
  piStack_278 = (int *)0x0;
  *(undefined4 *)(iVar14 + 0xe0) = 0;
  pppcStack_274 = (char ***)0x3f8ccccd;
  *(undefined4 *)(iVar14 + 0xe4) = 0;
  piStack_284 = (int *)0x47c35000;
  *(undefined4 *)(iVar14 + 0xe8) = 0x3f8ccccd;
  *(char **)(iVar14 + 0xec) = pcStack_270;
  (**(code **)(*(int *)param_1[0x149] + 0x18))(&piStack_284,1);
  pppcStack_28c = (char ***)0x0;
  if ((DAT_008b829c != 0) && (DAT_008b82a0 != 0)) {
    FUN_004e8da0(&uStack_d8);
    *(undefined4 *)(DAT_008b82a0 + 0x17c) = 0xffffffff;
    *(undefined4 *)(DAT_008b82a0 + 0x180) = 0xffffffff;
    *(undefined4 *)(DAT_008b82a0 + 0x184) = 0xbf800000;
    *(undefined4 *)(DAT_008b82a0 + 0x188) = 0;
    *(undefined4 *)(DAT_008b82a0 + 0x18c) = 0xbf800000;
    *(undefined4 *)(DAT_008b82a0 + 0x19c) = 0xbf800000;
    *(undefined4 *)(DAT_008b82a0 + 0x1ac) = 0xbf800000;
    *(undefined4 *)(DAT_008b829c + 0xc698) = 0xbf800000;
    *(undefined4 *)(DAT_008b829c + 0xc6b4) = 0xffffffff;
    *(undefined4 *)(DAT_008b829c + 0xc6c0) = 0xbf800000;
    iVar14 = DAT_008b82a0;
    uVar18 = *(uint *)(DAT_008b82a0 + 0x6cc);
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar18) {
      FUN_00455da0("Hash vector failed at index %d",uVar18);
    }
    iVar19 = DAT_008b82a0;
    uVar12 = FUN_004a1f70(uVar18);
    uVar18 = *(uint *)(iVar19 + 0x6cc);
    iVar14 = *(int *)(*(int *)(iVar14 + 0x140b8) + ((int)uVar12 >> 4) * 4);
    if (*(uint *)(iVar19 + 0x140c4) <= uVar18) {
      FUN_00455da0("Hash vector failed at index %d",uVar18);
    }
    uVar18 = FUN_004a1f70(uVar18);
    FUN_004e60c0((uVar18 & 0xf) * 0x5d28 +
                 *(int *)(*(int *)(iVar19 + 0x140b8) + ((int)uVar18 >> 4) * 4),&uStack_d8,
                 *(undefined4 *)((uVar12 & 0xf) * 0x5d28 + iVar14 + 0x5334));
    pppcStack_28c = *(char ****)(DAT_008b829c + 0xc6bc);
  }
  piVar11 = (int *)FUN_0044b400(9);
  iVar19 = (int)pppcStack_28c * 0x15c;
  FUN_0043d1e0(DAT_008b857c + iVar19);
  pppuVar13 = (undefined4 ***)FUN_0041c2b0();
  FUN_004dbfc0(0x42f00000);
  pppuVar13[0x96] = (undefined4 **)((uint)pppuVar13[0x96] & 0xfffeffff);
  iVar14 = piVar11[0x42];
  if (iVar14 == 0) {
    piStack_288 = (int *)0x0;
  }
  else {
    piStack_288 = (int *)(piVar11[0x44] - iVar14 >> 2);
  }
  piStack_26c = (int *)piVar11[0x43];
  pppcStack_274 = (char ***)pppuVar13;
  if ((int *)((int)piStack_26c - iVar14 >> 2) < piStack_288) {
    *piStack_26c = (int)pppuVar13;
    piVar11[0x43] = (int)(piStack_26c + 1);
  }
  else {
    FUN_00438900(piStack_26c,1,&pppcStack_274);
  }
  (**(code **)(*piVar11 + 0x10))();
  piStack_260 = (int *)((&DAT_008b84c8)[*(int *)(DAT_008b82a0 + 0x14390) * 2] -
                       *(uint *)(DAT_008b82a0 + 0x14398));
  pppuStack_25c =
       (undefined4 ***)
       (((&DAT_008b84cc)[*(int *)(DAT_008b82a0 + 0x14390) * 2] - *(int *)(DAT_008b82a0 + 0x1439c)) -
       (uint)((uint)(&DAT_008b84c8)[*(int *)(DAT_008b82a0 + 0x14390) * 2] <
             *(uint *)(DAT_008b82a0 + 0x14398)));
  piStack_288 = (int *)(float)((float10)CONCAT44(pppuStack_25c,piStack_260) / (float10)100000.0);
  iVar14 = FUN_00624870();
  piStack_288 = (int *)(float)(extraout_ST1 -
                              extraout_ST0 * (float10)(iVar14 % 0x18 + -0xc) * (float10)15.0);
  FUN_00423f10(&piStack_288);
  piStack_288 = (int *)0x4cbebc20;
  (**(code **)(*piVar11 + 0x18))(&piStack_288,1);
  *(int **)(param_1[0xa0] + 0x88) = piVar11;
  pcStack_248 = (char *)0x0;
  FUN_004f1f40(param_1[0xa0],afStack_230 + -3,&pcStack_248,0,pppcStack_294,
               *(undefined4 *)(DAT_008b829c + 0xc6c4));
  iVar4 = DAT_008b857c;
  iVar3 = DAT_008b829c;
  iVar14 = param_1[0xa0];
  *(undefined4 *)(iVar14 + 0xfc) = 0;
  pfVar17 = (float *)(iVar3 + 0xc6c4);
  *(undefined1 *)(iVar14 + 0x108) = 1;
  if (*pfVar17 <= 0.0001) {
    pppcStack_294 = (char ***)0x38d1b717;
  }
  else {
    pppcStack_294 = (char ***)*pfVar17;
  }
  pppcStack_294 = (char ***)(1.0 / (float)pppcStack_294);
  if (0.0 <= (float)pppcStack_294) {
    if (!NAN((float)pppcStack_294) &&
        10000.0 < (float)pppcStack_294 != ((float)pppcStack_294 == 10000.0)) {
      pppcStack_294 = (char ***)0x461c4000;
    }
  }
  else {
    pppcStack_294 = (char ***)0x0;
  }
  *(char ****)(iVar14 + 0x100) = pppcStack_294;
  *(undefined4 *)(iVar14 + 0x104) = *(undefined4 *)(iVar4 + 0x154 + iVar19);
  *(float *)(iVar14 + 0x10c) = *pfVar17;
  if (*(float *)(DAT_008b829c + 0xc6c4) <= 0.0001) {
    fVar25 = 0.0001;
  }
  else {
    fVar25 = *(float *)(DAT_008b829c + 0xc6c4);
  }
  pppcStack_294 = (char ***)(1.0 / fVar25);
  if (0.0 <= (float)pppcStack_294) {
    if (10000.0 <= (float)pppcStack_294) {
      pppcStack_294 = (char ***)0x461c4000;
    }
  }
  else {
    pppcStack_294 = (char ***)(int **)0x0;
  }
  *(char ****)(DAT_008b829c + 0xc6c0) = pppcStack_294;
  iVar14 = param_1[0xa0];
  iVar19 = FUN_00624936(0x7c);
  if (iVar19 == 0) {
    ppiVar9 = (int **)0x0;
  }
  else {
    ppiVar9 = (int **)FUN_004fcaa0();
  }
  iVar19 = *(int *)(iVar14 + 0xdc);
  if (iVar19 == 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = *(int *)(iVar14 + 0xe4) - iVar19 >> 2;
  }
  puVar6 = *(undefined4 **)(iVar14 + 0xe0);
  if ((uint)((int)puVar6 - iVar19 >> 2) < uVar18) {
    *puVar6 = ppiVar9;
    *(undefined4 **)(iVar14 + 0xe0) = puVar6 + 1;
    pppcStack_294 = (char ***)ppiVar9;
  }
  else {
    pppcStack_294 = (char ***)ppiVar9;
    FUN_00438900(puVar6,1,&pppcStack_294);
  }
  *ppiVar9 = (int *)0x0;
  ppiVar9[1] = (int *)0x3f800000;
  ppiVar9[2] = (int *)0x3f800000;
  ppiVar9[0x15] = (int *)0x41a00000;
  ppiVar9[3] = (int *)0x3f800000;
  ppiVar9[5] = (int *)0x3f800000;
  ppiVar9[4] = (int *)pppcStack_280;
  ppiVar9[6] = (int *)0x3f800000;
  pppcStack_28c = (char ***)0xbf800000;
  ppiVar9[7] = (int *)0x3f800000;
  piStack_288 = (int *)0xbf800000;
  ppiVar9[9] = (int *)0x40000000;
  ppiVar9[8] = (int *)pppcStack_280;
  piStack_284 = (int *)0xbf800000;
  ppiVar9[10] = (int *)0x40000000;
  ppiVar9[0xb] = (int *)0x40000000;
  ppiVar9[0x11] = (int *)0xbf800000;
  ppiVar9[0xc] = (int *)pppcStack_280;
  ppiVar9[0x12] = (int *)0xbf800000;
  ppiVar9[0x13] = (int *)0xbf800000;
  ppiVar9[0x14] = (int *)pppcStack_280;
  *(undefined4 *)(param_1[0x50] + 0x310) = 0x40a00000;
  *(undefined4 *)(param_1[0x50] + 0x314) = 0x3c23d70a;
  piStack_290 = (int *)((*(float *)(param_1[0x50] + 0x1b0) / *(float *)(param_1[0x50] + 0x1ac)) *
                       _DAT_0087aa80);
  *(undefined1 *)(param_1 + 0x51) = 1;
  param_1[0x99] = 0x3f1c61ab;
  param_1[0x97] = 0x3c23d70a;
  param_1[0x98] = 0x43480000;
  fVar21 = (float10)FUN_0062a2a0();
  pppcStack_294 = (char ***)(float)fVar21;
  param_1[0x93] = (int)((float)pppcStack_294 * -0.01);
  param_1[0x94] = (int)((float)pppcStack_294 * 0.01);
  param_1[0x96] = (int)((float)piStack_290 * (float)pppcStack_294 * -0.01);
  param_1[0x95] = (int)((float)pppcStack_294 * 0.01 * (float)piStack_290);
  FUN_00417b70();
  pppcStack_294 = (char ***)param_1[0x50];
  iVar14 = param_1[0x4f];
  iVar19 = *(int *)(iVar14 + 0x364);
  if (iVar19 == 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = *(int *)(iVar14 + 0x36c) - iVar19 >> 2;
  }
  piVar11 = *(int **)(iVar14 + 0x368);
  if ((uint)((int)piVar11 - iVar19 >> 2) < uVar18) {
    *piVar11 = (int)pppcStack_294;
    *(int **)(iVar14 + 0x368) = piVar11 + 1;
  }
  else {
    FUN_00438900(piVar11,1,&pppcStack_294);
  }
  pppcStack_28c = (char ***)0x0;
  piStack_288 = (int *)0x0;
  piStack_284 = (int *)0x41200000;
  param_1[0x8f] = 0;
  param_1[0x9b] = 0x3e99999a;
  param_1[0x90] = 0;
  param_1[0x9c] = -0x42b33333;
  param_1[0x91] = 0x41200000;
  param_1[0x92] = (int)pppcStack_280;
  param_1[0x9d] = 0x3f7851ec;
  *(undefined1 *)(param_1 + 0x9e) = 0;
  *(undefined1 *)((int)param_1 + 0x279) = 0;
  piVar11 = param_1 + 0x51;
  piVar7 = (int *)(param_1[0x50] + 0x34c);
  for (iVar14 = 0x4a; iVar14 != 0; iVar14 = iVar14 + -1) {
    *piVar7 = *piVar11;
    piVar11 = piVar11 + 1;
    piVar7 = piVar7 + 1;
  }
  *(undefined1 *)(param_1[0x50] + 0x584) = 0;
  if (-1 < param_1[5]) {
    iVar14 = param_1[5] * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0);
    DAT_02d54838 = *(uint *)(iVar14 + 0x248) & 0xf;
    if (DAT_02d54858 <= (int)DAT_02d54838) {
      DAT_02d54838 = DAT_02d54858 - 1;
    }
    FUN_005037b0(iVar14 + 0x5e0);
    piVar11 = piStack_26c;
    param_1[0x116] = DAT_02d54834;
    param_1[0x115] = DAT_02d54830;
    param_1[0x118] = DAT_02d54844;
    param_1[0x117] = DAT_02d5483c;
    param_1[0x119] = _DAT_02d54958;
    iVar14 = _DAT_02d5495c;
    param_1[0x116] = param_1[0x116] + 1;
    param_1[0x115] = param_1[0x115] + 1;
    param_1[0x11a] = iVar14;
    iVar14 = 0;
    if (0 < (int)piStack_26c) {
      piVar7 = param_1 + 0xa5;
      do {
        (**(code **)(*(int *)*piVar7 + 0x48))((&DAT_02d5485c)[iVar14]);
        iVar14 = iVar14 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar14 < (int)piVar11);
    }
    (**(code **)(*(int *)param_1[0x10e] + 0x48))(_DAT_02d54958);
    (**(code **)(*(int *)param_1[0x10f] + 0x48))(_DAT_02d5495c);
  }
  FUN_0058f6f0();
  (**(code **)(*param_1 + 0x14))(0);
  FUN_00445ec0(param_1 + 0x8f);
  if (iStack_1a8 != 0) {
    FUN_00624159(iStack_1a8);
  }
  return;
}

