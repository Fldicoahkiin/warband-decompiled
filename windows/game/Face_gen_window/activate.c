// Face_gen_window::activate()  Windows 0x5f09b0

/* WARNING: Removing unreachable block (ram,0x005f2741) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005f09b0(int *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 **ppuVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  uint uVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  code *pcVar17;
  uint uVar18;
  float unaff_ESI;
  int iVar19;
  int *piVar20;
  float10 extraout_ST0;
  double dVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  float fVar24;
  undefined1 auStack_28e [2];
  undefined4 uStack_28c;
  int *piStack_284;
  undefined4 uStack_280;
  int *piStack_278;
  float *pfStack_274;
  undefined4 **ppuStack_25c;
  undefined1 *puStack_248;
  undefined4 *puStack_238;
  float afStack_230 [3];
  undefined4 **ppuStack_224;
  undefined4 **ppuStack_220;
  uint uStack_21c;
  int iStack_218;
  int local_214;
  undefined4 **ppuStack_210;
  double dStack_20c;
  int local_204;
  int iStack_1a8;
  undefined1 auStack_198 [4];
  int *piStack_194;
  int *piStack_190;
  undefined1 auStack_174 [12];
  undefined1 auStack_168 [12];
  undefined1 auStack_15c [12];
  undefined1 auStack_150 [12];
  undefined4 *apuStack_144 [5];
  undefined1 local_130 [64];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 auStack_d0 [12];
  undefined4 uStack_a0;
  int *piStack_9c;
  float *pfStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float *pfStack_8c;
  undefined4 auStack_88 [33];
  
  puStack_238 = auStack_88 + 0x21;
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
    piVar12 = param_1 + 0x124;
    iVar15 = 0;
    do {
      iVar19 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar5 = param_1[5] * 0x1f9 + iVar15;
      *piVar12 = *(int *)(iVar19 + 0x5e0 + iVar5 * 8);
      piVar12[1] = *(int *)(iVar19 + 0x5e4 + iVar5 * 8);
      iVar15 = iVar15 + 1;
      piVar12 = piVar12 + 2;
    } while (iVar15 < 4);
    if (param_1[1] == 2) {
      iVar15 = 0;
      do {
        iVar5 = DAT_00dd9cc8;
        iVar19 = *(int *)(DAT_008b82a0 + 0x140f0);
        iVar16 = DAT_00dd9cc0 * 0x20 + iVar15;
        iVar6 = param_1[5] * 0x1f9 + iVar15;
        *(undefined4 *)(iVar19 + 0x5e0 + iVar6 * 8) =
             *(undefined4 *)(DAT_00dd9cc8 + 0x98 + iVar16 * 8);
        iVar15 = iVar15 + 1;
        *(undefined4 *)(iVar19 + 0x5e4 + iVar6 * 8) = *(undefined4 *)(iVar5 + 0x9c + iVar16 * 8);
      } while (iVar15 < 4);
    }
  }
  uVar18 = 0;
  local_204 = *(int *)(param_1[0x9f] * 0x2fc + 0x13c + DAT_02d5484c) + -1;
  FUN_0045c160(0x86c2a8);
  DAT_0087ab04 = 1;
  DAT_0087ab05 = 0;
  *(undefined4 *)(DAT_008b82a0 + 0x1938c) = 0;
  puStack_248 = (undefined1 *)0x5f0b0e;
  FUN_00452e60();
  puStack_248 = local_130;
  iVar15 = FUN_005beb10();
  param_1[0x4f] = iVar15;
  FUN_00452ed0();
  puStack_248 = (undefined1 *)0x5f0b42;
  FUN_00452e60();
  puStack_248 = (undefined1 *)0x5f0b54;
  FUN_0043d1e0(local_130);
  FUN_0041c2b0();
  FUN_00452ed0();
  puStack_248 = (undefined1 *)0x0;
  (**(code **)(*(int *)param_1[0x4f] + 0x90))();
  FUN_00452e60();
  iVar15 = -1;
  afStack_230[0] = 0.0;
  iVar19 = 0;
  do {
    if (DAT_00dcf458 <= iVar19) break;
    cVar4 = FUN_00453140();
    if (cVar4 != '\0') {
      iVar15 = iVar19;
    }
    iVar19 = iVar19 + 1;
  } while (iVar15 == -1);
  if (-1 < iVar15) {
    pcVar7 = (char *)FUN_00452f30();
    dVar21 = _atof(pcVar7);
    afStack_230[0] = (float)dVar21;
  }
  FUN_00452ed0();
  puVar8 = (undefined4 *)FUN_00624936(0x378);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    FUN_00452e60();
    uStack_21c = 3;
    puVar9 = (undefined4 *)FUN_004544a0();
    FUN_004593b0();
    *puVar8 = rglContainer_widget::vftable;
    FUN_00452e40(puVar8 + 0xb4);
    puVar8[0xd9] = 0;
    puVar8[0xda] = 0;
    puVar8[0xdb] = 0;
    FUN_00452fb0(puVar8 + 0xb4,puVar9);
    puVar8[0xdc] = 0;
    *puVar8 = rglBoard_widget::vftable;
  }
  param_1[0xa2] = (int)puVar8;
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
  piVar12 = (int *)param_1[0xa2];
  ppuStack_210 = (undefined4 **)((float)dStack_20c._0_4_ * afStack_230[0] + (float)piVar12[0x6c]);
  local_214 = piVar12[0x6b];
  (**(code **)(*piVar12 + 0x74))();
  puVar8 = (undefined4 *)FUN_00624936(0x378);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    FUN_00452e60();
    ppuStack_220 = (undefined4 **)((uint)ppuStack_220 | 0xc);
    puStack_238 = (undefined4 *)FUN_004544a0();
    FUN_004593b0();
    *puVar8 = rglContainer_widget::vftable;
    FUN_00452e40(puVar8 + 0xb4);
    puVar8[0xd9] = 0;
    puVar8[0xda] = 0;
    puVar8[0xdb] = 0;
    FUN_00452fb0(puVar8 + 0xb4,puStack_238);
    puVar8[0xdc] = 0;
    *puVar8 = rglBoard_widget::vftable;
  }
  param_1[0xa3] = (int)puVar8;
  if (((uint)ppuStack_220 & 8) != 0) {
    ppuStack_220 = (undefined4 **)((uint)ppuStack_220 & 0xfffffff7);
    FUN_00452ed0();
  }
  if (((uint)ppuStack_220 & 4) != 0) {
    FUN_00452ed0();
  }
  FUN_00452e60("face_bo_button");
  FUN_00457160();
  iVar15 = param_1[0x4f];
  iVar19 = *(int *)(iVar15 + 0x364);
  puStack_238 = (undefined4 *)param_1[0xa3];
  if (iVar19 != 0) {
    uVar18 = *(int *)(iVar15 + 0x36c) - iVar19 >> 2;
  }
  piVar12 = *(int **)(iVar15 + 0x368);
  if ((uint)((int)piVar12 - iVar19 >> 2) < uVar18) {
    *piVar12 = (int)puStack_238;
    *(int **)(iVar15 + 0x368) = piVar12 + 1;
  }
  else {
    ppuStack_25c = (undefined4 **)0x5f0e63;
    FUN_00438900();
  }
  FUN_00452e60();
  (**(code **)(*(int *)param_1[0xa2] + 200))();
  FUN_00452ed0();
  ppuStack_220 = (undefined4 **)0x0;
  if (0 < iStack_218) {
    iVar15 = 0;
    piVar12 = param_1 + 0xd5;
    do {
      ppuVar3 = ppuStack_220;
      FUN_00452e40(apuStack_144);
      ppuStack_25c = (undefined4 **)0x5f0eda;
      FUN_00452e60();
      ppuStack_25c = (undefined4 **)param_1[0xa2];
      iVar19 = FUN_005c5e40();
      piVar12[-0x30] = iVar19;
      FUN_00452ed0();
      dStack_20c = (double)((float)(int)ppuStack_220 * unaff_ESI);
      ppuStack_224 = (undefined4 **)
                     ((float)(int)ppuStack_220 * unaff_ESI + *(float *)(piVar12[-0x30] + 0x1a8));
      afStack_230[2] = *(float *)(piVar12[-0x30] + 0x1a4);
      ppuStack_25c = (undefined4 **)0x5f0f35;
      ppuStack_220 = ppuStack_224;
      FUN_00456bf0();
      iVar19 = param_1[0x9f] * 0x2fc + DAT_02d5484c;
      if ((int)ppuVar3 < *(int *)(iVar19 + 0x13c)) {
        iVar19 = *(int *)(iVar19 + 0x140);
        ppuStack_25c = (undefined4 **)0x5f0f6c;
        puVar8 = (undefined4 *)FUN_004a5860();
        if (puVar8 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)(iVar19 + iVar15);
        }
        ppuStack_25c = (undefined4 **)0x5f0f7f;
        FUN_00452fb0(apuStack_144,puVar8);
      }
      else {
        ppuStack_25c = (undefined4 **)0x5f0f92;
        FUN_00453000();
      }
      ppuStack_25c = (undefined4 **)0x5f0f9c;
      iVar19 = FUN_00624936(0x2d0);
      if (iVar19 == 0) {
        iVar19 = 0;
      }
      else {
        iVar19 = FUN_004593b0();
      }
      *piVar12 = iVar19;
      FUN_00452e60("face_t_deform_key_base");
      FUN_00457160();
      ppuStack_220 = (undefined4 **)(*(float *)(*piVar12 + 0x1a8) + (float)dStack_20c);
      local_214 = *(int *)(*piVar12 + 0x1a4);
      ppuStack_25c = (undefined4 **)0x5f0ffb;
      ppuStack_210 = ppuStack_220;
      FUN_00456bf0();
      ppuStack_25c = &puStack_238;
      (**(code **)(*(int *)*piVar12 + 200))();
      (**(code **)(*(int *)param_1[0xa2] + 0xf0))();
      FUN_00452ed0();
      iVar15 = iVar15 + 0x134;
      ppuStack_220 = (undefined4 **)((int)ppuVar3 + 1);
      piVar12 = piVar12 + 1;
    } while ((int)ppuStack_220 < iStack_218);
  }
  ppuStack_25c = (undefined4 **)0x5f105b;
  FUN_00452e60();
  ppuStack_25c = (undefined4 **)param_1[0x4f];
  FUN_0057bfa0();
  FUN_00452ed0();
  ppuStack_25c = (undefined4 **)0x5f108b;
  FUN_00452e60();
  ppuStack_25c = apuStack_144;
  iVar15 = FUN_005dd3c0();
  param_1[0xa1] = iVar15;
  FUN_00452ed0();
  FUN_00456fd0();
  iVar15 = param_1[0x4f];
  iVar19 = *(int *)(iVar15 + 0x364);
  if (iVar19 == 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = *(int *)(iVar15 + 0x36c) - iVar19 >> 2;
  }
  piVar12 = *(int **)(iVar15 + 0x368);
  if ((uint)((int)piVar12 - iVar19 >> 2) < uVar18) {
    *piVar12 = param_1[0xa1];
    *(int **)(iVar15 + 0x368) = piVar12 + 1;
  }
  else {
    ppuStack_25c = (undefined4 **)0x1;
    FUN_00438900();
  }
  param_1[0xa4] = 0;
  if (DAT_008619a4 != 0) {
    ppuStack_25c = (undefined4 **)0x5f1132;
    FUN_00452e60();
    ppuStack_25c = (undefined4 **)0x3f000000;
    iVar15 = FUN_005bf230();
    param_1[0xa4] = iVar15;
    FUN_00452ed0();
    (**(code **)(*(int *)param_1[0xa4] + 0xd8))();
  }
  ppuStack_25c = (undefined4 **)0x5f119c;
  FUN_00452e60();
  iVar15 = -1;
  iVar19 = 0;
  do {
    if (DAT_00dcf458 <= iVar19) break;
    ppuStack_25c = (undefined4 **)0x5f11c4;
    cVar4 = FUN_00453140();
    if (cVar4 != '\0') {
      iVar15 = iVar19;
    }
    iVar19 = iVar19 + 1;
  } while (iVar15 == -1);
  if (-1 < iVar15) {
    pcVar7 = (char *)FUN_00452f30();
    ppuStack_25c = (undefined4 **)0x5f11f1;
    _atof(pcVar7);
  }
  FUN_00452ed0();
  ppuStack_25c = (undefined4 **)0x5f120f;
  FUN_00452e60();
  iVar15 = -1;
  iVar19 = 0;
  do {
    if (DAT_00dcf458 <= iVar19) break;
    ppuStack_25c = (undefined4 **)0x5f1234;
    cVar4 = FUN_00453140();
    if (cVar4 != '\0') {
      iVar15 = iVar19;
    }
    iVar19 = iVar19 + 1;
  } while (iVar15 == -1);
  if (-1 < iVar15) {
    pcVar7 = (char *)FUN_00452f30();
    ppuStack_25c = (undefined4 **)0x5f1261;
    _atof(pcVar7);
  }
  FUN_00452ed0();
  ppuStack_25c = (undefined4 **)0x5f127f;
  FUN_00452e60();
  iVar15 = -1;
  afStack_230[2] = 0.0;
  iVar19 = 0;
  do {
    if (DAT_00dcf458 <= iVar19) break;
    ppuStack_25c = (undefined4 **)0x5f12a4;
    cVar4 = FUN_00453140();
    if (cVar4 != '\0') {
      iVar15 = iVar19;
    }
    iVar19 = iVar19 + 1;
  } while (iVar15 == -1);
  if (-1 < iVar15) {
    pcVar7 = (char *)FUN_00452f30();
    ppuStack_25c = (undefined4 **)0x5f12d1;
    dVar21 = _atof(pcVar7);
    afStack_230[2] = (float)dVar21;
  }
  FUN_00452ed0();
  ppuStack_25c = (undefined4 **)0x5f12ef;
  FUN_00452e60();
  iVar15 = -1;
  ppuStack_220 = (undefined4 **)0x0;
  iVar19 = 0;
  do {
    if (DAT_00dcf458 <= iVar19) break;
    ppuStack_25c = (undefined4 **)0x5f1314;
    cVar4 = FUN_00453140();
    if (cVar4 != '\0') {
      iVar15 = iVar19;
    }
    iVar19 = iVar19 + 1;
  } while (iVar15 == -1);
  if (-1 < iVar15) {
    pcVar7 = (char *)FUN_00452f30();
    ppuStack_25c = (undefined4 **)0x5f1341;
    dVar21 = _atof(pcVar7);
    ppuStack_220 = (undefined4 **)(float)dVar21;
  }
  FUN_00452ed0();
  ppuStack_25c = ppuStack_220;
  iVar15 = FUN_005c5aa0();
  param_1[0x107] = iVar15;
  FUN_00452e60("face_b_next_face");
  FUN_00457160();
  ppuStack_25c = ppuStack_220;
  iVar15 = FUN_005c5aa0();
  param_1[0x105] = iVar15;
  FUN_00452e60("face_b_next_beard");
  FUN_00457160();
  ppuStack_25c = ppuStack_220;
  iVar15 = FUN_005c5aa0();
  param_1[0x106] = iVar15;
  FUN_00452e60("face_b_next_hair");
  FUN_00457160();
  ppuStack_25c = ppuStack_220;
  iVar15 = FUN_005c5960();
  param_1[0x10a] = iVar15;
  FUN_00452e60("face_b_prev_face");
  FUN_00457160();
  ppuStack_25c = ppuStack_220;
  iVar15 = FUN_005c5960();
  param_1[0x108] = iVar15;
  FUN_00452e60("face_b_prev_beard");
  FUN_00457160();
  ppuStack_25c = ppuStack_220;
  iVar15 = FUN_005c5960();
  param_1[0x109] = iVar15;
  FUN_00452e60("face_b_prev_hair");
  FUN_00457160();
  if ((DAT_02d54838 == 1) && (DAT_00a6f2c4 != 0)) {
    ppuStack_25c = (undefined4 **)0x5f15ad;
    FUN_00452e60();
    ppuStack_25c = (undefined4 **)0x5f15bb;
    FUN_00452e60();
    ppuStack_25c = (undefined4 **)0x5f15ca;
    FUN_0045b0b0();
    piVar12 = (int *)param_1[0xa3];
    ppuStack_25c = (undefined4 **)0x5f15dc;
    iVar15 = FUN_00624936(0x2d0);
    if (iVar15 == 0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)FUN_004593b0();
    }
    FUN_004536e0(apuStack_144);
    FUN_00457160();
    pcVar17 = *(code **)(*piVar10 + 200);
  }
  else {
    ppuStack_25c = (undefined4 **)0x5f1634;
    FUN_00452e60();
    ppuStack_25c = (undefined4 **)0x5f1642;
    FUN_00452e60();
    ppuStack_25c = (undefined4 **)0x5f1651;
    FUN_0045b0b0();
    piVar12 = (int *)param_1[0xa3];
    ppuStack_25c = (undefined4 **)0x5f1663;
    iVar15 = FUN_00624936(0x2d0);
    if (iVar15 == 0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)FUN_004593b0();
    }
    FUN_004536e0(apuStack_144);
    FUN_00457160();
    pcVar17 = *(code **)(*piVar10 + 200);
  }
  ppuStack_25c = &puStack_238;
  (*pcVar17)();
  (**(code **)(*piVar12 + 0xf0))();
  param_1[0x10b] = (int)piVar10;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60();
  FUN_00452e60();
  FUN_0045b0b0();
  piVar12 = (int *)param_1[0xa3];
  iVar15 = FUN_00624936(0x2d0);
  if (iVar15 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)FUN_004593b0();
  }
  FUN_004536e0(auStack_150);
  FUN_00457160();
  (**(code **)(*piVar10 + 200))();
  (**(code **)(*piVar12 + 0xf0))();
  param_1[0x10d] = (int)piVar10;
  FUN_00452ed0();
  FUN_00452ed0();
  pfStack_274 = (float *)0x5f1790;
  FUN_00452e60();
  pfStack_274 = (float *)0x5f179e;
  FUN_00452e60();
  pfStack_274 = (float *)0x5f17ad;
  FUN_0045b0b0();
  piVar12 = (int *)param_1[0xa3];
  pfStack_274 = (float *)0x5f17bf;
  iVar15 = FUN_00624936(0x2d0);
  if (iVar15 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)FUN_004593b0();
  }
  FUN_004536e0(auStack_15c);
  FUN_00457160();
  pfStack_274 = afStack_230 + -8;
  piStack_278 = (int *)0x5f1805;
  (**(code **)(*piVar10 + 200))();
  piStack_278 = piVar10;
  (**(code **)(*piVar12 + 0xf0))();
  param_1[0x10c] = (int)piVar10;
  FUN_00452ed0();
  FUN_00452ed0();
  uStack_280 = (undefined4 ***)0x5f183b;
  FUN_00452e60();
  uStack_280 = (undefined4 ***)param_1[0xa3];
  piStack_284 = (int *)0x5f184c;
  iVar15 = FUN_005c5e40();
  param_1[0x10e] = iVar15;
  FUN_00452ed0();
  uStack_280 = (undefined4 ***)0x5f186f;
  FUN_00452e60();
  uStack_280 = (undefined4 ***)0x5f187d;
  FUN_00452e60();
  uStack_280 = (undefined4 ***)0x5f188c;
  FUN_0045b0b0();
  piVar12 = (int *)param_1[0xa3];
  uStack_280 = (undefined4 ***)0x5f189e;
  iVar15 = FUN_00624936(0x2d0);
  if (iVar15 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)FUN_004593b0();
  }
  FUN_004536e0(auStack_168);
  FUN_00457160();
  uStack_280 = &ppuStack_25c;
  piStack_284 = (int *)0x5f18e4;
  (**(code **)(*piVar10 + 200))();
  piStack_284 = piVar10;
  (**(code **)(*piVar12 + 0xf0))();
  param_1[0x110] = (int)piVar10;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60();
  iVar15 = FUN_005c5e40();
  param_1[0x10f] = iVar15;
  FUN_00452ed0();
  FUN_00452e60();
  FUN_00452e60();
  FUN_0045b0b0();
  piVar12 = (int *)param_1[0xa3];
  iVar15 = FUN_00624936(0x2d0);
  if (iVar15 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)FUN_004593b0();
  }
  FUN_004536e0(auStack_174);
  FUN_00457160();
  (**(code **)(*piVar10 + 200))();
  (**(code **)(*piVar12 + 0xf0))();
  param_1[0x111] = (int)piVar10;
  FUN_00452ed0();
  FUN_00452ed0();
  if (*(int *)(param_1[0x9f] * 0x2fc + 0x188 + DAT_02d5484c) == 0) {
    (**(code **)(*(int *)param_1[0x105] + 0xd8))();
    (**(code **)(*(int *)param_1[0x108] + 0xd8))();
    (**(code **)(*(int *)param_1[0x10b] + 0xd8))();
  }
  FUN_00452e60();
  uVar23 = 0;
  uVar22 = 0;
  uVar11 = FUN_0045b0b0(&ppuStack_220);
  iVar15 = FUN_005c5680(param_1[0xa3],uVar11,uVar22,uVar23);
  param_1[0x114] = iVar15;
  FUN_00452ed0();
  FUN_00452e60("face_b_randomize");
  FUN_00457160();
  FUN_00452e60();
  uVar23 = 0;
  uVar22 = 0;
  uVar11 = FUN_0045b0b0(&ppuStack_220);
  iVar15 = FUN_005c5680(param_1[0xa3],uVar11,uVar22,uVar23);
  param_1[0x113] = iVar15;
  FUN_00452ed0();
  FUN_00452e60("face_b_reset");
  FUN_00457160();
  FUN_00452e60();
  uVar23 = 0;
  uVar22 = 0;
  uVar11 = FUN_0045b0b0(&ppuStack_220);
  iVar15 = FUN_005c5680(param_1[0xa3],uVar11,uVar22,uVar23);
  param_1[0x112] = iVar15;
  FUN_00452ed0();
  FUN_00452e60("face_b_done");
  FUN_00457160();
  iVar15 = FUN_00624936(0x588);
  if (iVar15 == 0) {
    iVar15 = 0;
  }
  else {
    iVar15 = FUN_005dcb10();
  }
  param_1[0x50] = iVar15;
  iVar15 = FUN_00624936(0x374);
  if (iVar15 == 0) {
    iVar15 = 0;
  }
  else {
    piStack_278 = (int *)0x0;
    ppuStack_25c = (undefined4 **)0x0;
    iVar15 = FUN_0050e160(auStack_28e + 0x2a,afStack_230 + -8,&ppuStack_25c,&piStack_278);
  }
  param_1[0xa0] = iVar15;
  puStack_248 = (undefined1 *)0x3cf5c28f;
  piStack_278 = (int *)0x1;
  *(undefined4 *)(iVar15 + 0x68) = 0x3e6b851f;
  *(undefined4 *)(iVar15 + 0x6c) = 0x3e6b851f;
  *(undefined4 *)(iVar15 + 0x70) = 0x3e99999a;
  *(undefined4 *)(iVar15 + 0x74) = 0x3f800000;
  *(undefined4 *)(iVar15 + 0x78) = 0x3cf5c28f;
  *(undefined4 *)(iVar15 + 0x7c) = 0x3e99999a;
  *(undefined4 *)(iVar15 + 0x80) = 0x3e051eb8;
  *(undefined4 *)(iVar15 + 0x84) = 0x3f800000;
  pfStack_274 = (float *)0x0;
  uVar11 = 0;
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
  puVar8 = (undefined4 *)FUN_00414630(auStack_88);
  puVar9 = auStack_d0 + 2;
  for (iVar15 = 0xc; iVar15 != 0; iVar15 = iVar15 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  pfStack_98 = pfStack_274;
  uStack_90 = 0;
  uStack_94 = uVar11;
  pfStack_8c = afStack_230 + -5;
  piVar12 = (int *)FUN_004f8620(param_1[0xa0],param_1[5],0xffffffff,auStack_d0 + 2,&piStack_278,
                                auStack_28e + 0x12,param_1 + 300,0x10,0,&uStack_f0);
  param_1[0x148] = (int)piVar12;
  uVar22 = 2;
  (**(code **)(*piVar12 + 0x50))();
  uStack_280 = (undefined4 ***)0x3f800000;
  FUN_00445140(&uStack_280);
  *(undefined4 *)(param_1[0x148] + 0xbc) = 0x41200000;
  *(undefined4 *)(param_1[0x148] + 0x2b4) = 0x3f000000;
  *(undefined4 *)(*(int *)(*(int *)(param_1[0x148] + 0x2d4) + 0x50) + 0x9c) = 0x14;
  *(int *)(param_1[0x50] + 0x2d0) = param_1[0xa0];
  afStack_230[0] = 0.05125;
  afStack_230[1] = 0.266875;
  puStack_238 = (undefined4 *)0x3ee147ae;
  if ((DAT_00870be8 != '\0') && ((DAT_00870be9 != '\0' || (_DAT_0087aa80 <= _DAT_0086152c)))) {
    uStack_280 = (undefined4 ***)((float)DAT_0086cd80 / ((float)DAT_0086cd84 / _DAT_0086cd4c));
    if ((float)uStack_280 < 1.0) {
      uStack_280 = (undefined4 ***)0x3f800000;
    }
    afStack_230[0] = 0.5 - 0.44875 / (float)uStack_280;
  }
  FUN_00456bf0(afStack_230);
  (**(code **)(*(int *)param_1[0x50] + 0x74))(afStack_230 + -3);
  *(uint *)(param_1[0x50] + 0x4b0) = *(uint *)(param_1[0x50] + 0x4b0) | 0x200;
  *(undefined4 *)(param_1[0x50] + 0x4b4) = 0xff201815;
  iVar15 = FUN_0044b400(9);
  uVar23 = 0;
  piStack_278 = (int *)0x0;
  pfStack_274 = (float *)0x0;
  param_1[0x149] = iVar15;
  puVar8 = (undefined4 *)FUN_00414630(&uStack_90);
  puVar9 = auStack_d0;
  for (iVar19 = 0xc; iVar19 != 0; iVar19 = iVar19 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  uStack_a0 = uVar23;
  pfStack_98 = pfStack_274;
  piStack_9c = piStack_278;
  uStack_94 = uVar11;
  puVar8 = auStack_d0;
  puVar9 = (undefined4 *)(iVar15 + 0x58);
  for (iVar19 = 0x10; iVar19 != 0; iVar19 = iVar19 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_00452e60("ch_meet_plain_a");
  FUN_00440e70(auStack_198,afStack_230 + 2);
  FUN_00452ed0();
  piStack_284 = piStack_194;
  if (piStack_194 != piStack_190) {
    do {
      uStack_280 = (undefined4 ***)FUN_0041c2b0();
      piVar12 = (int *)param_1[0x149];
      iVar15 = piVar12[0x42];
      if (iVar15 == 0) {
        uVar18 = 0;
      }
      else {
        uVar18 = piVar12[0x44] - iVar15 >> 2;
      }
      pfVar14 = (float *)piVar12[0x43];
      if ((uint)((int)pfVar14 - iVar15 >> 2) < uVar18) {
        *pfVar14 = (float)uStack_280;
        piVar12[0x43] = (int)(pfVar14 + 1);
      }
      else {
        FUN_00438900(pfVar14,1,&uStack_280);
      }
      (**(code **)(*piVar12 + 0x10))();
      piStack_284 = piStack_284 + 1;
    } while (piStack_284 != piStack_190);
  }
  iVar15 = param_1[0x149];
  piStack_278 = (int *)0x0;
  *(undefined4 *)(iVar15 + 0xe0) = 0;
  pfStack_274 = (float *)0x3f8ccccd;
  *(undefined4 *)(iVar15 + 0xe4) = 0;
  piStack_284 = (int *)0x47c35000;
  *(undefined4 *)(iVar15 + 0xe8) = 0x3f8ccccd;
  *(undefined4 *)(iVar15 + 0xec) = uVar11;
  (**(code **)(*(int *)param_1[0x149] + 0x18))(&piStack_284,1);
  uStack_28c = 0;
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
    iVar15 = DAT_008b82a0;
    uVar18 = *(uint *)(DAT_008b82a0 + 0x6cc);
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar18) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar18);
    }
    iVar19 = DAT_008b82a0;
    uVar13 = FUN_004a1f70(uVar18);
    uVar18 = *(uint *)(iVar19 + 0x6cc);
    iVar15 = *(int *)(*(int *)(iVar15 + 0x140b8) + ((int)uVar13 >> 4) * 4);
    if (*(uint *)(iVar19 + 0x140c4) <= uVar18) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar18);
    }
    uVar18 = FUN_004a1f70(uVar18);
    FUN_004e60c0((uVar18 & 0xf) * 0x5d28 +
                 *(int *)(*(int *)(iVar19 + 0x140b8) + ((int)uVar18 >> 4) * 4),&uStack_d8,
                 *(undefined4 *)((uVar13 & 0xf) * 0x5d28 + iVar15 + 0x5334));
    uStack_28c = *(int *)(DAT_008b829c + 0xc6bc);
  }
  piVar12 = (int *)FUN_0044b400(9);
  FUN_0043d1e0(DAT_008b857c + uStack_28c * 0x15c);
  pfVar14 = (float *)FUN_0041c2b0();
  FUN_004dbfc0(0x42f00000);
  pfVar14[0x96] = (float)((uint)pfVar14[0x96] & 0xfffeffff);
  iVar15 = piVar12[0x42];
  if (iVar15 == 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = piVar12[0x44] - iVar15 >> 2;
  }
  piVar10 = (int *)piVar12[0x43];
  pfStack_274 = pfVar14;
  if ((uint)((int)piVar10 - iVar15 >> 2) < uVar18) {
    *piVar10 = (int)pfVar14;
    piVar12[0x43] = (int)(piVar10 + 1);
  }
  else {
    FUN_00438900(piVar10,1,&pfStack_274);
  }
  (**(code **)(*piVar12 + 0x10))();
  ppuStack_25c = (undefined4 **)
                 (((&DAT_008b84cc)[*(int *)(DAT_008b82a0 + 0x14390) * 2] -
                  *(int *)(DAT_008b82a0 + 0x1439c)) -
                 (uint)((uint)(&DAT_008b84c8)[*(int *)(DAT_008b82a0 + 0x14390) * 2] <
                       *(uint *)(DAT_008b82a0 + 0x14398)));
  FUN_00624870();
  FUN_00423f10(piVar12 + 0x16,(float *)(auStack_28e + 6));
  (**(code **)(*piVar12 + 0x18))(auStack_28e + 6,1);
  *(int **)(param_1[0xa0] + 0x88) = piVar12;
  puStack_248 = (undefined1 *)0x0;
  FUN_004f1f40(param_1[0xa0],afStack_230 + -3,&puStack_248,0,uVar22,
               *(undefined4 *)(DAT_008b829c + 0xc6c4));
  iVar5 = DAT_008b857c;
  iVar19 = DAT_008b829c;
  iVar15 = param_1[0xa0];
  *(undefined4 *)(iVar15 + 0xfc) = 0;
  pfVar14 = (float *)(iVar19 + 0xc6c4);
  *(undefined1 *)(iVar15 + 0x108) = 1;
  if (*pfVar14 <= 0.0001) {
    fVar24 = 0.0001;
  }
  else {
    fVar24 = *pfVar14;
  }
  fVar24 = 1.0 / fVar24;
  if (0.0 <= fVar24) {
    if (!NAN(fVar24) && 10000.0 < fVar24 != (fVar24 == 10000.0)) {
      fVar24 = 10000.0;
    }
  }
  else {
    fVar24 = 0.0;
  }
  *(float *)(iVar15 + 0x100) = fVar24;
  *(undefined4 *)(iVar15 + 0x104) = *(undefined4 *)(iVar5 + 0x154 + uStack_28c * 0x15c);
  *(float *)(iVar15 + 0x10c) = *pfVar14;
  if (*(float *)(DAT_008b829c + 0xc6c4) <= 0.0001) {
    fVar24 = 0.0001;
  }
  else {
    fVar24 = *(float *)(DAT_008b829c + 0xc6c4);
  }
  fVar24 = 1.0 / fVar24;
  if (0.0 <= fVar24) {
    if (10000.0 <= fVar24) {
      fVar24 = 10000.0;
    }
  }
  else {
    fVar24 = 0.0;
  }
  *(float *)(DAT_008b829c + 0xc6c0) = fVar24;
  iVar15 = param_1[0xa0];
  puVar8 = (undefined4 *)FUN_00624936(0x7c);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = (undefined4 *)FUN_004fcaa0(puVar8);
  }
  iVar19 = *(int *)(iVar15 + 0xdc);
  if (iVar19 == 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = *(int *)(iVar15 + 0xe4) - iVar19 >> 2;
  }
  puVar9 = *(undefined4 **)(iVar15 + 0xe0);
  if ((uint)((int)puVar9 - iVar19 >> 2) < uVar18) {
    *puVar9 = puVar8;
    *(undefined4 **)(iVar15 + 0xe0) = puVar9 + 1;
  }
  else {
    FUN_00438900(puVar9,1,auStack_28e + -6);
  }
  *puVar8 = 0;
  puVar8[1] = 0x3f800000;
  puVar8[2] = 0x3f800000;
  puVar8[0x15] = 0x41a00000;
  puVar8[3] = 0x3f800000;
  puVar8[5] = 0x3f800000;
  puVar8[4] = uStack_280;
  puVar8[6] = 0x3f800000;
  puVar8[7] = 0x3f800000;
  puVar8[9] = 0x40000000;
  puVar8[8] = uStack_280;
  piStack_284 = (int *)0xbf800000;
  puVar8[10] = 0x40000000;
  puVar8[0xb] = 0x40000000;
  puVar8[0x11] = 0xbf800000;
  puVar8[0xc] = uStack_280;
  puVar8[0x12] = 0xbf800000;
  puVar8[0x13] = 0xbf800000;
  puVar8[0x14] = uStack_280;
  *(undefined4 *)(param_1[0x50] + 0x310) = 0x40a00000;
  piVar12 = param_1 + 0x51;
  *(undefined4 *)(param_1[0x50] + 0x314) = 0x3c23d70a;
  fVar2 = (*(float *)(param_1[0x50] + 0x1b0) / *(float *)(param_1[0x50] + 0x1ac)) * _DAT_0087aa80;
  *(char *)piVar12 = '\x01';
  param_1[0x99] = 0x3f1c61ab;
  param_1[0x97] = 0x3c23d70a;
  param_1[0x98] = 0x43480000;
  FUN_0062a2a0();
  fVar24 = (float)extraout_ST0 * -0.01;
  param_1[0x93] = (int)fVar24;
  fVar1 = (float)extraout_ST0 * 0.01;
  param_1[0x94] = (int)fVar1;
  param_1[0x96] = (int)(fVar2 * fVar24);
  param_1[0x95] = (int)(fVar1 * fVar2);
  FUN_00417b70((char *)piVar12);
  iVar15 = param_1[0x4f];
  iVar19 = *(int *)(iVar15 + 0x364);
  if (iVar19 == 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = *(int *)(iVar15 + 0x36c) - iVar19 >> 2;
  }
  piVar20 = *(int **)(iVar15 + 0x368);
  if ((uint)((int)piVar20 - iVar19 >> 2) < uVar18) {
    *piVar20 = param_1[0x50];
    *(int **)(iVar15 + 0x368) = piVar20 + 1;
  }
  else {
    FUN_00438900(piVar20,1,auStack_28e + -6);
  }
  piStack_284 = (int *)0x41200000;
  param_1[0x8f] = 0;
  param_1[0x9b] = 0x3e99999a;
  param_1[0x90] = 0;
  param_1[0x9c] = -0x42b33333;
  param_1[0x91] = 0x41200000;
  param_1[0x92] = (int)uStack_280;
  param_1[0x9d] = 0x3f7851ec;
  *(undefined1 *)(param_1 + 0x9e) = 0;
  *(undefined1 *)((int)param_1 + 0x279) = 0;
  piVar20 = (int *)(param_1[0x50] + 0x34c);
  for (iVar15 = 0x4a; iVar15 != 0; iVar15 = iVar15 + -1) {
    *piVar20 = *piVar12;
    piVar12 = piVar12 + 1;
    piVar20 = piVar20 + 1;
  }
  *(undefined1 *)(param_1[0x50] + 0x584) = 0;
  if (-1 < param_1[5]) {
    iVar15 = param_1[5] * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0);
    DAT_02d54838 = *(uint *)(iVar15 + 0x248) & 0xf;
    if (DAT_02d54858 <= (int)DAT_02d54838) {
      DAT_02d54838 = DAT_02d54858 - 1;
    }
    FUN_005037b0(iVar15 + 0x5e0);
    param_1[0x116] = DAT_02d54834;
    param_1[0x115] = DAT_02d54830;
    param_1[0x118] = DAT_02d54844;
    param_1[0x117] = DAT_02d5483c;
    param_1[0x119] = _DAT_02d54958;
    iVar15 = _DAT_02d5495c;
    param_1[0x116] = param_1[0x116] + 1;
    param_1[0x115] = param_1[0x115] + 1;
    param_1[0x11a] = iVar15;
    iVar15 = 0;
    if (0 < (int)piVar10) {
      piVar12 = param_1 + 0xa5;
      do {
        (**(code **)(*(int *)*piVar12 + 0x48))((&DAT_02d5485c)[iVar15]);
        iVar15 = iVar15 + 1;
        piVar12 = piVar12 + 1;
      } while (iVar15 < (int)piVar10);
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

