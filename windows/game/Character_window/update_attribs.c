// Character_window::update_attribs()  Windows 0x58cbe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0058cbe0(int param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  code *pcVar9;
  char *pcVar10;
  float10 fVar11;
  double dVar12;
  undefined1 **ppuVar13;
  undefined1 *puStack_6d0;
  undefined1 *puStack_6cc;
  undefined1 *puStack_6c8;
  undefined4 uStack_6c4;
  undefined1 *puStack_6b8;
  float fVar14;
  float fStack_6b0;
  undefined1 *puStack_6ac;
  float fStack_6a8;
  float fStack_6a4;
  float fStack_6a0;
  float fStack_69c;
  float fStack_698;
  float fStack_694;
  undefined1 auStack_690 [4];
  undefined4 local_68c;
  undefined1 local_688 [80];
  undefined1 *apuStack_638 [8];
  undefined1 auStack_618 [16];
  undefined1 auStack_608 [8];
  undefined1 auStack_600 [8];
  undefined1 auStack_5f8 [8];
  undefined1 local_5f0 [72];
  undefined1 *apuStack_5a8 [8];
  undefined1 auStack_588 [16];
  undefined1 auStack_578 [8];
  undefined1 auStack_570 [88];
  undefined1 *apuStack_518 [38];
  undefined1 auStack_480 [8];
  undefined1 auStack_478 [8];
  undefined1 auStack_470 [8];
  undefined1 auStack_468 [8];
  undefined1 auStack_460 [8];
  undefined1 auStack_458 [8];
  undefined1 auStack_450 [456];
  undefined1 auStack_288 [644];
  
  puStack_6b8 = auStack_288 + 0x284;
  pcVar10 = (char *)(*(int *)(param_1 + 0x14) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0));
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  uStack_6c4 = &DAT_007c0dd8;
  local_68c = 0;
  puStack_6c8 = (undefined1 *)0x58cc1d;
  FUN_00452e60();
  uStack_6c4 = local_5f0;
  puStack_6c8 = local_688;
  puStack_6cc = (undefined1 *)0x58cc3a;
  (**(code **)(**(int **)(param_1 + 0x5c4) + 200))();
  puStack_6cc = (undefined1 *)0x58cc46;
  FUN_00452ed0();
  puStack_6cc = &DAT_007c0dd8;
  puStack_6d0 = (undefined1 *)0x58cc57;
  FUN_00452e60();
  puStack_6cc = auStack_5f8;
  puStack_6d0 = auStack_690;
  (**(code **)(**(int **)(param_1 + 0x5c8) + 200))();
  FUN_00452ed0();
  if (*(char *)(*(int *)(param_1 + 0x5d8) + 0x2ea) == '\0') {
    if (*pcVar10 == '\0') {
      FUN_004a5860(pcVar10 + 0x1b4);
    }
    uVar6 = FUN_00452f30();
    FUN_00452e60(uVar6);
    (**(code **)(**(int **)(param_1 + 0x5d8) + 200))(&fStack_698,auStack_600);
    FUN_00452ed0();
  }
  FUN_00452e60("ui_level");
  uVar6 = *(undefined4 *)(pcVar10 + 0x2c8);
  FUN_0045b0b0(auStack_600);
  uVar6 = FUN_00452f30(uVar6);
  FUN_00404380(auStack_450,0x200,uVar6);
  FUN_00452ed0();
  FUN_00452e60("char_t_level_y");
  fStack_69c = 0.0;
  iVar7 = FUN_00456e80(auStack_690);
  if (-1 < iVar7) {
    pcVar8 = (char *)FUN_00452f30();
    dVar12 = _atof(pcVar8);
    fStack_69c = (float)dVar12;
  }
  FUN_00452e60("char_t_level_x");
  fStack_6a0 = 0.0;
  iVar7 = FUN_00456e80(auStack_570);
  if (-1 < iVar7) {
    pcVar8 = (char *)FUN_00452f30();
    dVar12 = _atof(pcVar8);
    fStack_6a0 = (float)dVar12;
  }
  FUN_00452e60(auStack_450);
  fStack_698 = fStack_6a0;
  fStack_694 = fStack_69c;
  (**(code **)(**(int **)(param_1 + 0x5c8) + 0xd4))(auStack_600,&fStack_698);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("ui_xp");
  uVar6 = *(undefined4 *)(pcVar10 + 0x2b4);
  FUN_0045b0b0(&fStack_698);
  uVar6 = FUN_00452f30(uVar6);
  FUN_00404380(auStack_458,0x200,uVar6);
  FUN_00452ed0();
  FUN_00452e60("char_t_xp_y");
  fStack_6a8 = 0.0;
  iVar7 = FUN_00456e80(auStack_608);
  if (-1 < iVar7) {
    pcVar8 = (char *)FUN_00452f30();
    dVar12 = _atof(pcVar8);
    fStack_6a8 = (float)dVar12;
  }
  FUN_00452e60("char_t_xp_x");
  fStack_6a4 = 0.0;
  iVar7 = FUN_00456e80(auStack_578);
  if (-1 < iVar7) {
    pcVar8 = (char *)FUN_00452f30();
    dVar12 = _atof(pcVar8);
    fStack_6a4 = (float)dVar12;
  }
  FUN_00452e60(auStack_458);
  fStack_6a0 = fStack_6a4;
  fStack_69c = fStack_6a8;
  (**(code **)(**(int **)(param_1 + 0x5c8) + 0xd4))(&fStack_698,&fStack_6a0);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  puStack_6ac = (undefined1 *)
                ((float)(int)(&DAT_00814f14)[*(int *)(pcVar10 + 0x2c8)] * _DAT_00a6f34c);
  FUN_00452e60();
  fVar11 = (float10)FUN_00626f90((double)(float)puStack_6ac);
  fStack_6b0 = (float)fVar11;
  FUN_00624870();
  FUN_0045b0b0(&fStack_6a0);
  uVar6 = FUN_00452f30();
  FUN_00404380(auStack_460,0x200,uVar6);
  FUN_00452ed0();
  FUN_00452e60();
  fStack_6b0 = 0.0;
  iVar7 = FUN_00456e80();
  if (-1 < iVar7) {
    pcVar8 = (char *)FUN_00452f30();
    dVar12 = _atof(pcVar8);
    fStack_6b0 = (float)dVar12;
  }
  FUN_00452e60();
  puStack_6ac = (undefined1 *)0x0;
  iVar7 = FUN_00456e80();
  if (-1 < iVar7) {
    pcVar8 = (char *)FUN_00452f30();
    dVar12 = _atof(pcVar8);
    puStack_6ac = (undefined1 *)(float)dVar12;
  }
  FUN_00452e60();
  fStack_6a8 = (float)puStack_6ac;
  fStack_6a4 = fStack_6b0;
  (**(code **)(**(int **)(param_1 + 0x5c8) + 0xd4))(&fStack_6a0,&fStack_6a8);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  if ((*(uint *)(pcVar10 + 0x248) & 0x10) == 0) {
    FUN_00452e60("ui_health");
    iVar7 = FUN_0048b460(0x24);
    iVar7 = *(int *)(pcVar10 + 0x270) + 0x23 + iVar7 * 2;
    FUN_0045b0b0(&fStack_6a8);
    uVar6 = FUN_00452f30(iVar7);
    FUN_00404380(auStack_468,0x200,uVar6);
  }
  else {
    FUN_00452e60("ui_health_player");
    iVar7 = FUN_0048b460(0x24);
    uVar6 = FUN_00624870(*(int *)(pcVar10 + 0x270) + 0x23 + iVar7 * 2);
    FUN_0045b0b0(&fStack_6a8);
    uVar6 = FUN_00452f30(uVar6);
    FUN_00404380(auStack_468,0x200,uVar6);
  }
  FUN_00452ed0();
  FUN_00452e60("char_t_health_y");
  puStack_6b8 = (undefined1 *)0x0;
  iVar7 = FUN_00456e80(auStack_618);
  if (-1 < iVar7) {
    pcVar8 = (char *)FUN_00452f30();
    dVar12 = _atof(pcVar8);
    puStack_6b8 = (undefined1 *)(float)dVar12;
  }
  FUN_00452e60("char_t_health_x");
  fVar14 = 0.0;
  iVar7 = FUN_00456e80(auStack_588);
  if (-1 < iVar7) {
    pcVar8 = (char *)FUN_00452f30();
    dVar12 = _atof(pcVar8);
    fVar14 = (float)dVar12;
  }
  FUN_00452e60(auStack_468);
  puStack_6ac = puStack_6b8;
  fStack_6b0 = fVar14;
  (**(code **)(**(int **)(param_1 + 0x5c8) + 0xd4))(&fStack_6a8,&fStack_6b0);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("ui_attribute_points");
  uVar6 = *(undefined4 *)(pcVar10 + 0x2c0);
  FUN_0045b0b0(&fStack_6b0);
  uVar6 = FUN_00452f30(uVar6);
  FUN_00404380(auStack_470,0x200,uVar6);
  FUN_00452ed0();
  FUN_00452e60(auStack_470);
  (**(code **)(**(int **)(param_1 + 0x5e0) + 200))(&puStack_6b8,&fStack_6b0);
  FUN_00452ed0();
  FUN_00452e60("ui_skill_points");
  uVar6 = *(undefined4 *)(pcVar10 + 700);
  FUN_0045b0b0(&puStack_6b8);
  uVar6 = FUN_00452f30(uVar6);
  FUN_00404380(auStack_478,0x200,uVar6);
  FUN_00452ed0();
  FUN_00452e60(auStack_478);
  (**(code **)(**(int **)(param_1 + 0x5e4) + 200))(auStack_690 + -0x30,&puStack_6b8);
  FUN_00452ed0();
  FUN_00452e60("ui_weapon_points");
  uVar6 = *(undefined4 *)(pcVar10 + 0x2c4);
  FUN_0045b0b0(auStack_690 + -0x30);
  uVar6 = FUN_00452f30(uVar6);
  FUN_00404380(auStack_480,0x200,uVar6);
  FUN_00452ed0();
  FUN_00452e60(auStack_480);
  (**(code **)(**(int **)(param_1 + 0x5e8) + 200))(&puStack_6c8,auStack_690 + -0x30);
  FUN_00452ed0();
  iVar7 = 0;
  do {
    if (iVar7 == 0) {
      FUN_00452e60("ui_str");
      bVar5 = true;
      ppuVar13 = apuStack_518;
    }
    else if (iVar7 == 1) {
      FUN_00452e60("ui_agi");
      ppuVar13 = apuStack_638;
      bVar4 = true;
    }
    else if (iVar7 == 2) {
      FUN_00452e60("ui_int");
      ppuVar13 = apuStack_5a8;
      bVar3 = true;
    }
    else {
      FUN_00452e60("ui_cha");
      bVar2 = true;
      ppuVar13 = &puStack_6c8;
    }
    FUN_0045b0b0(ppuVar13);
    uVar6 = FUN_00452f30();
    FUN_00404380(auStack_288,0x200,"%s: %d",uVar6,
                 *(undefined4 *)
                  (*(int *)(DAT_008b82a0 + 0x140f0) + 0x270 +
                  (*(int *)(param_1 + 0x14) * 0x3f2 + iVar7) * 4));
    if (bVar2) {
      bVar2 = false;
      FUN_00452ed0();
    }
    if (bVar3) {
      bVar3 = false;
      FUN_00452ed0();
    }
    if (bVar4) {
      bVar4 = false;
      FUN_00452ed0();
    }
    if (bVar5) {
      bVar5 = false;
      FUN_00452ed0();
    }
    FUN_00452e60(auStack_288);
    (**(code **)(**(int **)(param_1 + 0x560 + iVar7 * 4) + 200))(&puStack_6d0,apuStack_518);
    FUN_00452ed0();
    iVar1 = **(int **)(param_1 + 0x570 + iVar7 * 4);
    if (*(int *)(pcVar10 + 0x2c0) < 1) {
      pcVar9 = *(code **)(iVar1 + 0xd8);
    }
    else {
      pcVar9 = *(code **)(iVar1 + 0xdc);
    }
    (*pcVar9)();
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  return;
}

