// Conversation_window::activate()  Windows 0x5e2940

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005e2940(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  double dVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char **ppcStack_2b0;
  char **ppcStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  char *pcStack_2a0;
  float **ppfStack_29c;
  undefined4 uStack_298;
  char *pcStack_294;
  char *pcStack_290;
  float fStack_28c;
  char **ppcStack_288;
  float *pfStack_284;
  char *pcStack_280;
  undefined4 uStack_278;
  char *pcStack_26c;
  char acStack_250 [4];
  undefined1 auStack_24c [8];
  uint uStack_244;
  float fStack_240;
  float afStack_23c [2];
  float local_234;
  char acStack_1ac [20];
  char local_198 [56];
  undefined4 auStack_160 [12];
  char **ppcStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  float fStack_124;
  undefined1 auStack_120 [144];
  undefined1 auStack_90 [140];
  
  local_234 = 0.0;
  pcStack_26c = (char *)0x5e2962;
  FUN_0045c160();
  pcStack_26c = "conversation";
  FUN_00452e60();
  pcStack_26c = (char *)0x0;
  uVar2 = FUN_005beb10();
  *(undefined4 *)(param_1 + 0x13c) = uVar2;
  pcStack_26c = (char *)0x5e2996;
  FUN_00452ed0();
  pcStack_26c = "conversation_window";
  FUN_00452e60();
  iVar3 = **(int **)(param_1 + 0x13c);
  pcStack_26c = local_198;
  FUN_0043d1e0();
  pcStack_26c = (char *)0x5e29c8;
  pcStack_26c = (char *)FUN_0041c2b0();
  (**(code **)(iVar3 + 0x90))();
  FUN_00452ed0();
  uStack_278 = 0x5e29f1;
  FUN_00452e60();
  local_234 = 0.0;
  uStack_278 = 0x5e2a09;
  iVar3 = FUN_00456e80();
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    uStack_278 = 0x5e2a24;
    dVar10 = _atof(pcVar4);
    local_234 = (float)dVar10;
  }
  FUN_00452ed0();
  uStack_278 = 0x5e2a41;
  iVar3 = FUN_00624936();
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uStack_278 = 0x5e2a5b;
    FUN_00452e60();
    afStack_23c[0] = 1.4013e-45;
    uStack_278 = 0x5e2a73;
    uVar2 = FUN_0059ad90();
  }
  *(undefined4 *)(param_1 + 0x294) = uVar2;
  if (iVar3 != 0) {
    afStack_23c[0] = 0.0;
    FUN_00452ed0();
  }
  FUN_00452e60("conv_bo_board");
  FUN_00457160();
  iVar3 = *(int *)(param_1 + 0x13c);
  iVar7 = *(int *)(iVar3 + 0x364);
  if (iVar7 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(iVar3 + 0x36c) - iVar7 >> 2;
  }
  puVar6 = *(undefined4 **)(iVar3 + 0x368);
  if ((uint)((int)puVar6 - iVar7 >> 2) < uVar5) {
    *puVar6 = *(undefined4 *)(param_1 + 0x294);
    *(undefined4 **)(iVar3 + 0x368) = puVar6 + 1;
  }
  else {
    uStack_278 = 1;
    pcStack_280 = (char *)0x5e2b09;
    FUN_00438900();
  }
  uStack_278 = 0x5e2b13;
  iVar3 = FUN_00624936();
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x28c) = uVar2;
  FUN_00452e60("conv_t_partner");
  FUN_00457160();
  uStack_278 = 0x5e2b65;
  (**(code **)(**(int **)(param_1 + 0x294) + 0xf0))();
  uStack_278 = 0x2d0;
  iVar3 = FUN_00624936();
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uStack_278 = 0x5e2b7d;
    uVar2 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x288) = uVar2;
  FUN_00452e60("conv_t_utterer_name");
  FUN_00457160();
  uStack_278 = *(undefined4 *)(param_1 + 0x288);
  (**(code **)(**(int **)(param_1 + 0x294) + 0xf0))();
  pcStack_280 = (char *)0x5e2be0;
  FUN_00452e60();
  pcStack_280 = (char *)0x5e2bf8;
  iVar3 = FUN_00456e80();
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    pcStack_280 = (char *)0x5e2c13;
    _atof(pcVar4);
  }
  FUN_00452ed0();
  pcStack_280 = (char *)0x5e2c4b;
  iVar3 = FUN_00624936();
  if (iVar3 == 0) {
    uVar2 = 0;
    uVar5 = uStack_244;
  }
  else {
    pcStack_280 = (char *)0x5e2c65;
    FUN_00452e60();
    pcStack_280 = (char *)0x5e2c7b;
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
  pcStack_280 = (char *)0x5e2ce8;
  (**(code **)(**(int **)(param_1 + 0x2a0) + 0x78))();
  pcStack_280 = "conv_s_choices";
  pfStack_284 = (float *)0x5e2cf9;
  FUN_00452e60();
  pfStack_284 = *(float **)(param_1 + 0x13c);
  pcStack_280 = acStack_1ac;
  ppcStack_288 = (char **)0x5e2d0d;
  pcVar4 = (char *)FUN_0057bfa0();
  pcStack_280 = (char *)0x5e2d1e;
  FUN_00452ed0();
  pcStack_280 = "conv_sc_choices";
  pfStack_284 = (float *)0x5e2d2c;
  FUN_00452e60();
  ppcStack_288 = *(char ***)(param_1 + 0x2a0);
  pfStack_284 = afStack_23c;
  fStack_28c = 8.648766e-39;
  pcStack_280 = pcVar4;
  uVar2 = FUN_005dd3c0();
  *(undefined4 *)(param_1 + 0x29c) = uVar2;
  pcStack_280 = (char *)0x5e2d50;
  FUN_00452ed0();
  pcStack_280 = (char *)0x5e2d5b;
  FUN_00456fd0();
  pcStack_280 = *(char **)(param_1 + 0x29c);
  pfStack_284 = (float *)0x5e2d72;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  pfStack_284 = (float *)0x2d0;
  ppcStack_288 = (char **)0x5e2d7c;
  iVar3 = FUN_00624936();
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    pfStack_284 = (float *)0x5e2d8a;
    uVar2 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x290) = uVar2;
  FUN_00452e60("conv_t_press_mouse");
  FUN_00457160();
  pfStack_284 = (float *)0x81d718;
  ppcStack_288 = (char **)0x5e2dc5;
  FUN_00452e60();
  iVar3 = **(int **)(param_1 + 0x290);
  pfStack_284 = &fStack_240;
  ppcStack_288 = (char **)0x5e2ddc;
  pfStack_284 = (float *)FUN_0045b0b0();
  ppcStack_288 = &pcStack_26c;
  fStack_28c = 8.64901e-39;
  (**(code **)(iVar3 + 200))();
  fStack_28c = 8.649023e-39;
  FUN_00452ed0();
  fStack_28c = *(float *)(param_1 + 0x290);
  pcStack_290 = "hx\x03";
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  pcStack_290 = (char *)0x378;
  pcStack_294 = (char *)0x5e2e16;
  iVar3 = FUN_00624936();
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    pcStack_290 = "talk_overlay";
    pcStack_294 = (char *)0x5e2e2d;
    FUN_00452e60();
    pcStack_290 = auStack_24c;
    uVar5 = uVar5 | 4;
    pcStack_294 = (char *)0x5e2e3c;
    uVar2 = FUN_0059ad90();
  }
  *(undefined4 *)(param_1 + 0x12f4) = uVar2;
  if ((uVar5 & 4) != 0) {
    pcStack_290 = (char *)0x5e2e54;
    FUN_00452ed0();
  }
  uStack_278 = 0x3cf5c28f;
  pcStack_290 = (char *)&uStack_278;
  pcStack_294 = (char *)0x5e2e78;
  FUN_00456bf0();
  uStack_278 = 0x3e800000;
  pcStack_290 = (char *)&uStack_278;
  pcStack_294 = (char *)0x5e2e9e;
  (**(code **)(**(int **)(param_1 + 0x12f4) + 0x74))();
  pcStack_294 = "message_window";
  uStack_298 = 0x5e2eac;
  FUN_00452e60();
  pcStack_294 = acStack_250;
  uStack_298 = 0x5e2ebb;
  FUN_0043d1e0();
  pcStack_294 = (char *)0x5e2ec2;
  pcVar4 = (char *)FUN_0041c2b0();
  pcStack_294 = (char *)0x5e2ecd;
  FUN_00452ed0();
  uStack_298 = 0;
  ppfStack_29c = (float **)0x5e2ee0;
  pcStack_294 = pcVar4;
  (**(code **)(**(int **)(param_1 + 0x12f4) + 0x90))();
  ppfStack_29c = (float **)0x5e2ef0;
  (**(code **)(**(int **)(param_1 + 0x12f4) + 0xd8))();
  ppfStack_29c = (float **)0x2d0;
  pcStack_2a0 = (char *)0x5e2efa;
  iVar3 = FUN_00624936();
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    ppfStack_29c = (float **)0x5e2f08;
    uVar2 = FUN_004593b0();
  }
  ppfStack_29c = &pfStack_284;
  pfStack_284 = (float *)0x3c23d70a;
  pcStack_280 = (char *)0x3d23d70a;
  *(undefined4 *)(param_1 + 0x12fc) = uVar2;
  pcStack_2a0 = (char *)0x5e2f32;
  FUN_00456bf0();
  pfStack_284 = (float *)0x3e6b851f;
  ppfStack_29c = &pfStack_284;
  pcStack_280 = (char *)0x3ca3d70a;
  pcStack_2a0 = (char *)0x5e2f58;
  (**(code **)(**(int **)(param_1 + 0x12fc) + 0x74))();
  pcStack_2a0 = "talk_relation_bar";
  uStack_2a4 = 0x5e2f66;
  FUN_00452e60();
  iVar3 = **(int **)(param_1 + 0x12fc);
  pcStack_2a0 = acStack_250 + -0xc;
  uStack_2a4 = 0x5e2f7d;
  FUN_0043d1e0();
  pcStack_2a0 = (char *)0x5e2f84;
  pcStack_2a0 = (char *)FUN_0041c2b0();
  uStack_2a4 = 0;
  uStack_2a8 = 0x5e2f91;
  (**(code **)(iVar3 + 0x90))();
  uStack_2a8 = 0x5e2f9a;
  FUN_00452ed0();
  uStack_2a8 = *(undefined4 *)(param_1 + 0x12fc);
  ppcStack_2ac = (char **)0x5e2fb1;
  (**(code **)(**(int **)(param_1 + 0x12f4) + 0xf0))();
  ppcStack_2ac = (char **)0x2d0;
  ppcStack_2b0 = (char **)0x5e2fbb;
  iVar3 = FUN_00624936();
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    ppcStack_2ac = (char **)0x5e2fc9;
    uVar2 = FUN_004593b0();
  }
  ppcStack_2ac = &pcStack_294;
  pcStack_294 = (char *)0x3dcccccd;
  pcStack_290 = (char *)0x3d23d70a;
  *(undefined4 *)(param_1 + 0x12f8) = uVar2;
  ppcStack_2b0 = (char **)0x5e2ff3;
  FUN_00456bf0();
  pcStack_294 = (char *)0x3cf5c28f;
  pcStack_290 = (char *)0x3cf5c28f;
  ppcStack_2ac = &pcStack_294;
  ppcStack_2b0 = (char **)0x5e3013;
  (**(code **)(**(int **)(param_1 + 0x12f8) + 0x74))();
  ppcStack_2b0 = (char **)0x81d6e0;
  FUN_00452e60();
  iVar3 = **(int **)(param_1 + 0x12f8);
  ppcStack_2b0 = &pcStack_26c;
  FUN_0043d1e0();
  ppcStack_2b0 = (char **)0x5e303f;
  ppcStack_2b0 = (char **)FUN_0041c2b0();
  (**(code **)(iVar3 + 0x94))(0);
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x12f4) + 0xf0))(*(undefined4 *)(param_1 + 0x12f8));
  *(undefined1 *)(DAT_008b82a0 + 0x198c0) = 1;
  pcStack_294 = (char *)0x0;
  puVar6 = (undefined4 *)(param_1 + 0x1300);
  do {
    pcVar4 = pcStack_294;
    iVar3 = FUN_00624936(0x2d0);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_004593b0();
    }
    uStack_2a4 = 0x3c23d70a;
    *puVar6 = uVar2;
    pcStack_2a0 = (char *)(0.172 - (float)(int)pcStack_294 * 0.03);
    FUN_00456bf0(&uStack_2a4);
    fStack_28c = 0.23;
    ppcStack_288 = (char **)0x3cf5c28f;
    (**(code **)(*(int *)*puVar6 + 0x74))(&fStack_28c);
    ppcStack_2ac = (char **)0x4;
    (**(code **)(*(int *)*puVar6 + 0x84))(&ppcStack_2ac);
    fStack_28c = 0.021;
    ppcStack_288 = (char **)0x3cac0831;
    (**(code **)(*(int *)*puVar6 + 0x7c))(&fStack_28c);
    (**(code **)(**(int **)(param_1 + 0x12f4) + 0xf0))(*puVar6);
    pcStack_294 = pcVar4 + 1;
    puVar6 = puVar6 + 1;
  } while ((int)pcStack_294 < 5);
  FUN_00452e60("ui_click_to_view_notes");
  uVar14 = 0x3ca3d70a;
  uVar13 = 0x3e6147ae;
  uVar12 = 0x3a83126f;
  uVar11 = 0x3c23d70a;
  uVar2 = FUN_0045b0b0(&uStack_278);
  uVar2 = FUN_0057e730(*(undefined4 *)(param_1 + 0x12f4),uVar2,uVar11,uVar12,uVar13,uVar14);
  *(undefined4 *)(param_1 + 0x1314) = uVar2;
  FUN_00452ed0();
  uStack_2a8 = 8;
  (**(code **)(**(int **)(param_1 + 0x1314) + 0x84))(&uStack_2a8);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(*(undefined4 *)(param_1 + 0x12f4));
  FUN_00452e60("conv_sentence_x");
  iVar3 = -1;
  ppcStack_2b0 = (char **)0x0;
  iVar7 = 0;
  do {
    if (DAT_00dcf458 <= iVar7) break;
    cVar1 = FUN_00453140(&pcStack_280);
    if (cVar1 != '\0') {
      iVar3 = iVar7;
    }
    iVar7 = iVar7 + 1;
  } while (iVar3 == -1);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar10 = _atof(pcVar4);
    ppcStack_2b0 = (char **)(float)dVar10;
  }
  FUN_00452ed0();
  FUN_00452e60("conv_sentence_size_y");
  iVar3 = -1;
  pcStack_294 = (char *)0x0;
  iVar7 = 0;
  do {
    if (DAT_00dcf458 <= iVar7) break;
    cVar1 = FUN_00453140(&pcStack_280);
    if (cVar1 != '\0') {
      iVar3 = iVar7;
    }
    iVar7 = iVar7 + 1;
  } while (iVar3 == -1);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar10 = _atof(pcVar4);
    pcStack_294 = (char *)(float)dVar10;
  }
  FUN_00452ed0();
  FUN_00452e60("conv_sentence_width_ratio");
  iVar3 = -1;
  fStack_28c = 0.0;
  iVar7 = 0;
  do {
    if (DAT_00dcf458 <= iVar7) break;
    cVar1 = FUN_00453140(&pcStack_280);
    if (cVar1 != '\0') {
      iVar3 = iVar7;
    }
    iVar7 = iVar7 + 1;
  } while (iVar3 == -1);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar10 = _atof(pcVar4);
    fStack_28c = (float)dVar10;
  }
  FUN_00452ed0();
  FUN_00452e60("conv_sentence_button_height");
  iVar3 = -1;
  ppfStack_29c = (float **)0x0;
  iVar7 = 0;
  do {
    if (DAT_00dcf458 <= iVar7) break;
    cVar1 = FUN_00453140(&pcStack_280);
    if (cVar1 != '\0') {
      iVar3 = iVar7;
    }
    iVar7 = iVar7 + 1;
  } while (iVar3 == -1);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar10 = _atof(pcVar4);
    ppfStack_29c = (float **)(float)dVar10;
  }
  FUN_00452ed0();
  iVar3 = 0;
  puVar6 = (undefined4 *)(param_1 + 0x2a4);
  do {
    FUN_00452e60("hello");
    iVar3 = iVar3 + 1;
    ppcStack_2ac = (char **)(0.0 - (float)iVar3 * (float)pfStack_284);
    uVar2 = FUN_005c57e0(*(undefined4 *)(param_1 + 0x2a0),&pcStack_280,ppcStack_2b0,ppcStack_2ac,
                         pcStack_294,fStack_28c,ppfStack_29c);
    *puVar6 = uVar2;
    FUN_00452ed0();
    puVar6 = puVar6 + 1;
  } while (iVar3 < 0x400);
  DAT_0087ab05 = 1;
  DAT_0087ab04 = 1;
  FUN_004536e0(*(int *)(DAT_008b82a0 + 0x140f0) + 0x124 + DAT_02d5532c * 0xfc8);
  FUN_00452e60(&DAT_007c52f8);
  cVar1 = FUN_00453140(&pcStack_280);
  FUN_00452ed0();
  if (cVar1 == '\0') {
    ppcStack_2ac = (char **)0x0;
    ppcStack_2b0 = (char **)0x0;
    *(undefined4 *)(param_1 + 0x140) = 0;
    pcStack_294 = (char *)0xbf800000;
    ppfStack_29c = (float **)0xbf800000;
    FUN_00452e60("conversation_mesh");
    uVar2 = FUN_005bec30(*(undefined4 *)(param_1 + 0x13c),&pcStack_280,auStack_120,&ppfStack_29c,
                         &pcStack_294,&ppcStack_2b0,&ppcStack_2ac);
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
    puVar6 = (undefined4 *)(param_1 + 0x144);
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0x140) + 0x34c);
    for (iVar3 = 0x4a; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    pcStack_294 = (char *)0x3c03126f;
    pcStack_290 = (char *)0x3e947ae1;
    ppfStack_29c = (float **)0x3e94fdf4;
    uStack_298 = 0x3ee7ef9e;
    if ((DAT_00870be8 != '\0') && ((DAT_00870be9 != '\0' || (_DAT_0087aa80 <= _DAT_0086152c)))) {
      ppcStack_2ac = (char **)((float)DAT_0086cd80 / ((float)DAT_0086cd84 / _DAT_0086cd4c));
      ppcStack_2b0 = ppcStack_2ac;
      if ((float)ppcStack_2ac < 1.0) {
        ppcStack_2b0 = (char **)0x3f800000;
      }
      pcStack_294 = (char *)(0.5 - 0.492 / (float)ppcStack_2b0);
      ppfStack_29c = (float **)(0.291 / (float)ppcStack_2b0);
    }
    FUN_00456bf0(&pcStack_294);
    (**(code **)(**(int **)(param_1 + 0x140) + 0x74))(&ppfStack_29c);
    *(undefined4 *)(*(int *)(param_1 + 0x140) + 0x310) = 0x3f000000;
    *(undefined4 *)(*(int *)(param_1 + 0x140) + 0x314) = 0;
    ppcStack_2ac = (char **)((*(float *)(*(int *)(param_1 + 0x140) + 0x1b0) /
                             *(float *)(*(int *)(param_1 + 0x140) + 0x1ac)) * _DAT_0087aa80);
    FUN_0058b3a0(0x3f1c61ab,ppcStack_2ac,0x3dcccccd,0x43fa0000);
    *(undefined4 *)(param_1 + 0x12e8) = 0;
    ppcStack_2ac = (char **)0x0;
    uStack_2a8 = 0;
    uStack_2a4 = 0;
    puVar6 = (undefined4 *)FUN_00414630(auStack_90);
    puVar8 = auStack_160;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    ppcStack_130 = ppcStack_2ac;
    uStack_12c = uStack_2a8;
    fStack_124 = (float)pcStack_2a0;
    uStack_128 = uStack_2a4;
    puVar6 = auStack_160;
    puVar8 = (undefined4 *)(param_1 + 0x12a8);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    iVar3 = *(int *)(param_1 + 0x13c);
    ppcStack_2ac = *(char ***)(param_1 + 0x140);
    *(undefined1 *)(param_1 + 0x12ec) = 1;
    iVar7 = *(int *)(iVar3 + 0x364);
    if (iVar7 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(iVar3 + 0x36c) - iVar7 >> 2;
    }
    puVar6 = *(undefined4 **)(iVar3 + 0x368);
    if ((uint)((int)puVar6 - iVar7 >> 2) < uVar5) {
      *puVar6 = ppcStack_2ac;
      *(undefined4 **)(iVar3 + 0x368) = puVar6 + 1;
    }
    else {
      FUN_00438900(puVar6,1,&ppcStack_2ac);
    }
    *(undefined4 *)(param_1 + 0x23c) = 0;
    ppcStack_2ac = (char **)0x0;
    *(undefined4 *)(param_1 + 0x240) = 0;
    uStack_2a8 = 0;
    uStack_2a4 = 0;
    *(undefined4 *)(param_1 + 0x244) = 0x41200000;
    *(undefined4 *)(param_1 + 0x27c) = 0;
    *(undefined4 *)(param_1 + 0x26c) = 0;
    *(undefined4 *)(param_1 + 0x280) = 0;
    *(char **)(param_1 + 0x248) = pcStack_2a0;
    *(undefined4 *)(param_1 + 0x284) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x270) = 0;
    *(undefined4 *)(param_1 + 0x274) = 0;
    *(char **)(param_1 + 0x278) = pcStack_2a0;
  }
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0x12a4) = 0;
  FUN_005ccda0(0xffffffff,&ppcStack_2ac);
  if (-1 < *(int *)(param_1 + 0x131c)) {
    iVar3 = DAT_008b829c[1];
    if (0 < iVar3) {
      do {
        if (*(int *)(*(int *)(DAT_008b829c[8] + (uVar5 >> 4) * 4) + 4 + (uVar5 & 0xf) * 0x6200) != 0
           ) break;
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < iVar3);
      puVar6 = DAT_008b829c;
      if ((int)uVar5 < iVar3) {
        do {
          iVar9 = (uVar5 & 0xf) * 0x6200;
          iVar3 = *(int *)(puVar6[8] + (uVar5 >> 4) * 4);
          iVar7 = iVar3 + iVar9;
          if ((*(int *)(iVar3 + 0x298 + iVar9) == *(int *)(param_1 + 0x131c)) &&
             (*(int *)(iVar7 + 0x28) == 0)) {
            FUN_00597060(iVar7);
            puVar6 = DAT_008b829c;
          }
          iVar3 = puVar6[1];
          uVar5 = uVar5 + 1;
          if (iVar3 <= (int)uVar5) break;
          do {
            if (*(int *)(*(int *)(puVar6[8] + (uVar5 >> 4) * 4) + 4 + (uVar5 & 0xf) * 0x6200) != 0)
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

