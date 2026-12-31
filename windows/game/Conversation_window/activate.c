// Conversation_window::activate()  Windows 0x5e2940

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005e2940(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  double dVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  float fVar16;
  float fVar17;
  undefined1 auStack_296 [2];
  float fVar18;
  float fStack_28c;
  undefined1 *puStack_288;
  float fVar19;
  undefined4 uStack_280;
  undefined1 auStack_250 [12];
  uint uStack_244;
  undefined4 uStack_23c;
  float local_234;
  undefined1 auStack_1ac [20];
  undefined1 local_198 [56];
  undefined4 auStack_160 [12];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  float fStack_124;
  undefined1 auStack_120 [144];
  undefined4 auStack_90 [35];
  
  local_234 = 0.0;
  FUN_0045c160(0x86c2a8);
  FUN_00452e60();
  uVar2 = FUN_005beb10();
  *(undefined4 *)(param_1 + 0x13c) = uVar2;
  FUN_00452ed0();
  FUN_00452e60();
  iVar3 = **(int **)(param_1 + 0x13c);
  FUN_0043d1e0(local_198);
  FUN_0041c2b0();
  (**(code **)(iVar3 + 0x90))();
  FUN_00452ed0();
  FUN_00452e60();
  local_234 = 0.0;
  iVar3 = FUN_00456e80();
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar10 = _atof(pcVar4);
    local_234 = (float)dVar10;
  }
  FUN_00452ed0();
  iVar3 = FUN_00624936(0x378);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00452e60();
    uStack_23c = 1;
    uVar2 = FUN_0059ad90();
  }
  *(undefined4 *)(param_1 + 0x294) = uVar2;
  if (iVar3 != 0) {
    uStack_23c = 0;
    FUN_00452ed0();
  }
  FUN_00452e60("conv_bo_board");
  FUN_00457160();
  iVar3 = *(int *)(param_1 + 0x13c);
  iVar8 = *(int *)(iVar3 + 0x364);
  if (iVar8 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(iVar3 + 0x36c) - iVar8 >> 2;
  }
  puVar7 = *(undefined4 **)(iVar3 + 0x368);
  if ((uint)((int)puVar7 - iVar8 >> 2) < uVar5) {
    *puVar7 = *(undefined4 *)(param_1 + 0x294);
    *(undefined4 **)(iVar3 + 0x368) = puVar7 + 1;
  }
  else {
    uStack_280 = (char *)0x5e2b09;
    FUN_00438900();
  }
  iVar3 = FUN_00624936(0x2d0);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x28c) = uVar2;
  FUN_00452e60("conv_t_partner");
  FUN_00457160();
  (**(code **)(**(int **)(param_1 + 0x294) + 0xf0))();
  iVar3 = FUN_00624936(0x2d0);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x288) = uVar2;
  FUN_00452e60("conv_t_utterer_name");
  FUN_00457160();
  (**(code **)(**(int **)(param_1 + 0x294) + 0xf0))();
  uStack_280 = (char *)0x5e2be0;
  FUN_00452e60();
  uStack_280 = (char *)0x5e2bf8;
  iVar3 = FUN_00456e80();
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    uStack_280 = (char *)0x5e2c13;
    _atof(pcVar4);
  }
  FUN_00452ed0();
  uStack_280 = (char *)0x5e2c4b;
  iVar3 = FUN_00624936(0x378);
  if (iVar3 == 0) {
    uVar2 = 0;
    uVar5 = uStack_244;
  }
  else {
    uStack_280 = (char *)0x5e2c65;
    FUN_00452e60();
    uStack_280 = (char *)0x5e2c7b;
    uVar2 = FUN_0045cb90();
    uVar5 = uStack_244 | 2;
  }
  *(undefined4 *)(param_1 + 0x2a0) = uVar2;
  if ((uVar5 & 2) != 0) {
    uVar5 = uVar5 & 0xfffffffd;
    FUN_00452ed0();
  }
  FUN_00452e60("conv_bo_choices");
  FUN_00457160();
  uStack_280 = (char *)0x5e2ce8;
  (**(code **)(**(int **)(param_1 + 0x2a0) + 0x78))();
  uStack_280 = "conv_s_choices";
  FUN_00452e60();
  uStack_280 = auStack_1ac;
  puStack_288 = (undefined1 *)0x5e2d0d;
  uVar2 = FUN_0057bfa0();
  uStack_280 = (char *)0x5e2d1e;
  FUN_00452ed0();
  uStack_280 = "conv_sc_choices";
  FUN_00452e60();
  puStack_288 = *(undefined1 **)(param_1 + 0x2a0);
  fStack_28c = 8.648766e-39;
  uStack_280 = (char *)uVar2;
  uVar2 = FUN_005dd3c0();
  *(undefined4 *)(param_1 + 0x29c) = uVar2;
  uStack_280 = (char *)0x5e2d50;
  FUN_00452ed0();
  uStack_280 = (char *)0x5e2d5b;
  FUN_00456fd0();
  uStack_280 = *(char **)(param_1 + 0x29c);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  puStack_288 = (undefined1 *)0x5e2d7c;
  iVar3 = FUN_00624936(0x2d0);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x290) = uVar2;
  FUN_00452e60("conv_t_press_mouse");
  FUN_00457160();
  puStack_288 = (undefined1 *)0x5e2dc5;
  FUN_00452e60();
  iVar3 = **(int **)(param_1 + 0x290);
  puStack_288 = (undefined1 *)0x5e2ddc;
  FUN_0045b0b0();
  puStack_288 = auStack_250 + -0x1c;
  fStack_28c = 8.64901e-39;
  (**(code **)(iVar3 + 200))();
  fStack_28c = 8.649023e-39;
  FUN_00452ed0();
  fStack_28c = *(float *)(param_1 + 0x290);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  iVar3 = FUN_00624936(0x378);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00452e60();
    uVar5 = uVar5 | 4;
    uVar2 = FUN_0059ad90();
  }
  *(undefined4 *)(param_1 + 0x12f4) = uVar2;
  if ((uVar5 & 4) != 0) {
    FUN_00452ed0();
  }
  FUN_00456bf0();
  (**(code **)(**(int **)(param_1 + 0x12f4) + 0x74))();
  FUN_00452e60();
  FUN_0043d1e0(auStack_250);
  FUN_0041c2b0();
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x12f4) + 0x90))();
  (**(code **)(**(int **)(param_1 + 0x12f4) + 0xd8))();
  iVar3 = FUN_00624936(0x2d0);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004593b0();
  }
  uStack_280 = (char *)0x3d23d70a;
  *(undefined4 *)(param_1 + 0x12fc) = uVar2;
  FUN_00456bf0();
  fVar19 = 0.23;
  uStack_280 = (char *)0x3ca3d70a;
  (**(code **)(**(int **)(param_1 + 0x12fc) + 0x74))();
  uStack_2a4 = 0x5e2f66;
  FUN_00452e60();
  iVar3 = **(int **)(param_1 + 0x12fc);
  uStack_2a4 = 0x5e2f7d;
  FUN_0043d1e0(auStack_250 + -0xc);
  FUN_0041c2b0();
  uStack_2a4 = 0;
  uStack_2a8 = 0x5e2f91;
  (**(code **)(iVar3 + 0x90))();
  uStack_2a8 = 0x5e2f9a;
  FUN_00452ed0();
  uStack_2a8 = *(undefined4 *)(param_1 + 0x12fc);
  (**(code **)(**(int **)(param_1 + 0x12f4) + 0xf0))();
  iVar3 = FUN_00624936(0x2d0);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x12f8) = uVar2;
  FUN_00456bf0();
  (**(code **)(**(int **)(param_1 + 0x12f8) + 0x74))();
  FUN_00452e60();
  iVar3 = **(int **)(param_1 + 0x12f8);
  FUN_0043d1e0(auStack_250 + -0x1c);
  FUN_0041c2b0();
  (**(code **)(iVar3 + 0x94))(0);
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x12f4) + 0xf0))(*(undefined4 *)(param_1 + 0x12f8));
  *(undefined1 *)(DAT_008b82a0 + 0x198c0) = 1;
  iVar3 = 0;
  puVar7 = (undefined4 *)(param_1 + 0x1300);
  do {
    iVar8 = iVar3;
    iVar6 = FUN_00624936(0x2d0);
    if (iVar6 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_004593b0();
    }
    uStack_2a4 = 0x3c23d70a;
    *puVar7 = uVar2;
    fVar16 = 0.172 - (float)iVar8 * 0.03;
    FUN_00456bf0(&uStack_2a4);
    fStack_28c = 0.23;
    puStack_288 = (undefined1 *)0x3cf5c28f;
    (**(code **)(*(int *)*puVar7 + 0x74))(&fStack_28c);
    (**(code **)(*(int *)*puVar7 + 0x84))(auStack_296 + -0x16);
    fStack_28c = 0.021;
    puStack_288 = (undefined1 *)0x3cac0831;
    (**(code **)(*(int *)*puVar7 + 0x7c))(&fStack_28c);
    (**(code **)(**(int **)(param_1 + 0x12f4) + 0xf0))(*puVar7);
    iVar3 = iVar3 + 1;
    puVar7 = puVar7 + 1;
  } while (iVar3 < 5);
  FUN_00452e60("ui_click_to_view_notes");
  uVar14 = 0x3ca3d70a;
  uVar13 = 0x3e6147ae;
  uVar12 = 0x3a83126f;
  uVar11 = 0x3c23d70a;
  uVar2 = FUN_0045b0b0(auStack_296 + 0x1e);
  uVar2 = FUN_0057e730(*(undefined4 *)(param_1 + 0x12f4),uVar2,uVar11,uVar12,uVar13,uVar14);
  *(undefined4 *)(param_1 + 0x1314) = uVar2;
  FUN_00452ed0();
  uStack_2a8 = 8;
  (**(code **)(**(int **)(param_1 + 0x1314) + 0x84))(&uStack_2a8);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(*(undefined4 *)(param_1 + 0x12f4));
  FUN_00452e60("conv_sentence_x");
  iVar3 = -1;
  fVar15 = 0.0;
  iVar8 = 0;
  do {
    if (DAT_00dcf458 <= iVar8) break;
    cVar1 = FUN_00453140(&uStack_280);
    if (cVar1 != '\0') {
      iVar3 = iVar8;
    }
    iVar8 = iVar8 + 1;
  } while (iVar3 == -1);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar10 = _atof(pcVar4);
    fVar15 = (float)dVar10;
  }
  FUN_00452ed0();
  FUN_00452e60("conv_sentence_size_y");
  iVar3 = -1;
  fVar18 = 0.0;
  iVar8 = 0;
  do {
    if (DAT_00dcf458 <= iVar8) break;
    cVar1 = FUN_00453140(&uStack_280);
    if (cVar1 != '\0') {
      iVar3 = iVar8;
    }
    iVar8 = iVar8 + 1;
  } while (iVar3 == -1);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar10 = _atof(pcVar4);
    fVar18 = (float)dVar10;
  }
  FUN_00452ed0();
  FUN_00452e60("conv_sentence_width_ratio");
  iVar3 = -1;
  fStack_28c = 0.0;
  iVar8 = 0;
  do {
    if (DAT_00dcf458 <= iVar8) break;
    cVar1 = FUN_00453140(&uStack_280);
    if (cVar1 != '\0') {
      iVar3 = iVar8;
    }
    iVar8 = iVar8 + 1;
  } while (iVar3 == -1);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar10 = _atof(pcVar4);
    fStack_28c = (float)dVar10;
  }
  FUN_00452ed0();
  FUN_00452e60("conv_sentence_button_height");
  iVar3 = -1;
  fVar17 = 0.0;
  iVar8 = 0;
  do {
    if (DAT_00dcf458 <= iVar8) break;
    cVar1 = FUN_00453140(&uStack_280);
    if (cVar1 != '\0') {
      iVar3 = iVar8;
    }
    iVar8 = iVar8 + 1;
  } while (iVar3 == -1);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar10 = _atof(pcVar4);
    fVar17 = (float)dVar10;
  }
  FUN_00452ed0();
  iVar3 = 0;
  puVar7 = (undefined4 *)(param_1 + 0x2a4);
  do {
    FUN_00452e60("hello");
    iVar3 = iVar3 + 1;
    uVar2 = FUN_005c57e0(*(undefined4 *)(param_1 + 0x2a0),&uStack_280,fVar15,
                         0.0 - (float)iVar3 * fVar19,fVar18,fStack_28c,fVar17);
    *puVar7 = uVar2;
    FUN_00452ed0();
    puVar7 = puVar7 + 1;
  } while (iVar3 < 0x400);
  DAT_0087ab05 = 1;
  DAT_0087ab04 = 1;
  FUN_004536e0(*(int *)(DAT_008b82a0 + 0x140f0) + 0x124 + DAT_02d5532c * 0xfc8);
  FUN_00452e60(&DAT_007c52f8);
  cVar1 = FUN_00453140(&uStack_280);
  FUN_00452ed0();
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x140) = 0;
    FUN_00452e60("conversation_mesh");
    uVar2 = FUN_005bec30(*(undefined4 *)(param_1 + 0x13c),&uStack_280,auStack_120,auStack_296 + -6,
                         auStack_296 + 2,auStack_296 + -0x1a,auStack_296 + -0x16);
    *(undefined4 *)(param_1 + 0x1318) = uVar2;
    FUN_00452ed0();
  }
  else {
    *(undefined4 *)(param_1 + 0x1318) = 0;
    iVar3 = FUN_00624936(0x588);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_005dcb10();
    }
    *(int *)(param_1 + 0x140) = iVar3;
    *(undefined4 *)(iVar3 + 0x2d0) = *DAT_008b829c;
    puVar7 = (undefined4 *)(param_1 + 0x144);
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x140) + 0x34c);
    for (iVar3 = 0x4a; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    FUN_00456bf0(auStack_296 + 2);
    (**(code **)(**(int **)(param_1 + 0x140) + 0x74))(auStack_296 + -6);
    *(undefined4 *)(*(int *)(param_1 + 0x140) + 0x310) = 0x3f000000;
    *(undefined4 *)(*(int *)(param_1 + 0x140) + 0x314) = 0;
    FUN_0058b3a0((undefined4 *)(param_1 + 0x144),0x3f1c61ab,
                 (*(float *)(*(int *)(param_1 + 0x140) + 0x1b0) /
                 *(float *)(*(int *)(param_1 + 0x140) + 0x1ac)) * _DAT_0087aa80,0.1,0x43fa0000);
    *(undefined4 *)(param_1 + 0x12e8) = 0;
    uVar2 = 0;
    uStack_2a8 = 0;
    uStack_2a4 = 0;
    puVar7 = (undefined4 *)FUN_00414630(auStack_90);
    puVar9 = auStack_160;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    uStack_130 = uVar2;
    uStack_12c = uStack_2a8;
    fStack_124 = fVar16;
    uStack_128 = uStack_2a4;
    puVar7 = auStack_160;
    puVar9 = (undefined4 *)(param_1 + 0x12a8);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    iVar3 = *(int *)(param_1 + 0x13c);
    *(undefined1 *)(param_1 + 0x12ec) = 1;
    iVar8 = *(int *)(iVar3 + 0x364);
    if (iVar8 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(iVar3 + 0x36c) - iVar8 >> 2;
    }
    puVar7 = *(undefined4 **)(iVar3 + 0x368);
    if ((uint)((int)puVar7 - iVar8 >> 2) < uVar5) {
      *puVar7 = *(undefined4 *)(param_1 + 0x140);
      *(undefined4 **)(iVar3 + 0x368) = puVar7 + 1;
    }
    else {
      FUN_00438900(puVar7,1,auStack_296 + -0x16);
    }
    *(undefined4 *)(param_1 + 0x23c) = 0;
    *(undefined4 *)(param_1 + 0x240) = 0;
    uStack_2a8 = 0;
    uStack_2a4 = 0;
    *(undefined4 *)(param_1 + 0x244) = 0x41200000;
    *(undefined4 *)(param_1 + 0x27c) = 0;
    *(undefined4 *)(param_1 + 0x26c) = 0;
    *(undefined4 *)(param_1 + 0x280) = 0;
    *(float *)(param_1 + 0x248) = fVar16;
    *(undefined4 *)(param_1 + 0x284) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x270) = 0;
    *(undefined4 *)(param_1 + 0x274) = 0;
    *(float *)(param_1 + 0x278) = fVar16;
  }
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0x12a4) = 0;
  FUN_005ccda0(0xffffffff,auStack_296 + -0x16);
  if (-1 < *(int *)(param_1 + 0x131c)) {
    iVar3 = DAT_008b829c[1];
    if (0 < iVar3) {
      do {
        if (*(int *)(*(int *)(DAT_008b829c[8] + (uVar5 >> 4) * 4) + 4 + (uVar5 & 0xf) * 0x6200) != 0
           ) break;
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < iVar3);
      puVar7 = DAT_008b829c;
      if ((int)uVar5 < iVar3) {
        do {
          iVar6 = (uVar5 & 0xf) * 0x6200;
          iVar3 = *(int *)(puVar7[8] + (uVar5 >> 4) * 4);
          iVar8 = iVar3 + iVar6;
          if ((*(int *)(iVar3 + 0x298 + iVar6) == *(int *)(param_1 + 0x131c)) &&
             (*(int *)(iVar8 + 0x28) == 0)) {
            FUN_00597060(iVar8);
            puVar7 = DAT_008b829c;
          }
          iVar3 = puVar7[1];
          uVar5 = uVar5 + 1;
          if (iVar3 <= (int)uVar5) break;
          do {
            if (*(int *)(*(int *)(puVar7[8] + (uVar5 >> 4) * 4) + 4 + (uVar5 & 0xf) * 0x6200) != 0)
            break;
            uVar5 = uVar5 + 1;
          } while ((int)uVar5 < iVar3);
        } while ((int)uVar5 < iVar3);
      }
    }
    *(undefined4 *)(param_1 + 0x131c) = 0xffffffff;
  }
  DAT_00870beb = 0;
  FUN_00452ed0();
  return;
}

