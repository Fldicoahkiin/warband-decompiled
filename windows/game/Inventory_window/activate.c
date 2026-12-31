// Inventory_window::activate()  Windows 0x5df4d0

void __fastcall FUN_005df4d0(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int unaff_EDI;
  int iVar19;
  double dVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  undefined1 auStack_1b0 [4];
  float fVar24;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  int iStack_198;
  float fStack_194;
  undefined1 auStack_190 [8];
  undefined1 auStack_188 [8];
  undefined1 auStack_180 [8];
  undefined1 local_178 [116];
  undefined1 auStack_104 [12];
  undefined1 auStack_f8 [132];
  float afStack_74 [2];
  undefined1 auStack_6c [28];
  undefined1 auStack_50 [76];
  
  *(undefined4 *)(param_1 + 0xbd8) = 0;
  *(undefined4 *)(param_1 + 0xbdc) = 0;
  puVar4 = (undefined4 *)(param_1 + 0x5f4);
  iVar13 = 0x60;
  do {
    puVar4[-0x60] = 0;
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  if (*(int *)(param_1 + 4) == 1) {
    iVar13 = *(int *)(DAT_008b82a0 + 0x14370);
    *(int *)(param_1 + 0x14) = iVar13;
    if (iVar13 < 1) {
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(DAT_008b82a0 + 0x6e4);
    }
  }
  else if (*(int *)(param_1 + 4) == 0) {
    iVar13 = *(int *)(DAT_008b82a0 + 0x6e4);
    *(int *)(param_1 + 0x14) = iVar13;
    iVar6 = *(int *)(DAT_008b82a0 + 0x140f0);
    iVar16 = 0;
    do {
      *(undefined4 *)(iVar13 * 0xfc8 + 0x2d0 + iVar6 + iVar16 * 8) = 0xffffffff;
      iVar16 = iVar16 + 1;
    } while (iVar16 < 0x60);
  }
  *(undefined4 *)(param_1 + 0xba4) = 0;
  *(undefined4 *)(param_1 + 0xbb0) = 0;
  FUN_0045c160();
  *(undefined4 *)(param_1 + 0xbc8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbcc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbd0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb94) = 0;
  *(undefined4 *)(param_1 + 0xb98) = 0;
  *(undefined4 *)(param_1 + 0xb9c) = 0;
  *(undefined4 *)(param_1 + 0xba0) = 0;
  FUN_00452e60("inventory");
  uVar5 = FUN_005beb10(local_178,0);
  *(undefined4 *)(param_1 + 0xa7c) = uVar5;
  FUN_00452ed0();
  FUN_00452e60("inventory_window_b");
  FUN_0043d1e0(local_178);
  uVar5 = FUN_0041c2b0();
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0xa7c) + 0x90))(0,uVar5);
  if (*(int *)(param_1 + 4) == 4) {
    iVar13 = FUN_00624936(0x2d0);
    if (iVar13 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_004593b0();
    }
    *(undefined4 *)(param_1 + 0xbe0) = uVar5;
    FUN_00452e60("inv_i_equipment_pangel_bg");
    FUN_00457160();
    FUN_00452e60("inventory_equipment_panel");
    iVar13 = **(int **)(param_1 + 0xbe0);
    FUN_0043d1e0(auStack_180);
    uVar5 = FUN_0041c2b0();
    (**(code **)(iVar13 + 0x90))(0,uVar5);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))(*(undefined4 *)(param_1 + 0xbe0));
  }
  iVar13 = 0;
  puVar4 = (undefined4 *)(param_1 + 0x164);
  do {
    iVar6 = FUN_00624936(0x2d0);
    if (iVar6 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_004593b0();
    }
    iVar13 = iVar13 + 1;
    *puVar4 = uVar5;
    FUN_00404380(auStack_50,0x40,"inv_hinge%d",iVar13);
    FUN_00452e60(auStack_50);
    FUN_00457160();
    FUN_00452e60("inventory_window_hinge");
    iVar6 = *(int *)*puVar4;
    FUN_0043d1e0(auStack_180);
    uVar5 = FUN_0041c2b0();
    (**(code **)(iVar6 + 0x90))(0,uVar5);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))(*puVar4);
    puVar4 = puVar4 + 1;
  } while (iVar13 < 4);
  FUN_00452e60(&DAT_007c0dd8);
  (**(code **)(**(int **)(param_1 + 0xa7c) + 200))(&iStack_198,auStack_180);
  FUN_00452ed0();
  FUN_00452e60("inv_i_character_shadow");
  FUN_00452e60("inv_i_character");
  FUN_005d53e0(param_1 + 0xb94,param_1 + 0xb9c,auStack_188,auStack_f8,
               *(undefined4 *)(DAT_008b82a0 + 0x6e0),*(undefined4 *)(param_1 + 0xbd8));
  FUN_00452ed0();
  FUN_00452ed0();
  if (*(int *)(param_1 + 4) == 4) {
    FUN_00452e60("inv_i_character_shadow2");
    FUN_00452e60("inv_i_character2");
    FUN_005d53e0(param_1 + 0xb98,param_1 + 0xba0,auStack_f8,auStack_188,
                 *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xbdc));
    FUN_00452ed0();
    FUN_00452ed0();
  }
  iVar13 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0xa74) = 1;
  *(undefined4 *)(param_1 + 0xa78) = 1;
  if ((((iVar13 == 0) || (iVar13 == 2)) || (iVar13 == 1)) || (iVar13 == 3)) {
    *(undefined4 *)(param_1 + 0xa74) = 2;
  }
  if (iVar13 == 4) {
    *(undefined4 *)(param_1 + 0xa78) = 2;
  }
  iVar13 = 0;
  if (0 < *(int *)(param_1 + 0xa74)) {
    do {
      uVar5 = FUN_005bfcd0(iVar13);
      *(undefined4 *)(param_1 + 0x13c + iVar13 * 4) = uVar5;
      iVar6 = *(int *)(DAT_008b82a0 + 0x6e0);
      if (iVar13 != 0) {
        iVar6 = *(int *)(param_1 + 0x14);
      }
      if ((iVar6 == *(int *)(DAT_008b82a0 + 0x6e4)) && (*(int *)(param_1 + 4) == 0)) {
        iVar6 = 9;
      }
      else {
        iVar6 = FUN_0048b4c0();
      }
      fVar24 = (float)((iVar6 + 2) / 3) * 0.088;
      FUN_00452e60("inv_visible_inventory_area");
      iVar6 = -1;
      fStack_1a8 = 0.0;
      iVar16 = 0;
      do {
        if (DAT_00dcf458 <= iVar16) break;
        cVar2 = FUN_00453140(auStack_f8);
        if (cVar2 != '\0') {
          iVar6 = iVar16;
        }
        iVar16 = iVar16 + 1;
      } while (iVar6 == -1);
      if (-1 < iVar6) {
        pcVar7 = (char *)FUN_00452f30();
        dVar20 = _atof(pcVar7);
        fStack_1a8 = (float)dVar20;
      }
      fStack_1a4 = fStack_1a8;
      FUN_00452ed0();
      if (iVar13 == 0) {
        FUN_00452e60("inv_s_inventory1");
        uVar5 = FUN_0057bfa0(*(undefined4 *)(param_1 + 0xa7c),auStack_f8);
        FUN_00452ed0();
        FUN_00452e60("inv_sc_inventory1_outer");
        uVar5 = FUN_005dd3c0(*(undefined4 *)(param_1 + 0x13c),auStack_188,uVar5);
        *(undefined4 *)(param_1 + 0x144) = uVar5;
      }
      else {
        FUN_00452e60("inv_s_inventory2");
        uVar5 = FUN_0057bfa0(*(undefined4 *)(param_1 + 0xa7c),auStack_f8);
        FUN_00452ed0();
        FUN_00452e60("inv_sc_inventory2_outer");
        uVar5 = FUN_005dd3c0(*(undefined4 *)(param_1 + 0x13c + iVar13 * 4),auStack_188,uVar5);
        *(undefined4 *)(param_1 + 0x144 + iVar13 * 4) = uVar5;
      }
      FUN_00452ed0();
      if (fStack_1a8 <= fVar24) {
        fStack_194 = fStack_1a8;
      }
      else {
        fStack_194 = fVar24;
      }
      piVar14 = *(int **)(param_1 + 0x144 + iVar13 * 4);
      iStack_198 = piVar14[0x69];
      piVar14[0x69] = iStack_198;
      fStack_194 = (float)piVar14[0x6a] - fStack_194;
      piVar14[0x6a] = (int)fStack_194;
      if ((int *)piVar14[0xaa] == (int *)0x0) {
        piVar14[0x67] = iStack_198;
        piVar14[0x68] = (int)fStack_194;
      }
      else {
        (**(code **)(*(int *)piVar14[0xaa] + 0x6c))(piVar14);
      }
      (**(code **)(*piVar14 + 0x70))();
      pfVar9 = (float *)(auStack_1b0 + -4);
      if (fStack_1a8 <= fVar24) {
        pfVar9 = &fStack_1a4;
      }
      piVar14 = *(int **)(param_1 + 0x144 + iVar13 * 4);
      fStack_1a0 = (float)piVar14[0x6b];
      fStack_19c = *pfVar9;
      (**(code **)(*piVar14 + 0x74))(&fStack_1a0);
      FUN_00456fd0();
      (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))
                (*(undefined4 *)(param_1 + 0x144 + iVar13 * 4));
      iVar6 = FUN_00624936(0x2d0);
      if (iVar6 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_004593b0();
      }
      *(undefined4 *)(param_1 + 0x154 + iVar13 * 4) = uVar5;
      if (iVar13 == 0) {
        FUN_00452e60("inv_t_gold1");
      }
      else {
        FUN_00452e60("inv_t_gold2");
      }
      FUN_00457160();
      (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))
                (*(undefined4 *)(param_1 + 0x154 + iVar13 * 4));
      if ((*(int *)(param_1 + 4) != 0) || (unaff_EDI != *(int *)(DAT_008b82a0 + 0x6e4))) {
        FUN_0057c4a0(iVar13);
      }
      iVar6 = FUN_00624936(0x2d0);
      if (iVar6 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_004593b0();
      }
      *(undefined4 *)(param_1 + 0x15c + iVar13 * 4) = uVar5;
      if (iVar13 == 0) {
        FUN_00452e60("inv_t_name1");
        FUN_00457160();
        pcVar7 = *(char **)(DAT_008b82a0 + 0x140f0);
        if ((*pcVar7 != '\0') ||
           (pcVar8 = (char *)FUN_004a5860(pcVar7 + 0x1b4), pcVar8 == (char *)0x0)) {
          pcVar8 = pcVar7 + 4;
        }
        piVar14 = *(int **)(param_1 + 0x15c);
        pfVar9 = afStack_74;
LAB_005dfd82:
        (**(code **)(*piVar14 + 200))(pfVar9,pcVar8);
      }
      else {
        FUN_00452e60("inv_t_name2");
        FUN_00457160();
        iVar6 = *(int *)(param_1 + 4);
        if ((iVar6 == 2) || (iVar6 == 4)) {
          pcVar7 = (char *)(*(int *)(param_1 + 0x14) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0));
          if ((*pcVar7 != '\0') ||
             (pcVar8 = (char *)FUN_004a5860(pcVar7 + 0x1b4), pcVar8 == (char *)0x0)) {
            pcVar8 = pcVar7 + 4;
          }
          piVar14 = *(int **)(param_1 + 0x15c + iVar13 * 4);
          pfVar9 = &fStack_19c;
          goto LAB_005dfd82;
        }
        if (iVar6 == 0) {
          FUN_00452e60("ui_dump");
          iVar6 = **(int **)(param_1 + 0x15c + iVar13 * 4);
          uVar5 = FUN_0045b0b0(auStack_104);
          (**(code **)(iVar6 + 200))(auStack_6c,uVar5);
          FUN_00452ed0();
        }
      }
      (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))
                (*(undefined4 *)(param_1 + 0x15c + iVar13 * 4));
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(param_1 + 0xa74));
  }
  iVar13 = 0;
  if (0 < *(int *)(param_1 + 0xa78)) {
    do {
      FUN_005bf450(iVar13);
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(param_1 + 0xa78));
  }
  FUN_00452e60("inv_b_leave_h");
  FUN_00452e60("ui_return");
  iVar13 = -1;
  fVar24 = 0.0;
  iVar6 = 0;
  do {
    if (DAT_00dcf458 <= iVar6) break;
    cVar2 = FUN_00453140(auStack_188);
    if (cVar2 != '\0') {
      iVar13 = iVar6;
    }
    iVar6 = iVar6 + 1;
  } while (iVar13 == -1);
  if (-1 < iVar13) {
    pcVar7 = (char *)FUN_00452f30();
    dVar20 = _atof(pcVar7);
    fVar24 = (float)dVar20;
  }
  uVar22 = 0;
  uVar21 = 0;
  uVar5 = FUN_0045b0b0(auStack_f8);
  uVar5 = FUN_005c5730(*(undefined4 *)(param_1 + 0xa7c),uVar5,uVar21,uVar22,fVar24);
  *(undefined4 *)(param_1 + 0xba8) = uVar5;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("inv_b_leave");
  FUN_00457160();
  iVar13 = FUN_00624936(0x2d0);
  if (iVar13 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0xb70) = uVar5;
  FUN_00452e60("inv_t_total_cost");
  FUN_00457160();
  FUN_00452e60("ui_no_cost");
  iVar13 = **(int **)(param_1 + 0xb70);
  uVar5 = FUN_0045b0b0(auStack_f8);
  (**(code **)(iVar13 + 200))(auStack_190,uVar5);
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))(*(undefined4 *)(param_1 + 0xb70));
  iVar13 = 0;
  piVar14 = (int *)(param_1 + 0xb84);
  do {
    iVar6 = FUN_00624936(0x2d0);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_004593b0();
    }
    piVar14[-4] = iVar6;
    FUN_00452e60("inv_t_armor_base");
    FUN_00457160();
    FUN_00452e60("inv_t_armor_y_a");
    iVar6 = -1;
    iVar16 = 0;
    do {
      if (DAT_00dcf458 <= iVar16) break;
      cVar2 = FUN_00453140(auStack_104);
      if (cVar2 != '\0') {
        iVar6 = iVar16;
      }
      iVar16 = iVar16 + 1;
    } while (iVar6 == -1);
    if (-1 < iVar6) {
      pcVar7 = (char *)FUN_00452f30();
      _atof(pcVar7);
    }
    fVar24 = (float)iVar13;
    FUN_00456bf0(auStack_1b0 + 4);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))(piVar14[-4]);
    if (*(int *)(param_1 + 4) == 4) {
      iVar6 = FUN_00624936(0x2d0);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_004593b0();
      }
      *piVar14 = iVar6;
      FUN_00452e60("inv_t_armor_base2");
      FUN_00457160();
      FUN_00452e60("inv_t_armor_y_a");
      iVar6 = -1;
      fVar23 = 0.0;
      iVar16 = 0;
      do {
        if (DAT_00dcf458 <= iVar16) break;
        cVar2 = FUN_00453140(auStack_104);
        if (cVar2 != '\0') {
          iVar6 = iVar16;
        }
        iVar16 = iVar16 + 1;
      } while (iVar6 == -1);
      if (-1 < iVar6) {
        pcVar7 = (char *)FUN_00452f30();
        dVar20 = _atof(pcVar7);
        fVar23 = (float)dVar20;
      }
      fStack_1a0 = *(float *)(*piVar14 + 0x1a8) - fVar23 * fVar24;
      fStack_1a4 = *(float *)(*piVar14 + 0x1a4);
      FUN_00456bf0(&fStack_1a4);
      FUN_00452ed0();
      (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))(*piVar14);
    }
    iVar13 = iVar13 + 1;
    piVar14 = piVar14 + 1;
  } while (iVar13 < 4);
  *(undefined1 *)(param_1 + 0xbd4) = 0;
  if (*(int *)(param_1 + 4) != 2) {
LAB_005e02ba:
    FUN_005d59b0();
    if ((((*(byte *)(DAT_008b82a0 + 0x14368) & 1) == 0) && (*(int *)(param_1 + 4) == 2)) &&
       (DAT_008619a0 == 0)) {
      FUN_00452e60("ui_tutorial_inventory");
      FUN_00452e60("ui_tutorial");
      uVar5 = FUN_0045b0b0(&fStack_194);
      uVar21 = FUN_0045b0b0(auStack_104);
      piVar1 = DAT_00dd9af0;
      piVar14 = DAT_00dd9af0 + 0xab;
      FUN_00452fb0(uVar21);
      FUN_00452fb0(uVar5);
      if (DAT_008e2460 != '\0') {
        FUN_004dcb70(piVar14);
        FUN_004dcb70(piVar1 + 7);
      }
      piVar1[0x5b] = 0;
      piVar1[0x5c] = 0;
      piVar1[0x5f] = 0;
      piVar1[0xa8] = 0;
      piVar1[1] = 0;
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00456dc0(0,1);
      if (((DAT_00dd9b88 + DAT_00dd9b8c & 3U) == 0) && (DAT_00dd9b84 <= DAT_00dd9b8c + 4U >> 2)) {
        FUN_0054c380(1);
      }
      uVar10 = DAT_00dd9b88 + DAT_00dd9b8c;
      uVar18 = uVar10 >> 2;
      if (DAT_00dd9b84 <= uVar18) {
        uVar18 = uVar18 - DAT_00dd9b84;
      }
      if (*(int *)(DAT_00dd9b80 + uVar18 * 4) == 0) {
        uVar5 = FUN_00624936(0x10);
        *(undefined4 *)(DAT_00dd9b80 + uVar18 * 4) = uVar5;
      }
      puVar4 = (undefined4 *)(*(int *)(DAT_00dd9b80 + uVar18 * 4) + (uVar10 & 3) * 4);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
      }
      DAT_00dd9b8c = DAT_00dd9b8c + 1;
      (**(code **)(*DAT_00dd9af0 + 0xc))();
      iStack_198 = DAT_00dd9b88 + DAT_00dd9b8c;
      uVar10 = iStack_198 - 1U >> 2;
      if (DAT_00dd9b70 == (int *)0x0) {
        iVar13 = 0;
      }
      else {
        iVar13 = *DAT_00dd9b70;
      }
      if (*(uint *)(iVar13 + 0x14) <= uVar10) {
        if (DAT_00dd9b70 == (int *)0x0) {
          iVar13 = 0;
        }
        else {
          iVar13 = *DAT_00dd9b70;
        }
        uVar10 = uVar10 - *(int *)(iVar13 + 0x14);
      }
      if (DAT_00dd9b70 == (int *)0x0) {
        iVar13 = 0;
      }
      else {
        iVar13 = *DAT_00dd9b70;
      }
      uVar3 = (**(code **)(*(&DAT_00dd9af0)
                            [*(int *)(*(int *)(*(int *)(iVar13 + 0x10) + uVar10 * 4) +
                                     (iStack_198 - 1U & 3) * 4)] + 0x28))();
      FUN_00459100(uVar3);
      *(uint *)(DAT_008b82a0 + 0x14368) = *(uint *)(DAT_008b82a0 + 0x14368) | 1;
    }
    return;
  }
  iVar13 = 1;
  iVar6 = 0x20;
  iVar16 = DAT_008b82a0;
  do {
    uVar10 = *(uint *)(iVar16 + 0x6cc);
    iVar17 = iVar16;
    if (*(uint *)(iVar16 + 0x140c4) <= uVar10) {
      FUN_00455da0("Hash vector failed at index %d",uVar10);
      iVar17 = DAT_008b82a0;
    }
    uVar10 = FUN_004a1f70(uVar10);
    iVar11 = (uVar10 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar16 + 0x140b8) + ((int)uVar10 >> 4) * 4)
    ;
    iVar19 = 0;
    iVar16 = *(int *)(iVar11 + 0x250);
    iVar15 = 0;
    if (0 < iVar16) {
      pbVar12 = (byte *)(*(int *)(iVar11 + 0x244) + 8);
      iVar19 = 0;
      do {
        if ((*pbVar12 & 1) != 0) break;
        iVar15 = iVar15 + 1;
        iVar19 = iVar19 + 1;
        pbVar12 = pbVar12 + 0x20;
      } while (iVar15 < iVar16);
    }
    if (iVar19 <= iVar13) goto LAB_005e02ba;
    uVar10 = *(uint *)(iVar17 + 0x6cc);
    iVar16 = iVar17;
    if (*(uint *)(iVar17 + 0x140c4) <= uVar10) {
      FUN_00455da0("Hash vector failed at index %d",uVar10);
      iVar16 = DAT_008b82a0;
    }
    uVar10 = FUN_004a1f70(uVar10);
    if (*(int *)(param_1 + 0x14) ==
        *(int *)(*(int *)(*(int *)(*(int *)(iVar17 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x244 +
                         (uVar10 & 0xf) * 0x5d28) + 4 + iVar6)) {
      *(undefined1 *)(param_1 + 0xbd4) = 1;
      iVar16 = DAT_008b82a0;
    }
    iVar13 = iVar13 + 1;
    iVar6 = iVar6 + 0x20;
  } while( true );
}

