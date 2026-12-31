// Controls_window::activate()  Windows 0x5ed6d0

void __fastcall FUN_005ed6d0(int param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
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
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 *puStack_230;
  undefined1 *puVar19;
  char *pcStack_228;
  char *pcStack_224;
  float fStack_220;
  undefined4 uStack_21c;
  undefined1 *puVar20;
  float fStack_214;
  undefined1 *puStack_210;
  char *pcStack_20c;
  undefined1 *puStack_208;
  char *pcStack_204;
  undefined1 *puStack_200;
  undefined4 uStack_1fc;
  char *pcVar21;
  undefined1 auStack_1ee [2];
  undefined1 auStack_1b8 [4];
  undefined4 local_1b4;
  undefined1 auStack_15c [4];
  undefined1 auStack_158 [12];
  undefined1 auStack_14c [16];
  undefined1 auStack_13c [8];
  undefined1 auStack_134 [8];
  undefined1 auStack_12c [64];
  undefined1 auStack_ec [8];
  undefined1 auStack_e4 [8];
  undefined1 auStack_dc [8];
  undefined1 auStack_d4 [8];
  undefined1 auStack_cc [204];
  
  bVar1 = false;
  bVar12 = false;
  *(undefined1 *)(param_1 + 0x429) = 0;
  FUN_00452e60();
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar21 = "%x";
    pcVar3 = (char *)FUN_00452f30();
    uStack_1fc = (char *)0x5ed730;
    FID_conflict__sscanf(pcVar3,pcVar21);
  }
  local_1b4 = 0;
  FUN_00452ed0();
  FUN_00452e60();
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar21 = "%x";
    pcVar3 = (char *)FUN_00452f30();
    uStack_1fc = (char *)0x5ed78a;
    FID_conflict__sscanf(pcVar3,pcVar21);
  }
  FUN_00452ed0();
  *(undefined4 *)(param_1 + 0x42c) = 0xffffffff;
  FUN_0045c160();
  FUN_00452e60();
  uVar4 = FUN_005beb10();
  *(undefined4 *)(param_1 + 0x13c) = uVar4;
  FUN_00452ed0();
  FUN_00452e60();
  FUN_0043d1e0();
  FUN_0041c2b0();
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x90))();
  uStack_1fc = (char *)0x5ed828;
  iVar2 = FUN_00624936();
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
  (**(code **)(**(int **)(param_1 + 0x140) + 0x100))();
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  uStack_21c = (char *)0x5edb23;
  iVar2 = FUN_00624936();
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x144) = uVar4;
  uStack_21c = (char *)0x5edb49;
  FUN_00452e60();
  uStack_21c = (char *)0x5edb5e;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uStack_21c = (char *)0x5edb79;
    _atof(pcVar3);
  }
  uStack_21c = (char *)0x5edb91;
  FUN_00452e60();
  pcStack_204 = (char *)0x0;
  uStack_21c = (char *)0x5edba9;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uStack_21c = (char *)0x5edbc4;
    dVar13 = _atof(pcVar3);
    pcStack_204 = (char *)(float)dVar13;
  }
  uStack_1fc = pcStack_204;
  uStack_21c = (char *)0x5edbeb;
  FUN_00456bf0();
  FUN_00452ed0();
  FUN_00452ed0();
  uStack_21c = (char *)0x5edc0e;
  FUN_00452e60();
  uStack_21c = (char *)0x5edc23;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uStack_21c = (char *)0x5edc3e;
    _atof(pcVar3);
  }
  uStack_21c = (char *)0x5edc56;
  FUN_00452e60();
  pcStack_204 = (char *)0x0;
  uStack_21c = (char *)0x5edc6e;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    uStack_21c = (char *)0x5edc89;
    dVar13 = _atof(pcVar3);
    pcStack_204 = (char *)(float)dVar13;
  }
  uStack_1fc = pcStack_204;
  uStack_21c = (char *)0x5edcb2;
  (**(code **)(**(int **)(param_1 + 0x144) + 0x74))();
  uStack_21c = (char *)0x5edcbe;
  FUN_00452ed0();
  uStack_21c = (char *)0x5edcc7;
  FUN_00452ed0();
  uStack_21c = "warrider_logo";
  fStack_220 = 8.71176e-39;
  FUN_00452e60();
  iVar2 = **(int **)(param_1 + 0x144);
  uStack_21c = auStack_14c;
  fStack_220 = 8.711797e-39;
  FUN_0043d1e0();
  uStack_21c = (char *)0x5edcf9;
  uStack_21c = (char *)FUN_0041c2b0();
  fStack_220 = 0.0;
  pcStack_224 = (char *)0x5edd05;
  (**(code **)(iVar2 + 0x90))();
  pcStack_224 = (char *)0x5edd11;
  FUN_00452ed0();
  pcStack_224 = *(char **)(param_1 + 0x144);
  pcStack_228 = (char *)0x5edd28;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  pcStack_228 = "ui_set_default_keys";
  FUN_00452e60();
  pcStack_228 = "default_keys_button";
  FUN_00452e60();
  pcStack_228 = (char *)0x3ccccccd;
  puStack_230 = (undefined1 *)0x3f4ccccd;
  uVar4 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),auStack_158,auStack_1ee + 6);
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
  puStack_230 = (undefined1 *)0x3f4ccccd;
  uVar4 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),auStack_158,auStack_1ee + 6);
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
  puStack_230 = (undefined1 *)0x3f4ccccd;
  uVar4 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),auStack_158,auStack_1ee + 6);
  *(undefined4 *)(param_1 + 0x148) = uVar4;
  pcStack_228 = (char *)0x5ede81;
  FUN_00452ed0();
  pcStack_228 = (char *)0x5ede8a;
  FUN_00452ed0();
  pcStack_228 = "ui_press_a_key";
  FUN_00452e60();
  pcStack_228 = (char *)0x3d75c28f;
  puStack_230 = (undefined1 *)0x3e800000;
  uVar16 = 0x3f4ccccd;
  uVar4 = FUN_0045b0b0(auStack_158);
  uVar4 = FUN_0057e730(*(undefined4 *)(param_1 + 0x13c),uVar4,uVar16);
  *(undefined4 *)(param_1 + 0x3c4) = uVar4;
  pcStack_228 = (char *)0x5edef9;
  FUN_00452ed0();
  pcStack_228 = auStack_1ee + 2;
  (**(code **)(**(int **)(param_1 + 0x3c4) + 0xbc))();
  (**(code **)(**(int **)(param_1 + 0x3c4) + 0xd8))();
  puStack_208 = (undefined1 *)0x3f19999a;
  puStack_230 = (undefined1 *)0x5edf39;
  FUN_00452e60();
  puStack_230 = (undefined1 *)0x5edf51;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    puStack_230 = (undefined1 *)0x5edf6c;
    _atof(pcVar3);
  }
  puStack_230 = (undefined1 *)0x5edf93;
  FUN_00452e60();
  puStack_230 = (undefined1 *)0x5edfa8;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    puStack_230 = (undefined1 *)0x5edfc3;
    _atof(pcVar3);
  }
  puStack_230 = (undefined1 *)0x5edfe3;
  FUN_00452e60();
  puStack_230 = auStack_1ee + -10;
  uVar4 = FUN_005dced0(*(undefined4 *)(param_1 + 0x13c),auStack_15c,auStack_1ee + -0x2a,
                       auStack_1ee + -6);
  *(undefined4 *)(param_1 + 0x424) = uVar4;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  iVar2 = 0x34;
  if (DAT_00a6f268 == 0) {
    iVar2 = 0x33;
  }
  if (DAT_00a6f26c == 0) {
    iVar2 = iVar2 + -2;
  }
  puStack_208 = (undefined1 *)((float)iVar2 * 0.5);
  puStack_230 = (undefined1 *)0x5ee07a;
  iVar2 = FUN_004fc800();
  fStack_214 = (float)(iVar2 + 0xd) * 0.035;
  puStack_230 = (undefined1 *)0x5ee0a3;
  FUN_00452e60();
  puStack_230 = (undefined1 *)0x3f333333;
  fVar14 = fStack_214 - 0.01;
  uVar16 = 0;
  uVar4 = FUN_0045b0b0(auStack_cc);
  uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,uVar16,fVar14);
  *(undefined4 *)(param_1 + 0x3c8) = uVar4;
  FUN_00452ed0();
  puVar19 = auStack_1ee + -0x2a;
  puStack_230 = (undefined1 *)0x5ee12c;
  (**(code **)(**(int **)(param_1 + 0x3c8) + 0x84))();
  puStack_230 = auStack_1ee + -6;
  (**(code **)(**(int **)(param_1 + 0x3c8) + 0xbc))();
  fStack_220 = (float)uStack_21c - 0.035;
  uStack_21c = (char *)fStack_220;
  puStack_210 = (undefined1 *)FUN_004fc800(&puStack_210);
  iVar2 = 0x34;
  piVar6 = (int *)(param_1 + 0x2f4);
  do {
    piVar6[-0x34] = 0;
    *piVar6 = 0x34;
    piVar6 = piVar6 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  uStack_1fc = (char *)0x0;
  puStack_208 = (undefined1 *)0x0;
  piVar6 = (int *)(param_1 + 0x2f4);
  piVar9 = (int *)(param_1 + 0x224);
  puVar7 = (undefined4 *)(param_1 + 0x154);
  do {
    if ((int)puStack_208 < (int)puStack_210) {
      fVar14 = 0.0;
    }
    else {
      fVar14 = 0.35;
    }
    if (puStack_208 == puStack_210) {
      uStack_21c = (char *)fStack_220;
    }
    uVar17 = 0x3ccccccd;
    uVar16 = 0x3e2e147b;
    fVar15 = (float)uStack_21c;
    pcStack_20c = (char *)fVar14;
    uVar4 = FUN_00581af0(auStack_d4,uStack_1fc);
    uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,fVar14,fVar15,
                         uVar16,uVar17);
    *puVar7 = uVar4;
    FUN_00452ed0();
    (**(code **)(*(int *)*puVar7 + 0x84))(auStack_1ee + -0x2a);
    (**(code **)(*(int *)*puVar7 + 0xbc))(&puStack_208);
    FUN_00452e60("          ");
    iVar2 = FUN_005c5680(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),auStack_d4,
                         (float)pcStack_20c + 0.18,(float)uStack_21c + 0.002,0x3ced9168);
    *piVar9 = iVar2;
    FUN_00452ed0();
    uStack_21c = (char *)((float)uStack_21c - 0.035);
    *(uint *)(*piVar9 + 0x2dc) = *(uint *)(*piVar9 + 0x2dc) | 1;
    *piVar6 = (int)uStack_1fc;
    puStack_208 = puStack_208 + 1;
    puVar11 = puVar7 + 1;
    piVar10 = piVar9 + 1;
    piVar8 = piVar6 + 1;
    if ((DAT_00a6f268 == 1) && (uStack_1fc == (char *)0x5)) {
      if ((int)puStack_208 < (int)puStack_210) {
        fVar14 = 0.0;
      }
      else {
        fVar14 = 0.35;
      }
      if (puStack_208 == puStack_210) {
        uStack_21c = (char *)fStack_220;
      }
      uVar17 = 0x3ccccccd;
      uVar16 = 0x3e2e147b;
      fVar15 = (float)uStack_21c;
      pcStack_20c = (char *)fVar14;
      uVar4 = FUN_00581af0(auStack_d4,0x31);
      uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,fVar14,fVar15,
                           uVar16,uVar17);
      *puVar11 = uVar4;
      FUN_00452ed0();
      (**(code **)(*(int *)*puVar11 + 0x84))(auStack_1ee + -0x2a);
      (**(code **)(*(int *)*puVar11 + 0xbc))(&puStack_208);
      FUN_00452e60("          ");
      iVar2 = FUN_005c5680(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),auStack_d4,
                           (float)pcStack_20c + 0.18,(float)uStack_21c + 0.002,0x3ced9168);
      *piVar10 = iVar2;
      FUN_00452ed0();
      *(uint *)(*piVar10 + 0x2dc) = *(uint *)(*piVar10 + 0x2dc) | 1;
      *piVar8 = 0x31;
LAB_005ee6f9:
      puStack_208 = puStack_208 + 1;
      uStack_21c = (char *)((float)uStack_21c - 0.035);
      puVar11 = puVar11 + 1;
      piVar10 = piVar10 + 1;
      piVar8 = piVar8 + 1;
    }
    else if ((DAT_00a6f26c == 1) && (uStack_1fc == (char *)0x1c)) {
      if ((int)puStack_208 < (int)puStack_210) {
        fVar14 = 0.0;
      }
      else {
        fVar14 = 0.35;
      }
      if (puStack_208 == puStack_210) {
        uStack_21c = (char *)fStack_220;
      }
      uVar17 = 0x3ccccccd;
      uVar16 = 0x3e2e147b;
      fVar15 = (float)uStack_21c;
      pcStack_20c = (char *)fVar14;
      uVar4 = FUN_00581af0(auStack_d4,0x32);
      uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,fVar14,fVar15,
                           uVar16,uVar17);
      *puVar11 = uVar4;
      FUN_00452ed0();
      puVar20 = (undefined1 *)0x8;
      (**(code **)(*(int *)*puVar11 + 0x84))(auStack_1ee + -0x2a);
      (**(code **)(*(int *)*puVar11 + 0xbc))(&puStack_208);
      FUN_00452e60("          ");
      fStack_220 = fStack_214 + 0.18;
      iVar2 = FUN_005c5680(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),auStack_dc,fStack_220,
                           (float)pcStack_224 + 0.002,0x3ced9168);
      *piVar10 = iVar2;
      FUN_00452ed0();
      pcStack_224 = (char *)((float)pcStack_224 - 0.035);
      *(uint *)(*piVar10 + 0x2dc) = *(uint *)(*piVar10 + 0x2dc) | 1;
      puStack_210 = puStack_210 + 1;
      *piVar8 = 0x32;
      puVar11 = puVar7 + 2;
      piVar10 = piVar9 + 2;
      piVar8 = piVar6 + 2;
      if ((int)puStack_210 < (int)puVar20) {
        fStack_214 = 0.0;
      }
      else {
        fStack_214 = 0.35;
      }
      if (puStack_210 == puVar20) {
        pcStack_224 = pcStack_228;
      }
      uVar17 = 0x3ccccccd;
      uVar16 = 0x3e2e147b;
      fVar14 = fStack_214;
      pcVar3 = pcStack_224;
      uVar4 = FUN_00581af0(auStack_dc,0x33);
      uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,fVar14,pcVar3,
                           uVar16,uVar17);
      *puVar11 = uVar4;
      FUN_00452ed0();
      fStack_220 = 1.12104e-44;
      (**(code **)(*(int *)*puVar11 + 0x84))(&fStack_220);
      (**(code **)(*(int *)*puVar11 + 0xbc))(&puStack_210);
      FUN_00452e60("          ");
      iVar2 = FUN_005c5680(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),auStack_d4,
                           (float)pcStack_20c + 0.18,(float)uStack_21c + 0.002,0x3ced9168);
      *piVar10 = iVar2;
      FUN_00452ed0();
      *(uint *)(*piVar10 + 0x2dc) = *(uint *)(*piVar10 + 0x2dc) | 1;
      *piVar8 = 0x33;
      goto LAB_005ee6f9;
    }
    uStack_1fc = (char *)((int)uStack_1fc + 1);
    if (0x30 < (int)uStack_1fc) {
      uVar5 = (uint)puStack_200 & 0x80000001;
      bVar12 = uVar5 == 0;
      if ((int)uVar5 < 0) {
        bVar12 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (!bVar12) {
        uStack_21c = (char *)((float)uStack_21c - 0.035);
      }
      FUN_00452e60("ui_map_controls");
      uVar18 = 0x3d0f5c29;
      uVar17 = 0x3f333333;
      fVar14 = (float)uStack_21c - 0.01;
      uVar16 = 0;
      uVar4 = FUN_0045b0b0(auStack_d4);
      uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,uVar16,fVar14,
                           uVar17,uVar18);
      *(undefined4 *)(param_1 + 0x3cc) = uVar4;
      FUN_00452ed0();
      puVar20 = auStack_1ee + -0x2a;
      (**(code **)(**(int **)(param_1 + 0x3cc) + 0x84))(puVar20);
      (**(code **)(**(int **)(param_1 + 0x3cc) + 0xbc))(&uStack_1fc);
      pcStack_224 = (char *)((float)pcStack_224 - 0.035);
      iVar2 = 0;
      puVar7 = (undefined4 *)(param_1 + 0x3d0);
      do {
        uVar18 = 0x3ccccccd;
        uVar17 = 0x3eb0a3d7;
        uVar16 = 0;
        pcVar3 = pcStack_224;
        uVar4 = FUN_00581840(auStack_dc,iVar2);
        uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,uVar16,pcVar3,
                             uVar17,uVar18);
        *puVar7 = uVar4;
        FUN_00452ed0();
        fStack_220 = 1.12104e-44;
        (**(code **)(*(int *)*puVar7 + 0x84))(&fStack_220);
        (**(code **)(*(int *)*puVar7 + 0xbc))(&puStack_210);
        FUN_00452e40();
        FUN_005829e0(iVar2,&pcStack_204);
        piVar6 = (int *)FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),&pcStack_204
                                     ,0x3eb5c28f,puVar19,0x3dcccccd,0x3ccccccd);
        puVar7[9] = piVar6;
        pcStack_228 = (char *)0x10;
        (**(code **)(*piVar6 + 0x84))(&pcStack_228);
        (**(code **)(*(int *)puVar7[9] + 0xbc))(auStack_1ee + -0x2a);
        pcStack_224 = (char *)((float)pcStack_224 - 0.035);
        FUN_00452ed0();
        iVar2 = iVar2 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar2 < 9);
      FUN_00452e60("ui_general_controls");
      uVar18 = 0x3d0f5c29;
      uVar17 = 0x3f333333;
      fVar14 = (float)pcStack_224 - 0.01;
      uVar16 = 0;
      fStack_220 = fVar14;
      uVar4 = FUN_0045b0b0(auStack_dc);
      uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,uVar16,fVar14,
                           uVar17,uVar18);
      *(undefined4 *)(param_1 + 0x418) = uVar4;
      FUN_00452ed0();
      fStack_220 = 2.24208e-44;
      (**(code **)(**(int **)(param_1 + 0x418) + 0x84))(&fStack_220);
      (**(code **)(**(int **)(param_1 + 0x418) + 0xbc))(&pcStack_204);
      fVar14 = (float)puVar19 - 0.035;
      FUN_00452e60("ui_take_screenshot");
      uVar18 = 0x3ccccccd;
      uVar17 = 0x3eb0a3d7;
      uVar16 = 0;
      uVar4 = FUN_0045b0b0(auStack_e4);
      uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),uVar4,uVar16,fVar14,
                           uVar17,uVar18);
      *(undefined4 *)(param_1 + 0x41c) = uVar4;
      FUN_00452ed0();
      pcStack_228 = (char *)0x8;
      (**(code **)(**(int **)(param_1 + 0x41c) + 0x84))(&pcStack_228);
      (**(code **)(**(int **)(param_1 + 0x41c) + 0xbc))(auStack_1ee + -0x2a);
      FUN_00452e60("Ctrl + Insert");
      uVar4 = FUN_0057e730(*(undefined4 *)(*(int *)(param_1 + 0x424) + 0x760),auStack_ec,0x3eb5c28f,
                           puVar20,0x3dcccccd,0x3ccccccd);
      *(undefined4 *)(param_1 + 0x420) = uVar4;
      FUN_00452ed0();
      puStack_230 = (undefined1 *)0x10;
      (**(code **)(**(int **)(param_1 + 0x420) + 0x84))(&puStack_230);
      (**(code **)(**(int **)(param_1 + 0x420) + 0xbc))(&fStack_220);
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

