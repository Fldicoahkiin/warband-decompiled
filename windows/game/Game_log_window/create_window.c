// Game_log_window::create_window(bool)  Windows 0x5f3720

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005f3720(int param_1)

{
  float *pfVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auStack_15a [2];
  float fVar20;
  undefined1 auStack_142 [2];
  undefined1 auStack_140 [4];
  int iStack_13c;
  undefined4 local_138;
  undefined1 local_120 [112];
  undefined1 auStack_b0 [136];
  char cStack_28;
  char cStack_14;
  
  local_138 = 0;
  FUN_0045c160(0x86c2a8);
  FUN_00452e60();
  uVar3 = FUN_005beb10();
  *(undefined4 *)(param_1 + 0x13c) = uVar3;
  FUN_00452ed0();
  FUN_00452e60();
  iVar5 = **(int **)(param_1 + 0x13c);
  FUN_0043d1e0(local_120);
  uVar4 = FUN_0041c2b0();
  (**(code **)(iVar5 + 0x90))();
  FUN_00452ed0();
  iVar5 = FUN_00624936(0x328);
  if (iVar5 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_0059a910();
  }
  *(int **)(param_1 + 0x140) = piVar6;
  (**(code **)(*piVar6 + 0x84))();
  FUN_00456bf0(auStack_142 + -10);
  (**(code **)(**(int **)(param_1 + 0x140) + 0x7c))(auStack_142 + -10);
  (**(code **)(**(int **)(param_1 + 0x140) + 0xbc))();
  (**(code **)(**(int **)(param_1 + 0x140) + 0x74))(auStack_15a + 6);
  FUN_00453000(&DAT_007c0dd8);
  if (cStack_14 == '\0') {
    iStack_13c = ((DAT_0087bda8 - _DAT_0087bda4) / 0x90) * 3;
    iVar5 = 0;
    if (0 < iStack_13c) {
      do {
        FUN_00453740((iVar5 / 3) * 0x90 + _DAT_0087bda4);
        FUN_00453220(10);
        iVar5 = iVar5 + 3;
      } while (iVar5 < iStack_13c);
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0x140) + 0x204);
    if (0 < iVar5) {
      FUN_00453250(iVar5 + -1,1);
    }
  }
  else {
    uVar7 = FUN_00454720(auStack_142 + -3,&iStack_13c);
    uVar4 = uVar7;
    if (2 < iStack_13c) {
      uVar11 = ((int)(iStack_13c - 300U) < 0) - 1 & iStack_13c - 300U;
      if ((int)uVar11 < iStack_13c) {
        iVar5 = uVar11 * 0x90 + uVar7;
        do {
          FUN_00453740(iVar5);
          FUN_00453220(9);
          FUN_00453740(iVar5 + 0x120);
          FUN_00453220(10);
          uVar11 = uVar11 + 3;
          iVar5 = iVar5 + 0x1b0;
        } while ((int)uVar11 < iStack_13c);
      }
      FUN_00453250(*(int *)(*(int *)(param_1 + 0x140) + 0x204) + -1,1);
    }
    if (uVar7 != 0) {
      iVar5 = *(int *)(uVar7 - 4);
      while (iVar5 = iVar5 + -1, -1 < iVar5) {
        FUN_00452ed0();
      }
      FUN_00625b52(uVar7 - 4);
    }
  }
  (**(code **)(**(int **)(param_1 + 0x140) + 200))
            (auStack_15a + 2,*(int **)(param_1 + 0x140) + 0x7e);
  puVar8 = (undefined4 *)FUN_00624936(0x378);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    FUN_00452e60("_log_collection");
    uVar4 = 3;
    puVar9 = (undefined4 *)FUN_004544a0(auStack_b0,auStack_140);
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
  *(undefined4 **)(param_1 + 0x144) = puVar8;
  if ((uVar4 & 2) != 0) {
    uVar4 = uVar4 & 0xfffffffd;
    FUN_00452ed0();
  }
  if ((uVar4 & 1) != 0) {
    FUN_00452ed0();
  }
  piVar6 = *(int **)(param_1 + 0x144);
  piVar6[0x69] = 0;
  piVar6[0x6a] = 0;
  if ((int *)piVar6[0xaa] == (int *)0x0) {
    piVar6[0x67] = 0;
    piVar6[0x68] = 0;
  }
  else {
    (**(code **)(*(int *)piVar6[0xaa] + 0x6c))(piVar6);
  }
  (**(code **)(*piVar6 + 0x70))();
  (**(code **)(**(int **)(param_1 + 0x144) + 0x74))(auStack_15a + 2);
  (**(code **)(**(int **)(param_1 + 0x144) + 0xf0))(*(undefined4 *)(param_1 + 0x140));
  uVar3 = FUN_00580670(*(undefined4 *)(param_1 + 0x13c),0x3f733333,0x3da3d70a,0x3ca3d70a,0x3f23d70a)
  ;
  uVar3 = FUN_005dd2e0(*(undefined4 *)(param_1 + 0x144),auStack_15a + -6,auStack_15a + 6,uVar3);
  *(undefined4 *)(param_1 + 0x148) = uVar3;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(uVar3);
  FUN_00452e60("note_button_x");
  iVar5 = -1;
  fVar17 = 0.0;
  iVar12 = 0;
  do {
    if (DAT_00dcf458 <= iVar12) break;
    cVar2 = FUN_00453140(auStack_142 + -10);
    if (cVar2 != '\0') {
      iVar5 = iVar12;
    }
    iVar12 = iVar12 + 1;
  } while (iVar5 == -1);
  if (-1 < iVar5) {
    pcVar10 = (char *)FUN_00452f30();
    dVar13 = _atof(pcVar10);
    fVar17 = (float)dVar13;
  }
  FUN_00452ed0();
  FUN_00452e60("note_button_y");
  iVar5 = -1;
  fVar19 = 0.0;
  iVar12 = 0;
  do {
    if (DAT_00dcf458 <= iVar12) break;
    cVar2 = FUN_00453140(auStack_142 + -10);
    if (cVar2 != '\0') {
      iVar5 = iVar12;
    }
    iVar12 = iVar12 + 1;
  } while (iVar5 == -1);
  if (-1 < iVar5) {
    pcVar10 = (char *)FUN_00452f30();
    dVar13 = _atof(pcVar10);
    fVar19 = (float)dVar13;
  }
  FUN_00452ed0();
  FUN_00452e60("note_button_h");
  iVar5 = -1;
  fVar18 = 0.0;
  iVar12 = 0;
  do {
    if (DAT_00dcf458 <= iVar12) break;
    cVar2 = FUN_00453140(auStack_142 + -10);
    if (cVar2 != '\0') {
      iVar5 = iVar12;
    }
    iVar12 = iVar12 + 1;
  } while (iVar5 == -1);
  if (-1 < iVar5) {
    pcVar10 = (char *)FUN_00452f30();
    dVar13 = _atof(pcVar10);
    fVar18 = (float)dVar13;
  }
  FUN_00452ed0();
  FUN_00452e60("note_button_x_a");
  iVar5 = -1;
  fVar20 = 0.0;
  iVar12 = 0;
  do {
    if (DAT_00dcf458 <= iVar12) break;
    cVar2 = FUN_00453140(auStack_142 + -10);
    if (cVar2 != '\0') {
      iVar5 = iVar12;
    }
    iVar12 = iVar12 + 1;
  } while (iVar5 == -1);
  if (-1 < iVar5) {
    pcVar10 = (char *)FUN_00452f30();
    dVar13 = _atof(pcVar10);
    fVar20 = (float)dVar13;
  }
  FUN_00452ed0();
  if (DAT_00dd8048 == 0) {
    FUN_00452e60("ui_game_log");
    fVar14 = fVar17;
    fVar16 = fVar18;
    fVar15 = fVar19;
    uVar3 = FUN_0045b0b0(auStack_142 + -10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3,fVar17,fVar19,fVar18);
    *(undefined4 *)(param_1 + 0x150) = uVar3;
    FUN_00452ed0();
    fVar14 = fVar20 + fVar14;
    *(undefined4 *)(*(int *)(param_1 + 0x150) + 0x2dc) = 1;
    FUN_00452e60("ui_recent_messages");
    fVar17 = fVar14;
    fVar19 = fVar16;
    fVar18 = fVar15;
    uVar3 = FUN_0045b0b0(auStack_142 + -10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3,fVar14,fVar15,fVar16);
    *(undefined4 *)(param_1 + 0x154) = uVar3;
    FUN_00452ed0();
    fVar17 = fVar20 + fVar17;
    *(undefined4 *)(*(int *)(param_1 + 0x154) + 0x2dc) = 1;
    FUN_00452e60("ui_quests");
    fVar14 = fVar17;
    fVar16 = fVar19;
    fVar15 = fVar18;
    uVar3 = FUN_0045b0b0(auStack_142 + -10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3,fVar17,fVar18,fVar19);
    *(undefined4 *)(param_1 + 0x164) = uVar3;
    FUN_00452ed0();
    fVar14 = fVar20 + fVar14;
    *(undefined4 *)(*(int *)(param_1 + 0x164) + 0x2dc) = 1;
    FUN_00452e60("ui_info_pages");
    uVar3 = FUN_0045b0b0(auStack_142 + -10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3);
    *(undefined4 *)(param_1 + 0x168) = uVar3;
    FUN_00452ed0();
    fVar14 = fVar20 + fVar14;
    *(undefined4 *)(*(int *)(param_1 + 0x168) + 0x2dc) = 1;
    FUN_00452e60("ui_troops2");
    uVar3 = FUN_0045b0b0(auStack_142 + -10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3);
    *(undefined4 *)(param_1 + 0x158) = uVar3;
    FUN_00452ed0();
    fVar14 = fVar20 + fVar14;
    *(undefined4 *)(*(int *)(param_1 + 0x158) + 0x2dc) = 1;
    FUN_00452e60("ui_locations");
    uVar3 = FUN_0045b0b0(auStack_142 + -10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3);
    *(undefined4 *)(param_1 + 0x15c) = uVar3;
    FUN_00452ed0();
    fVar14 = fVar20 + fVar14;
    *(undefined4 *)(*(int *)(param_1 + 0x15c) + 0x2dc) = 1;
    FUN_00452e60("ui_factions");
    fVar17 = fVar14;
    fVar18 = fVar16;
    fVar19 = fVar15;
    uVar3 = FUN_0045b0b0(auStack_142 + -10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3,fVar14,fVar15,fVar16);
    *(undefined4 *)(param_1 + 0x160) = uVar3;
    FUN_00452ed0();
    fVar20 = fVar20 + fVar17;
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
    fVar20 = fVar20 * 7.0 + fVar17;
    *(undefined4 *)(param_1 + 0x158) = 0;
    *(undefined4 *)(param_1 + 0x15c) = 0;
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  FUN_00452e60("ui_return");
  uVar3 = FUN_0045b0b0(auStack_142 + -10);
  uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3,fVar20,fVar19,fVar18);
  *(undefined4 *)(param_1 + 0x14c) = uVar3;
  FUN_00452ed0();
  iVar5 = *(int *)(*(int *)(param_1 + 0x148) + 0x754);
  pfVar1 = (float *)(iVar5 + 0x1ac + *(int *)(iVar5 + 0x634) * 4);
  FUN_0045a240((*pfVar1 - *(float *)(iVar5 + 0x638)) *
               ((*(float *)(iVar5 + 700) - *(float *)(iVar5 + 0x2c0)) /
               (*(float *)(iVar5 + 0x2c4) - *(float *)(iVar5 + 0x2c0))) -
               (*(float *)(iVar5 + 0x638) * 5000.0) / *pfVar1);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x148) + 0x754) + 0x5c))(0x10000);
  return;
}

