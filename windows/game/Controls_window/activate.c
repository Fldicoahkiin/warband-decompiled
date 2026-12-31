// Controls_window::activate()  Windows 0x5ed6d0

void __fastcall FUN_005ed6d0(int param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  bool bVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  undefined1 *puVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined1 **ppuVar21;
  char *pcStack_228;
  float fStack_224;
  float fStack_220;
  float fVar22;
  undefined4 uStack_214;
  undefined1 *puStack_210;
  char *pcStack_20c;
  undefined1 *puStack_208;
  char *pcStack_204;
  undefined1 *puStack_200;
  undefined4 uStack_1fc;
  uint uVar23;
  char *pcVar24;
  undefined1 auStack_1da [34];
  undefined1 auStack_1b8 [4];
  undefined4 local_1b4;
  undefined1 local_1b0 [84];
  undefined1 auStack_15c [4];
  undefined1 auStack_158 [12];
  undefined1 auStack_14c [16];
  undefined1 auStack_13c [8];
  undefined1 auStack_134 [8];
  undefined1 auStack_12c [72];
  undefined1 auStack_e4 [8];
  undefined1 auStack_dc [8];
  undefined1 auStack_d4 [8];
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [200];
  
  bVar1 = false;
  bVar12 = false;
  *(undefined1 *)(param_1 + 0x429) = 0;
  FUN_00452e60();
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar24 = "%x";
    pcVar3 = (char *)FUN_00452f30();
    uStack_1fc = (char *)0x5ed730;
    FID_conflict__sscanf(pcVar3,pcVar24);
  }
  local_1b4 = 0;
  FUN_00452ed0();
  FUN_00452e60();
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar24 = "%x";
    pcVar3 = (char *)FUN_00452f30();
    uStack_1fc = (char *)0x5ed78a;
    FID_conflict__sscanf(pcVar3,pcVar24);
  }
  FUN_00452ed0();
  *(undefined4 *)(param_1 + 0x42c) = 0xffffffff;
  FUN_0045c160(0x86c2a8);
  FUN_00452e60();
  uVar4 = FUN_005beb10();
  *(undefined4 *)(param_1 + 0x13c) = uVar4;
  FUN_00452ed0();
  FUN_00452e60();
  FUN_0043d1e0(local_1b0);
  FUN_0041c2b0();
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x90))();
  uStack_1fc = (char *)0x5ed828;
  iVar2 = FUN_00624936(0x398);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uStack_1fc = (char *)0x5ed842;
    FUN_00452e60();
    uStack_1fc = (char *)0x5ed850;
    FUN_00452e60();
    bVar1 = true;
    bVar12 = true;
    uStack_1fc = (char *)0x5ed86d;
    iVar2 = FUN_00456e80();
    if (-1 < iVar2) {
      pcVar3 = (char *)FUN_00452f30();
      uStack_1fc = (char *)0x5ed888;
      _atof(pcVar3);
    }
    uStack_1fc = (char *)0xf;
    puStack_200 = auStack_1b8;
    pcStack_204 = (char *)0x5ed8a5;
    uVar4 = FUN_005c34b0();
  }
  *(undefined4 *)(param_1 + 0x140) = uVar4;
  if (bVar12) {
    FUN_00452ed0();
  }
  if (bVar1) {
    FUN_00452ed0();
  }
  uStack_1fc = (char *)0x5ed8df;
  FUN_00452e60();
  uStack_1fc = (char *)0x5ed8f4;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uStack_1fc = (char *)0x5ed90f;
    _atof(pcVar3);
  }
  uStack_1fc = (char *)0x5ed927;
  FUN_00452e60();
  uStack_1fc = (char *)0x5ed93f;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uStack_1fc = (char *)0x5ed95a;
    _atof(pcVar3);
  }
  uStack_1fc = (char *)0x5ed981;
  FUN_00456bf0();
  FUN_00452ed0();
  FUN_00452ed0();
  uStack_1fc = (char *)0x5ed9a4;
  FUN_00452e60();
  uStack_1fc = (char *)0x5ed9b9;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uStack_1fc = (char *)0x5ed9d4;
    _atof(pcVar3);
  }
  uStack_1fc = (char *)0x5ed9ec;
  FUN_00452e60();
  uStack_1fc = (char *)0x5eda04;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uStack_1fc = (char *)0x5eda1f;
    _atof(pcVar3);
  }
  uStack_1fc = (char *)0x5eda48;
  (**(code **)(**(int **)(param_1 + 0x140) + 0x74))();
  uStack_1fc = (char *)0x5eda54;
  FUN_00452ed0();
  uStack_1fc = (char *)0x5eda5d;
  FUN_00452ed0();
  uStack_1fc = "ui_general_options";
  puStack_200 = (undefined1 *)0x5eda6e;
  FUN_00452e60();
  uStack_1fc = (char *)0xd;
  puStack_200 = auStack_12c;
  pcStack_204 = (char *)0x5eda88;
  (**(code **)(**(int **)(param_1 + 0x140) + 0x100))();
  pcStack_204 = (char *)0x5eda94;
  FUN_00452ed0();
  pcStack_204 = "ui_video_options";
  puStack_208 = (undefined1 *)0x5edaa5;
  FUN_00452e60();
  pcStack_204 = (char *)0xe;
  puStack_208 = auStack_134;
  pcStack_20c = (char *)0x5edabf;
  (**(code **)(**(int **)(param_1 + 0x140) + 0x100))();
  pcStack_20c = (char *)0x5edacb;
  FUN_00452ed0();
  pcStack_20c = "ui_controls";
  puStack_210 = (undefined1 *)0x5edadc;
  FUN_00452e60();
  pcStack_20c = (char *)0xf;
  puStack_210 = auStack_13c;
  uStack_214 = 8.711085e-39;
  (**(code **)(**(int **)(param_1 + 0x140) + 0x100))();
  uStack_214 = 8.711102e-39;
  FUN_00452ed0();
  uStack_214 = *(float *)(param_1 + 0x140);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  iVar2 = FUN_00624936(0x2d0);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x144) = uVar4;
  FUN_00452e60();
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    _atof(pcVar3);
  }
  FUN_00452e60();
  pcStack_204 = (char *)0x0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    dVar13 = _atof(pcVar3);
    pcStack_204 = (char *)(float)dVar13;
  }
  uStack_1fc = pcStack_204;
  FUN_00456bf0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60();
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    _atof(pcVar3);
  }
  FUN_00452e60();
  pcStack_204 = (char *)0x0;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    dVar13 = _atof(pcVar3);
    pcStack_204 = (char *)(float)dVar13;
  }
  uStack_1fc = pcStack_204;
  (**(code **)(**(int **)(param_1 + 0x144) + 0x74))();
  FUN_00452ed0();
  FUN_00452ed0();
  fStack_220 = 8.71176e-39;
  FUN_00452e60();
  iVar2 = **(int **)(param_1 + 0x144);
  fStack_220 = 8.711797e-39;
  FUN_0043d1e0(auStack_14c);
  FUN_0041c2b0();
  fStack_220 = 0.0;
  fStack_224 = 8.711824e-39;
  (**(code **)(iVar2 + 0x90))();
  fStack_224 = 8.71184e-39;
  FUN_00452ed0();
  fStack_224 = *(float *)(param_1 + 0x144);
  pcStack_228 = (char *)0x5edd28;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  pcStack_228 = "ui_set_default_keys";
  FUN_00452e60();
  pcStack_228 = "default_keys_button";
  FUN_00452e60();
  pcStack_228 = (char *)0x3ccccccd;
  uVar4 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),auStack_158,auStack_1da + -0xe,0x3f4ccccd,
                       0x3e0f5c29);
  *(undefined4 *)(param_1 + 0x150) = uVar4;
  pcStack_228 = (char *)0x5edd95;
  FUN_00452ed0();
  pcStack_228 = (char *)0x5edd9e;
  FUN_00452ed0();
  pcStack_228 = "ui_undo_changes";
  FUN_00452e60();
  pcStack_228 = "cancel_changes_button";
  FUN_00452e60();
  pcStack_228 = (char *)0x3ccccccd;
  uVar4 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),auStack_158,auStack_1da + -0xe,0x3f4ccccd,
                       0x3db851ec);
  *(undefined4 *)(param_1 + 0x14c) = uVar4;
  pcStack_228 = (char *)0x5ede0b;
  FUN_00452ed0();
  pcStack_228 = (char *)0x5ede14;
  FUN_00452ed0();
  pcStack_228 = "ui_done";
  FUN_00452e60();
  pcStack_228 = "done_button";
  FUN_00452e60();
  pcStack_228 = (char *)0x3ccccccd;
  uVar4 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),auStack_158,auStack_1da + -0xe,0x3f4ccccd,
                       0x3d23d70a);
  *(undefined4 *)(param_1 + 0x148) = uVar4;
  pcStack_228 = (char *)0x5ede81;
  FUN_00452ed0();
  pcStack_228 = (char *)0x5ede8a;
  FUN_00452ed0();
  pcStack_228 = "ui_press_a_key";
  FUN_00452e60();
  pcStack_228 = (char *)0x3d75c28f;
  uVar20 = 0x3e23d70a;
  uVar19 = 0x3e800000;
  uVar16 = 0x3f4ccccd;
  uVar4 = FUN_0045b0b0(auStack_158);
  uVar4 = FUN_0057e730(*(undefined4 *)(param_1 + 0x13c),uVar4,uVar16,uVar19,uVar20);
  *(undefined4 *)(param_1 + 0x3c4) = uVar4;
  pcStack_228 = (char *)0x5edef9;
  FUN_00452ed0();
  pcStack_228 = auStack_1da + -0x12;
  (**(code **)(**(int **)(param_1 + 0x3c4) + 0xbc))();
  (**(code **)(**(int **)(param_1 + 0x3c4) + 0xd8))();
  puStack_208 = (undefined1 *)0x3f19999a;
  FUN_00452e60("control_options_scrollable_sizex");
  iVar2 = FUN_00456e80(auStack_cc);
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    _atof(pcVar3);
  }
  FUN_00452e60("control_options_scrollable_posx");
  iVar2 = FUN_00456e80(auStack_1da + -0x12);
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    _atof(pcVar3);
  }
  FUN_00452e60("controls_list");
  uVar4 = FUN_005dced0(*(undefined4 *)(param_1 + 0x13c),auStack_15c,auStack_1da + -0x3e,
                       auStack_1da + -0x1a,auStack_1da + -0x1e,&puStack_208);
  *(undefined4 *)(param_1 + 0x424) = uVar4;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  uVar23 = 0x34;
  if (DAT_00a6f268 == 0) {
    uVar23 = 0x33;
  }
  if (DAT_00a6f26c == 0) {
    uVar23 = uVar23 - 2;
  }
  puVar18 = (undefined1 *)((float)(int)uVar23 * 0.5);
  puStack_208 = puVar18;
  iVar2 = FUN_004fc800((float *)(auStack_1da + -0x3e));
  uStack_214 = (float)(iVar2 + 0xd);
  pcStack_228 = "ui_battle_controls";
  puStack_210 = (undefined1 *)((float)(int)uStack_214 * 0.035);
  FUN_00452e60();
  pcStack_228 = (char *)0x3d0f5c29;
  uVar19 = 0x3f333333;
  fVar14 = (float)puStack_210 - 0.01;
  uVar16 = 0;
  uStack_214 = fVar14;
  uVar4 = FUN_0045b0b0(auStack_c8);
  uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,uVar16,fVar14,uVar19
                      );
  *(undefined4 *)(param_1 + 0x3c8) = uVar4;
  pcStack_228 = (char *)0x5ee10f;
  FUN_00452ed0();
  uStack_214 = 2.24208e-44;
  pcStack_228 = (char *)&uStack_214;
  (**(code **)(**(int **)(param_1 + 0x3c8) + 0x84))();
  (**(code **)(**(int **)(param_1 + 0x3c8) + 0xbc))(auStack_1da + -0x16);
  fVar14 = (float)puVar18 - 0.035;
  fVar22 = fVar14;
  puStack_208 = (undefined1 *)FUN_004fc800((float *)&pcStack_20c);
  iVar2 = 0x34;
  piVar6 = (int *)(param_1 + 0x2f4);
  do {
    piVar6[-0x34] = 0;
    *piVar6 = 0x34;
    piVar6 = piVar6 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 0;
  puStack_200 = (undefined1 *)0x0;
  piVar6 = (int *)(param_1 + 0x2f4);
  piVar9 = (int *)(param_1 + 0x224);
  puVar7 = (undefined4 *)(param_1 + 0x154);
  do {
    if ((int)puStack_200 < (int)puStack_208) {
      fVar15 = 0.0;
    }
    else {
      fVar15 = 0.35;
    }
    if (puStack_200 == puStack_208) {
      uStack_214 = fVar22;
    }
    uVar19 = 0x3ccccccd;
    uVar16 = 0x3e2e147b;
    fVar17 = uStack_214;
    pcStack_204 = (char *)fVar15;
    uVar4 = FUN_00581af0(auStack_cc,iVar2);
    uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,fVar15,fVar17,
                         uVar16,uVar19);
    *puVar7 = uVar4;
    FUN_00452ed0();
    puStack_210 = (undefined1 *)0x8;
    (**(code **)(*(int *)*puVar7 + 0x84))(&puStack_210);
    (**(code **)(*(int *)*puVar7 + 0xbc))(&puStack_200);
    FUN_00452e60("          ");
    puStack_210 = (undefined1 *)((float)pcStack_204 + 0.18);
    iVar5 = FUN_005c5680(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),auStack_cc,puStack_210,
                         uStack_214 + 0.002,0x3ced9168);
    *piVar9 = iVar5;
    FUN_00452ed0();
    uStack_214 = uStack_214 - 0.035;
    *(uint *)(*piVar9 + 0x2dc) = *(uint *)(*piVar9 + 0x2dc) | 1;
    *piVar6 = iVar2;
    puStack_200 = puStack_200 + 1;
    puVar11 = puVar7 + 1;
    piVar10 = piVar9 + 1;
    piVar8 = piVar6 + 1;
    if ((DAT_00a6f268 == 1) && (iVar2 == 5)) {
      if ((int)puStack_200 < (int)puStack_208) {
        fVar15 = 0.0;
      }
      else {
        fVar15 = 0.35;
      }
      if (puStack_200 == puStack_208) {
        uStack_214 = fVar22;
      }
      uVar19 = 0x3ccccccd;
      uVar16 = 0x3e2e147b;
      fVar17 = uStack_214;
      pcStack_204 = (char *)fVar15;
      uVar4 = FUN_00581af0(auStack_cc,0x31);
      uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,fVar15,fVar17,
                           uVar16,uVar19);
      *puVar11 = uVar4;
      FUN_00452ed0();
      puStack_210 = (undefined1 *)0x8;
      (**(code **)(*(int *)*puVar11 + 0x84))(&puStack_210);
      (**(code **)(*(int *)*puVar11 + 0xbc))(&puStack_200);
      FUN_00452e60("          ");
      puStack_210 = (undefined1 *)((float)pcStack_204 + 0.18);
      iVar5 = FUN_005c5680(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),auStack_cc,puStack_210
                           ,uStack_214 + 0.002,0x3ced9168);
      *piVar10 = iVar5;
      FUN_00452ed0();
      *(uint *)(*piVar10 + 0x2dc) = *(uint *)(*piVar10 + 0x2dc) | 1;
      *piVar8 = 0x31;
LAB_005ee6f9:
      puStack_200 = puStack_200 + 1;
      uStack_214 = uStack_214 - 0.035;
      puVar11 = puVar11 + 1;
      piVar10 = piVar10 + 1;
      piVar8 = piVar8 + 1;
    }
    else if ((DAT_00a6f26c == 1) && (iVar2 == 0x1c)) {
      if ((int)puStack_200 < (int)puStack_208) {
        fVar15 = 0.0;
      }
      else {
        fVar15 = 0.35;
      }
      if (puStack_200 == puStack_208) {
        uStack_214 = fVar22;
      }
      uVar19 = 0x3ccccccd;
      uVar16 = 0x3e2e147b;
      fVar22 = uStack_214;
      pcStack_204 = (char *)fVar15;
      uVar4 = FUN_00581af0(auStack_cc,0x32);
      uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,fVar15,fVar22,
                           uVar16,uVar19);
      *puVar11 = uVar4;
      FUN_00452ed0();
      puStack_210 = (undefined1 *)0x8;
      (**(code **)(*(int *)*puVar11 + 0x84))(&puStack_210);
      (**(code **)(*(int *)*puVar11 + 0xbc))(&puStack_200);
      FUN_00452e60("          ");
      iVar5 = FUN_005c5680(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),auStack_d4,
                           (float)pcStack_20c + 0.18,fVar14 + 0.002,0x3ced9168);
      *piVar10 = iVar5;
      FUN_00452ed0();
      *(uint *)(*piVar10 + 0x2dc) = *(uint *)(*piVar10 + 0x2dc) | 1;
      puStack_208 = puStack_208 + 1;
      *piVar8 = 0x32;
      puVar11 = puVar7 + 2;
      piVar10 = piVar9 + 2;
      piVar8 = piVar6 + 2;
      if ((int)puStack_208 < (int)puStack_210) {
        pcVar3 = (char *)0x0;
      }
      else {
        pcVar3 = (char *)0x3eb33333;
      }
      fVar22 = fVar14 - 0.035;
      if (puStack_208 == puStack_210) {
        fVar22 = fStack_220;
      }
      uVar19 = 0x3ccccccd;
      uVar16 = 0x3e2e147b;
      fVar14 = fVar22;
      pcStack_20c = pcVar3;
      uVar4 = FUN_00581af0(auStack_d4,0x33);
      uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,pcVar3,fVar22,
                           uVar16,uVar19);
      *puVar11 = uVar4;
      FUN_00452ed0();
      fVar22 = 1.12104e-44;
      (**(code **)(*(int *)*puVar11 + 0x84))(auStack_1da + -0x3e);
      (**(code **)(*(int *)*puVar11 + 0xbc))(&puStack_208);
      FUN_00452e60("          ");
      puStack_210 = (undefined1 *)((float)pcStack_204 + 0.18);
      iVar5 = FUN_005c5680(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),auStack_cc,puStack_210
                           ,uStack_214 + 0.002,0x3ced9168);
      *piVar10 = iVar5;
      FUN_00452ed0();
      *(uint *)(*piVar10 + 0x2dc) = *(uint *)(*piVar10 + 0x2dc) | 1;
      *piVar8 = 0x33;
      goto LAB_005ee6f9;
    }
    iVar2 = iVar2 + 1;
    if (0x30 < iVar2) {
      uVar23 = uVar23 & 0x80000001;
      bVar12 = uVar23 == 0;
      if ((int)uVar23 < 0) {
        bVar12 = (uVar23 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (!bVar12) {
        uStack_214 = uStack_214 - 0.035;
      }
      FUN_00452e60("ui_map_controls");
      uVar20 = 0x3d0f5c29;
      uVar19 = 0x3f333333;
      puVar18 = (undefined1 *)(uStack_214 - 0.01);
      uVar16 = 0;
      puStack_210 = puVar18;
      uVar4 = FUN_0045b0b0(auStack_cc);
      uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,uVar16,puVar18,
                           uVar19,uVar20);
      *(undefined4 *)(param_1 + 0x3cc) = uVar4;
      FUN_00452ed0();
      puStack_210 = (undefined1 *)0x10;
      ppuVar21 = &puStack_210;
      (**(code **)(**(int **)(param_1 + 0x3cc) + 0x84))(ppuVar21);
      (**(code **)(**(int **)(param_1 + 0x3cc) + 0xbc))(auStack_1da + -0x1a);
      fVar14 = fVar14 - 0.035;
      iVar2 = 0;
      puVar7 = (undefined4 *)(param_1 + 0x3d0);
      do {
        uVar20 = 0x3ccccccd;
        uVar19 = 0x3eb0a3d7;
        uVar16 = 0;
        fVar22 = fVar14;
        uVar4 = FUN_00581840(auStack_d4,iVar2);
        uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,uVar16,fVar14,
                             uVar19,uVar20);
        *puVar7 = uVar4;
        FUN_00452ed0();
        (**(code **)(*(int *)*puVar7 + 0x84))(auStack_1da + -0x3e);
        (**(code **)(*(int *)*puVar7 + 0xbc))(&puStack_208);
        FUN_00452e40(&uStack_1fc);
        FUN_005829e0(iVar2,&uStack_1fc);
        piVar6 = (int *)FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),&uStack_1fc,
                                     0x3eb5c28f,fStack_224,0x3dcccccd,0x3ccccccd);
        puVar7[9] = piVar6;
        fStack_220 = 2.24208e-44;
        (**(code **)(*piVar6 + 0x84))(&fStack_220);
        (**(code **)(*(int *)puVar7[9] + 0xbc))(&puStack_210);
        fVar14 = fVar22 - 0.035;
        FUN_00452ed0();
        iVar2 = iVar2 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar2 < 9);
      FUN_00452e60("ui_general_controls");
      uVar20 = 0x3d0f5c29;
      uVar19 = 0x3f333333;
      fVar14 = fVar14 - 0.01;
      uVar16 = 0;
      uVar4 = FUN_0045b0b0(auStack_d4);
      uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,uVar16,fVar14,
                           uVar19,uVar20);
      *(undefined4 *)(param_1 + 0x418) = uVar4;
      FUN_00452ed0();
      (**(code **)(**(int **)(param_1 + 0x418) + 0x84))(auStack_1da + -0x3e);
      (**(code **)(**(int **)(param_1 + 0x418) + 0xbc))(&uStack_1fc);
      fStack_224 = fStack_224 - 0.035;
      FUN_00452e60("ui_take_screenshot");
      uVar20 = 0x3ccccccd;
      uVar19 = 0x3eb0a3d7;
      uVar16 = 0;
      fVar14 = fStack_224;
      uVar4 = FUN_0045b0b0(auStack_dc);
      uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,uVar16,fVar14,
                           uVar19,uVar20);
      *(undefined4 *)(param_1 + 0x41c) = uVar4;
      FUN_00452ed0();
      fStack_220 = 1.12104e-44;
      (**(code **)(**(int **)(param_1 + 0x41c) + 0x84))(&fStack_220);
      (**(code **)(**(int **)(param_1 + 0x41c) + 0xbc))(&puStack_210);
      FUN_00452e60("Ctrl + Insert");
      uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),auStack_e4,0x3eb5c28f,
                           ppuVar21,0x3dcccccd,0x3ccccccd);
      *(undefined4 *)(param_1 + 0x420) = uVar4;
      FUN_00452ed0();
      pcStack_228 = (char *)0x10;
      (**(code **)(**(int **)(param_1 + 0x420) + 0x84))(&pcStack_228);
      (**(code **)(**(int **)(param_1 + 0x420) + 0xbc))(auStack_1da + -0x3e);
      FUN_00580d90();
      puVar7 = &DAT_00dd88b8;
      do {
        *puVar7 = puVar7[-0x68];
        puVar7[1] = puVar7[-0x67];
        puVar7 = puVar7 + 2;
      } while ((int)puVar7 < 0xdd8a58);
      *(undefined1 *)(param_1 + 0x428) = 0;
      FUN_00582d30();
      DAT_00870beb = 0;
      return;
    }
    piVar6 = piVar8;
    piVar9 = piVar10;
    puVar7 = puVar11;
  } while( true );
}

