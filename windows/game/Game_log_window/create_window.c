// Game_log_window::create_window(bool)  Windows 0x5f3720

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005f3720(int param_1)

{
  float *pfVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 *puStack_160;
  undefined1 *puStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_142 [2];
  undefined1 auStack_140 [4];
  int iStack_13c;
  undefined4 local_138;
  undefined1 local_120 [112];
  undefined1 auStack_b0 [136];
  char cStack_28;
  char cStack_14;
  
  local_138 = 0;
  uStack_158 = (char *)0x5f373e;
  FUN_0045c160();
  uStack_158 = "game_log";
  puStack_15c = (undefined1 *)0x5f374c;
  FUN_00452e60();
  puStack_15c = local_120;
  uStack_158 = (char *)0x0;
  puStack_160 = (undefined1 *)0x5f3758;
  uVar3 = FUN_005beb10();
  *(undefined4 *)(param_1 + 0x13c) = uVar3;
  uStack_158 = (char *)0x5f376a;
  FUN_00452ed0();
  uStack_158 = "game_log_window";
  puStack_15c = (undefined1 *)0x5f3778;
  FUN_00452e60();
  iVar4 = **(int **)(param_1 + 0x13c);
  uStack_158 = local_120;
  puStack_15c = (undefined1 *)0x5f3795;
  FUN_0043d1e0();
  uStack_158 = (char *)0x5f379c;
  uStack_158 = (char *)FUN_0041c2b0();
  puStack_15c = (undefined1 *)0x0;
  puStack_160 = (undefined1 *)0x5f37a9;
  (**(code **)(iVar4 + 0x90))();
  puStack_160 = (undefined1 *)0x5f37b2;
  FUN_00452ed0();
  puStack_160 = (undefined1 *)0x328;
  iVar4 = FUN_00624936();
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    puStack_160 = (undefined1 *)0x5f37ca;
    piVar5 = (int *)FUN_0059a910();
  }
  *(int **)(param_1 + 0x140) = piVar5;
  puStack_160 = auStack_142 + -6;
  (**(code **)(*piVar5 + 0x84))();
  FUN_00456bf0(auStack_142 + -10);
  (**(code **)(**(int **)(param_1 + 0x140) + 0x7c))(auStack_142 + -10);
  (**(code **)(**(int **)(param_1 + 0x140) + 0xbc))();
  (**(code **)(**(int **)(param_1 + 0x140) + 0x74))(auStack_142 + -0x12);
  FUN_00453000(&DAT_007c0dd8);
  if (cStack_14 == '\0') {
    iStack_13c = ((DAT_0087bda8 - _DAT_0087bda4) / 0x90) * 3;
    iVar4 = 0;
    if (0 < iStack_13c) {
      do {
        FUN_00453740((iVar4 / 3) * 0x90 + _DAT_0087bda4);
        FUN_00453220(10);
        iVar4 = iVar4 + 3;
      } while (iVar4 < iStack_13c);
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x140) + 0x204);
    if (0 < iVar4) {
      FUN_00453250(iVar4 + -1,1);
    }
  }
  else {
    uVar6 = FUN_00454720(auStack_142 + -3,&iStack_13c);
    uStack_158 = (char *)uVar6;
    if (2 < iStack_13c) {
      uVar9 = ((int)(iStack_13c - 300U) < 0) - 1 & iStack_13c - 300U;
      if ((int)uVar9 < iStack_13c) {
        iVar4 = uVar9 * 0x90 + uVar6;
        do {
          FUN_00453740(iVar4);
          FUN_00453220(9);
          FUN_00453740(iVar4 + 0x120);
          FUN_00453220(10);
          uVar9 = uVar9 + 3;
          iVar4 = iVar4 + 0x1b0;
        } while ((int)uVar9 < iStack_13c);
      }
      FUN_00453250(*(int *)(*(int *)(param_1 + 0x140) + 0x204) + -1,1);
    }
    if (uVar6 != 0) {
      iVar4 = *(int *)(uVar6 - 4);
      while (iVar4 = iVar4 + -1, -1 < iVar4) {
        FUN_00452ed0();
      }
      FUN_00625b52(uVar6 - 4);
    }
  }
  (**(code **)(**(int **)(param_1 + 0x140) + 200))(&uStack_158,*(int **)(param_1 + 0x140) + 0x7e);
  puStack_160 = (undefined1 *)(*(float *)(*(int *)(param_1 + 0x140) + 0x1b0) + 0.001);
  puVar7 = (undefined4 *)FUN_00624936(0x378);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    FUN_00452e60("_log_collection");
    uStack_158 = (char *)0x3;
    uVar3 = FUN_004544a0(auStack_b0,auStack_140);
    FUN_004593b0();
    *puVar7 = rglContainer_widget::vftable;
    FUN_00452e40();
    puVar7[0xd9] = 0;
    puVar7[0xda] = 0;
    puVar7[0xdb] = 0;
    FUN_00452fb0(uVar3);
    puVar7[0xdc] = 0;
    *puVar7 = rglBoard_widget::vftable;
  }
  *(undefined4 **)(param_1 + 0x144) = puVar7;
  uVar6 = (uint)uStack_158;
  if (((uint)uStack_158 & 2) != 0) {
    uVar6 = (uint)uStack_158 & 0xfffffffd;
    FUN_00452ed0();
  }
  if ((uVar6 & 1) != 0) {
    FUN_00452ed0();
  }
  piVar5 = *(int **)(param_1 + 0x144);
  uStack_158 = (char *)0x0;
  piVar5[0x69] = 0;
  piVar5[0x6a] = 0;
  if ((int *)piVar5[0xaa] == (int *)0x0) {
    piVar5[0x67] = 0;
    piVar5[0x68] = 0;
  }
  else {
    (**(code **)(*(int *)piVar5[0xaa] + 0x6c))(piVar5);
  }
  (**(code **)(*piVar5 + 0x70))();
  uStack_158 = (char *)0x3f6a3d71;
  (**(code **)(**(int **)(param_1 + 0x144) + 0x74))(&uStack_158);
  (**(code **)(**(int **)(param_1 + 0x144) + 0xf0))(*(undefined4 *)(param_1 + 0x140));
  uVar3 = FUN_00580670(*(undefined4 *)(param_1 + 0x13c),0x3f733333,0x3da3d70a,0x3ca3d70a,0x3f23d70a)
  ;
  fVar15 = 0.0;
  if (0.0 < 0.64 - (float)(auStack_142 + -0xe)) {
    fVar15 = 0.64 - (float)(auStack_142 + -0xe);
  }
  puStack_160 = (undefined1 *)0x3cf5c28f;
  puStack_15c = (undefined1 *)(fVar15 + 0.08);
  uVar3 = FUN_005dd2e0(*(undefined4 *)(param_1 + 0x144),&puStack_160,auStack_142 + -0x12,uVar3);
  *(undefined4 *)(param_1 + 0x148) = uVar3;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(uVar3);
  FUN_00452e60("note_button_x");
  iVar4 = -1;
  fVar15 = 0.0;
  iVar10 = 0;
  do {
    if (DAT_00dcf458 <= iVar10) break;
    cVar2 = FUN_00453140(auStack_142 + -10);
    if (cVar2 != '\0') {
      iVar4 = iVar10;
    }
    iVar10 = iVar10 + 1;
  } while (iVar4 == -1);
  if (-1 < iVar4) {
    pcVar8 = (char *)FUN_00452f30();
    dVar11 = _atof(pcVar8);
    fVar15 = (float)dVar11;
  }
  FUN_00452ed0();
  FUN_00452e60("note_button_y");
  iVar4 = -1;
  fVar17 = 0.0;
  iVar10 = 0;
  do {
    if (DAT_00dcf458 <= iVar10) break;
    cVar2 = FUN_00453140(auStack_142 + -10);
    if (cVar2 != '\0') {
      iVar4 = iVar10;
    }
    iVar10 = iVar10 + 1;
  } while (iVar4 == -1);
  if (-1 < iVar4) {
    pcVar8 = (char *)FUN_00452f30();
    dVar11 = _atof(pcVar8);
    fVar17 = (float)dVar11;
  }
  FUN_00452ed0();
  FUN_00452e60("note_button_h");
  iVar4 = -1;
  fVar16 = 0.0;
  iVar10 = 0;
  do {
    if (DAT_00dcf458 <= iVar10) break;
    cVar2 = FUN_00453140(auStack_142 + -10);
    if (cVar2 != '\0') {
      iVar4 = iVar10;
    }
    iVar10 = iVar10 + 1;
  } while (iVar4 == -1);
  if (-1 < iVar4) {
    pcVar8 = (char *)FUN_00452f30();
    dVar11 = _atof(pcVar8);
    fVar16 = (float)dVar11;
  }
  FUN_00452ed0();
  FUN_00452e60("note_button_x_a");
  iVar4 = -1;
  uStack_158 = (char *)0x0;
  iVar10 = 0;
  do {
    if (DAT_00dcf458 <= iVar10) break;
    cVar2 = FUN_00453140(auStack_142 + -10);
    if (cVar2 != '\0') {
      iVar4 = iVar10;
    }
    iVar10 = iVar10 + 1;
  } while (iVar4 == -1);
  if (-1 < iVar4) {
    pcVar8 = (char *)FUN_00452f30();
    dVar11 = _atof(pcVar8);
    uStack_158 = (char *)(float)dVar11;
  }
  FUN_00452ed0();
  if (DAT_00dd8048 == 0) {
    FUN_00452e60("ui_game_log");
    fVar12 = fVar15;
    fVar14 = fVar16;
    fVar13 = fVar17;
    uVar3 = FUN_0045b0b0(auStack_142 + -10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3,fVar15,fVar17,fVar16);
    *(undefined4 *)(param_1 + 0x150) = uVar3;
    FUN_00452ed0();
    fVar12 = (float)uStack_158 + fVar12;
    *(undefined4 *)(*(int *)(param_1 + 0x150) + 0x2dc) = 1;
    FUN_00452e60("ui_recent_messages");
    fVar15 = fVar12;
    fVar17 = fVar14;
    fVar16 = fVar13;
    uVar3 = FUN_0045b0b0(auStack_142 + -10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3,fVar12,fVar13,fVar14);
    *(undefined4 *)(param_1 + 0x154) = uVar3;
    FUN_00452ed0();
    fVar15 = (float)uStack_158 + fVar15;
    *(undefined4 *)(*(int *)(param_1 + 0x154) + 0x2dc) = 1;
    FUN_00452e60("ui_quests");
    fVar12 = fVar15;
    fVar14 = fVar17;
    fVar13 = fVar16;
    uVar3 = FUN_0045b0b0(auStack_142 + -10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3,fVar15,fVar16,fVar17);
    *(undefined4 *)(param_1 + 0x164) = uVar3;
    FUN_00452ed0();
    fVar12 = (float)uStack_158 + fVar12;
    *(undefined4 *)(*(int *)(param_1 + 0x164) + 0x2dc) = 1;
    FUN_00452e60("ui_info_pages");
    uVar3 = FUN_0045b0b0(auStack_142 + -10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3);
    *(undefined4 *)(param_1 + 0x168) = uVar3;
    FUN_00452ed0();
    fVar12 = (float)uStack_158 + fVar12;
    *(undefined4 *)(*(int *)(param_1 + 0x168) + 0x2dc) = 1;
    FUN_00452e60("ui_troops2");
    uVar3 = FUN_0045b0b0(auStack_142 + -10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3);
    *(undefined4 *)(param_1 + 0x158) = uVar3;
    FUN_00452ed0();
    fVar12 = (float)uStack_158 + fVar12;
    *(undefined4 *)(*(int *)(param_1 + 0x158) + 0x2dc) = 1;
    FUN_00452e60("ui_locations");
    uVar3 = FUN_0045b0b0(auStack_142 + -10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3);
    *(undefined4 *)(param_1 + 0x15c) = uVar3;
    FUN_00452ed0();
    fVar12 = (float)uStack_158 + fVar12;
    *(undefined4 *)(*(int *)(param_1 + 0x15c) + 0x2dc) = 1;
    FUN_00452e60("ui_factions");
    fVar15 = fVar12;
    fVar16 = fVar14;
    fVar17 = fVar13;
    uVar3 = FUN_0045b0b0(auStack_142 + -10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3,fVar12,fVar13,fVar14);
    *(undefined4 *)(param_1 + 0x160) = uVar3;
    FUN_00452ed0();
    fVar15 = (float)uStack_158 + fVar15;
    *(undefined4 *)(*(int *)(param_1 + 0x160) + 0x2dc) = 1;
    if (cStack_28 == '\0') {
      (**(code **)(**(int **)(param_1 + 0x154) + 0x40))(1);
      (**(code **)(**(int **)(param_1 + 0x154) + 0xe0))();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x150) + 0x40))();
      (**(code **)(**(int **)(param_1 + 0x150) + 0xe0))();
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
    *(undefined4 *)(param_1 + 0x168) = 0;
    fVar15 = (float)uStack_158 * 7.0 + fVar15;
    *(undefined4 *)(param_1 + 0x158) = 0;
    *(undefined4 *)(param_1 + 0x15c) = 0;
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  FUN_00452e60("ui_return");
  uVar3 = FUN_0045b0b0(auStack_142 + -10);
  uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3,fVar15,fVar17,fVar16);
  *(undefined4 *)(param_1 + 0x14c) = uVar3;
  FUN_00452ed0();
  iVar4 = *(int *)(*(int *)(param_1 + 0x148) + 0x754);
  pfVar1 = (float *)(iVar4 + 0x1ac + *(int *)(iVar4 + 0x634) * 4);
  FUN_0045a240((*pfVar1 - *(float *)(iVar4 + 0x638)) *
               ((*(float *)(iVar4 + 700) - *(float *)(iVar4 + 0x2c0)) /
               (*(float *)(iVar4 + 0x2c4) - *(float *)(iVar4 + 0x2c0))) -
               (*(float *)(iVar4 + 0x638) * 5000.0) / *pfVar1);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x148) + 0x754) + 0x5c))(0x10000);
  return;
}

