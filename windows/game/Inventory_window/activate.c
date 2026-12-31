// Inventory_window::activate()  Windows 0x5df4d0

void __fastcall FUN_005df4d0(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int unaff_EDI;
  int iVar20;
  double dVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  float fVar24;
  undefined1 auStack_1b0 [4];
  float fVar25;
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
  puVar12 = (undefined4 *)(param_1 + 0x5f4);
  iVar14 = 0x60;
  do {
    puVar12[-0x60] = 0;
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  if (*(int *)(param_1 + 4) == 1) {
    iVar14 = *(int *)(DAT_008b82a0 + 0x14370);
    *(int *)(param_1 + 0x14) = iVar14;
    if (iVar14 < 1) {
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(DAT_008b82a0 + 0x6e4);
    }
  }
  else if (*(int *)(param_1 + 4) == 0) {
    iVar14 = *(int *)(DAT_008b82a0 + 0x6e4);
    *(int *)(param_1 + 0x14) = iVar14;
    iVar5 = *(int *)(DAT_008b82a0 + 0x140f0);
    iVar17 = 0;
    do {
      *(undefined4 *)(iVar14 * 0xfc8 + 0x2d0 + iVar5 + iVar17 * 8) = 0xffffffff;
      iVar17 = iVar17 + 1;
    } while (iVar17 < 0x60);
  }
  *(undefined4 *)(param_1 + 0xba4) = 0;
  *(undefined4 *)(param_1 + 0xbb0) = 0;
  FUN_0045c160(0x86c2a8);
  *(undefined4 *)(param_1 + 0xbc8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbcc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbd0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb94) = 0;
  *(undefined4 *)(param_1 + 0xb98) = 0;
  *(undefined4 *)(param_1 + 0xb9c) = 0;
  *(undefined4 *)(param_1 + 0xba0) = 0;
  FUN_00452e60("inventory");
  uVar4 = FUN_005beb10(local_178,0);
  *(undefined4 *)(param_1 + 0xa7c) = uVar4;
  FUN_00452ed0();
  FUN_00452e60("inventory_window_b");
  FUN_0043d1e0(local_178);
  uVar4 = FUN_0041c2b0();
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0xa7c) + 0x90))(0,uVar4);
  if (*(int *)(param_1 + 4) == 4) {
    iVar14 = FUN_00624936(0x2d0);
    if (iVar14 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_004593b0();
    }
    *(undefined4 *)(param_1 + 0xbe0) = uVar4;
    FUN_00452e60("inv_i_equipment_pangel_bg");
    FUN_00457160();
    FUN_00452e60("inventory_equipment_panel");
    iVar14 = **(int **)(param_1 + 0xbe0);
    FUN_0043d1e0(auStack_180);
    uVar4 = FUN_0041c2b0();
    (**(code **)(iVar14 + 0x90))(0,uVar4);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))(*(undefined4 *)(param_1 + 0xbe0));
  }
  iVar14 = 0;
  puVar12 = (undefined4 *)(param_1 + 0x164);
  do {
    iVar5 = FUN_00624936(0x2d0);
    if (iVar5 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_004593b0();
    }
    iVar14 = iVar14 + 1;
    *puVar12 = uVar4;
    FUN_00404380(auStack_50,0x40,"inv_hinge%d",iVar14);
    FUN_00452e60(auStack_50);
    FUN_00457160();
    FUN_00452e60("inventory_window_hinge");
    iVar5 = *(int *)*puVar12;
    FUN_0043d1e0(auStack_180);
    uVar4 = FUN_0041c2b0();
    (**(code **)(iVar5 + 0x90))(0,uVar4);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))(*puVar12);
    puVar12 = puVar12 + 1;
  } while (iVar14 < 4);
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
  iVar14 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0xa74) = 1;
  *(undefined4 *)(param_1 + 0xa78) = 1;
  if ((((iVar14 == 0) || (iVar14 == 2)) || (iVar14 == 1)) || (iVar14 == 3)) {
    *(undefined4 *)(param_1 + 0xa74) = 2;
  }
  if (iVar14 == 4) {
    *(undefined4 *)(param_1 + 0xa78) = 2;
  }
  iVar14 = 0;
  if (0 < *(int *)(param_1 + 0xa74)) {
    do {
      uVar4 = FUN_005bfcd0(iVar14);
      *(undefined4 *)(param_1 + 0x13c + iVar14 * 4) = uVar4;
      iVar5 = *(int *)(DAT_008b82a0 + 0x6e0);
      if (iVar14 != 0) {
        iVar5 = *(int *)(param_1 + 0x14);
      }
      if ((iVar5 == *(int *)(DAT_008b82a0 + 0x6e4)) && (*(int *)(param_1 + 4) == 0)) {
        iVar5 = 9;
      }
      else {
        iVar5 = FUN_0048b4c0();
      }
      fVar25 = (float)((iVar5 + 2) / 3) * 0.088;
      FUN_00452e60("inv_visible_inventory_area");
      iVar5 = -1;
      fStack_1a8 = 0.0;
      iVar17 = 0;
      do {
        if (DAT_00dcf458 <= iVar17) break;
        cVar2 = FUN_00453140(auStack_f8);
        if (cVar2 != '\0') {
          iVar5 = iVar17;
        }
        iVar17 = iVar17 + 1;
      } while (iVar5 == -1);
      if (-1 < iVar5) {
        pcVar6 = (char *)FUN_00452f30();
        dVar21 = _atof(pcVar6);
        fStack_1a8 = (float)dVar21;
      }
      fStack_1a4 = fStack_1a8;
      FUN_00452ed0();
      if (iVar14 == 0) {
        FUN_00452e60("inv_s_inventory1");
        uVar4 = FUN_0057bfa0(*(undefined4 *)(param_1 + 0xa7c),auStack_f8);
        FUN_00452ed0();
        FUN_00452e60("inv_sc_inventory1_outer");
        uVar4 = FUN_005dd3c0(*(undefined4 *)(param_1 + 0x13c),auStack_188,uVar4);
        *(undefined4 *)(param_1 + 0x144) = uVar4;
      }
      else {
        FUN_00452e60("inv_s_inventory2");
        uVar4 = FUN_0057bfa0(*(undefined4 *)(param_1 + 0xa7c),auStack_f8);
        FUN_00452ed0();
        FUN_00452e60("inv_sc_inventory2_outer");
        uVar4 = FUN_005dd3c0(*(undefined4 *)(param_1 + 0x13c + iVar14 * 4),auStack_188,uVar4);
        *(undefined4 *)(param_1 + 0x144 + iVar14 * 4) = uVar4;
      }
      FUN_00452ed0();
      if (fStack_1a8 <= fVar25) {
        fStack_194 = fStack_1a8;
      }
      else {
        fStack_194 = fVar25;
      }
      piVar15 = *(int **)(param_1 + 0x144 + iVar14 * 4);
      iStack_198 = piVar15[0x69];
      piVar15[0x69] = iStack_198;
      fStack_194 = (float)piVar15[0x6a] - fStack_194;
      piVar15[0x6a] = (int)fStack_194;
      if ((int *)piVar15[0xaa] == (int *)0x0) {
        piVar15[0x67] = iStack_198;
        piVar15[0x68] = (int)fStack_194;
      }
      else {
        (**(code **)(*(int *)piVar15[0xaa] + 0x6c))(piVar15);
      }
      (**(code **)(*piVar15 + 0x70))();
      pfVar8 = (float *)(auStack_1b0 + -4);
      if (fStack_1a8 <= fVar25) {
        pfVar8 = &fStack_1a4;
      }
      piVar15 = *(int **)(param_1 + 0x144 + iVar14 * 4);
      fStack_1a0 = (float)piVar15[0x6b];
      fStack_19c = *pfVar8;
      (**(code **)(*piVar15 + 0x74))(&fStack_1a0);
      FUN_00456fd0();
      (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))
                (*(undefined4 *)(param_1 + 0x144 + iVar14 * 4));
      iVar5 = FUN_00624936(0x2d0);
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_004593b0();
      }
      *(undefined4 *)(param_1 + 0x154 + iVar14 * 4) = uVar4;
      if (iVar14 == 0) {
        FUN_00452e60("inv_t_gold1");
      }
      else {
        FUN_00452e60("inv_t_gold2");
      }
      FUN_00457160();
      (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))
                (*(undefined4 *)(param_1 + 0x154 + iVar14 * 4));
      if ((*(int *)(param_1 + 4) != 0) || (unaff_EDI != *(int *)(DAT_008b82a0 + 0x6e4))) {
        FUN_0057c4a0(iVar14);
      }
      iVar5 = FUN_00624936(0x2d0);
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_004593b0();
      }
      *(undefined4 *)(param_1 + 0x15c + iVar14 * 4) = uVar4;
      if (iVar14 == 0) {
        FUN_00452e60("inv_t_name1");
        FUN_00457160();
        pcVar6 = *(char **)(DAT_008b82a0 + 0x140f0);
        if ((*pcVar6 != '\0') ||
           (pcVar7 = (char *)FUN_004a5860(pcVar6 + 0x1b4), pcVar7 == (char *)0x0)) {
          pcVar7 = pcVar6 + 4;
        }
        piVar15 = *(int **)(param_1 + 0x15c);
        pfVar8 = afStack_74;
LAB_005dfd82:
        (**(code **)(*piVar15 + 200))(pfVar8,pcVar7);
      }
      else {
        FUN_00452e60("inv_t_name2");
        FUN_00457160();
        iVar5 = *(int *)(param_1 + 4);
        if ((iVar5 == 2) || (iVar5 == 4)) {
          pcVar6 = (char *)(*(int *)(param_1 + 0x14) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0));
          if ((*pcVar6 != '\0') ||
             (pcVar7 = (char *)FUN_004a5860(pcVar6 + 0x1b4), pcVar7 == (char *)0x0)) {
            pcVar7 = pcVar6 + 4;
          }
          piVar15 = *(int **)(param_1 + 0x15c + iVar14 * 4);
          pfVar8 = &fStack_19c;
          goto LAB_005dfd82;
        }
        if (iVar5 == 0) {
          FUN_00452e60("ui_dump");
          iVar5 = **(int **)(param_1 + 0x15c + iVar14 * 4);
          uVar4 = FUN_0045b0b0(auStack_104);
          (**(code **)(iVar5 + 200))(auStack_6c,uVar4);
          FUN_00452ed0();
        }
      }
      (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))
                (*(undefined4 *)(param_1 + 0x15c + iVar14 * 4));
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(int *)(param_1 + 0xa74));
  }
  iVar14 = 0;
  if (0 < *(int *)(param_1 + 0xa78)) {
    do {
      FUN_005bf450(iVar14);
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(int *)(param_1 + 0xa78));
  }
  FUN_00452e60("inv_b_leave_h");
  FUN_00452e60("ui_return");
  iVar14 = -1;
  fVar25 = 0.0;
  iVar5 = 0;
  do {
    if (DAT_00dcf458 <= iVar5) break;
    cVar2 = FUN_00453140(auStack_188);
    if (cVar2 != '\0') {
      iVar14 = iVar5;
    }
    iVar5 = iVar5 + 1;
  } while (iVar14 == -1);
  if (-1 < iVar14) {
    pcVar6 = (char *)FUN_00452f30();
    dVar21 = _atof(pcVar6);
    fVar25 = (float)dVar21;
  }
  uVar23 = 0;
  uVar22 = 0;
  uVar4 = FUN_0045b0b0(auStack_f8);
  uVar4 = FUN_005c5730(*(undefined4 *)(param_1 + 0xa7c),uVar4,uVar22,uVar23,fVar25);
  *(undefined4 *)(param_1 + 0xba8) = uVar4;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("inv_b_leave");
  FUN_00457160();
  iVar14 = FUN_00624936(0x2d0);
  if (iVar14 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0xb70) = uVar4;
  FUN_00452e60("inv_t_total_cost");
  FUN_00457160();
  FUN_00452e60("ui_no_cost");
  iVar14 = **(int **)(param_1 + 0xb70);
  uVar4 = FUN_0045b0b0(auStack_f8);
  (**(code **)(iVar14 + 200))(auStack_190,uVar4);
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))(*(undefined4 *)(param_1 + 0xb70));
  iVar14 = 0;
  piVar15 = (int *)(param_1 + 0xb84);
  do {
    iVar5 = FUN_00624936(0x2d0);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_004593b0();
    }
    piVar15[-4] = iVar5;
    FUN_00452e60("inv_t_armor_base");
    FUN_00457160();
    FUN_00452e60("inv_t_armor_y_a");
    iVar5 = -1;
    iVar17 = 0;
    do {
      if (DAT_00dcf458 <= iVar17) break;
      cVar2 = FUN_00453140(auStack_104);
      if (cVar2 != '\0') {
        iVar5 = iVar17;
      }
      iVar17 = iVar17 + 1;
    } while (iVar5 == -1);
    if (-1 < iVar5) {
      pcVar6 = (char *)FUN_00452f30();
      _atof(pcVar6);
    }
    fVar25 = (float)iVar14;
    FUN_00456bf0(auStack_1b0 + 4);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))(piVar15[-4]);
    if (*(int *)(param_1 + 4) == 4) {
      iVar5 = FUN_00624936(0x2d0);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_004593b0();
      }
      *piVar15 = iVar5;
      FUN_00452e60("inv_t_armor_base2");
      FUN_00457160();
      FUN_00452e60("inv_t_armor_y_a");
      iVar5 = -1;
      fVar24 = 0.0;
      iVar17 = 0;
      do {
        if (DAT_00dcf458 <= iVar17) break;
        cVar2 = FUN_00453140(auStack_104);
        if (cVar2 != '\0') {
          iVar5 = iVar17;
        }
        iVar17 = iVar17 + 1;
      } while (iVar5 == -1);
      if (-1 < iVar5) {
        pcVar6 = (char *)FUN_00452f30();
        dVar21 = _atof(pcVar6);
        fVar24 = (float)dVar21;
      }
      fStack_1a0 = *(float *)(*piVar15 + 0x1a8) - fVar24 * fVar25;
      fStack_1a4 = *(float *)(*piVar15 + 0x1a4);
      FUN_00456bf0(&fStack_1a4);
      FUN_00452ed0();
      (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))(*piVar15);
    }
    iVar14 = iVar14 + 1;
    piVar15 = piVar15 + 1;
  } while (iVar14 < 4);
  *(undefined1 *)(param_1 + 0xbd4) = 0;
  if (*(int *)(param_1 + 4) != 2) {
LAB_005e02ba:
    FUN_005d59b0();
    if ((((*(byte *)(DAT_008b82a0 + 0x14368) & 1) == 0) && (*(int *)(param_1 + 4) == 2)) &&
       (DAT_008619a0 == 0)) {
      FUN_00452e60("ui_tutorial_inventory");
      FUN_00452e60("ui_tutorial");
      puVar12 = (undefined4 *)FUN_0045b0b0(&fStack_194);
      puVar13 = (undefined4 *)FUN_0045b0b0(auStack_104);
      piVar1 = DAT_00dd9af0;
      piVar15 = DAT_00dd9af0 + 0xab;
      FUN_00452fb0(piVar15,puVar13);
      FUN_00452fb0(piVar1 + 7,puVar12);
      if (DAT_008e2460 != '\0') {
        FUN_004dcb70(piVar15);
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
      uVar9 = DAT_00dd9b88 + DAT_00dd9b8c;
      uVar19 = uVar9 >> 2;
      if (DAT_00dd9b84 <= uVar19) {
        uVar19 = uVar19 - DAT_00dd9b84;
      }
      if (*(int *)(DAT_00dd9b80 + uVar19 * 4) == 0) {
        uVar4 = FUN_00624936(0x10);
        *(undefined4 *)(DAT_00dd9b80 + uVar19 * 4) = uVar4;
      }
      puVar12 = (undefined4 *)(*(int *)(DAT_00dd9b80 + uVar19 * 4) + (uVar9 & 3) * 4);
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = 0;
      }
      DAT_00dd9b8c = DAT_00dd9b8c + 1;
      (**(code **)(*DAT_00dd9af0 + 0xc))();
      iStack_198 = DAT_00dd9b88 + DAT_00dd9b8c;
      uVar9 = iStack_198 - 1U >> 2;
      if (DAT_00dd9b70 == (int *)0x0) {
        iVar14 = 0;
      }
      else {
        iVar14 = *DAT_00dd9b70;
      }
      if (*(uint *)(iVar14 + 0x14) <= uVar9) {
        if (DAT_00dd9b70 == (int *)0x0) {
          iVar14 = 0;
        }
        else {
          iVar14 = *DAT_00dd9b70;
        }
        uVar9 = uVar9 - *(int *)(iVar14 + 0x14);
      }
      if (DAT_00dd9b70 == (int *)0x0) {
        iVar14 = 0;
      }
      else {
        iVar14 = *DAT_00dd9b70;
      }
      uVar3 = (**(code **)(*(&DAT_00dd9af0)
                            [*(int *)(*(int *)(*(int *)(iVar14 + 0x10) + uVar9 * 4) +
                                     (iStack_198 - 1U & 3) * 4)] + 0x28))();
      FUN_00459100(uVar3);
      *(uint *)(DAT_008b82a0 + 0x14368) = *(uint *)(DAT_008b82a0 + 0x14368) | 1;
    }
    return;
  }
  iVar14 = 1;
  iVar5 = 0x20;
  iVar17 = DAT_008b82a0;
  do {
    uVar9 = *(uint *)(iVar17 + 0x6cc);
    iVar18 = iVar17;
    if (*(uint *)(iVar17 + 0x140c4) <= uVar9) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar9);
      iVar18 = DAT_008b82a0;
    }
    uVar9 = FUN_004a1f70(uVar9);
    iVar10 = (uVar9 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar17 + 0x140b8) + ((int)uVar9 >> 4) * 4);
    iVar20 = 0;
    iVar17 = *(int *)(iVar10 + 0x250);
    iVar16 = 0;
    if (0 < iVar17) {
      pbVar11 = (byte *)(*(int *)(iVar10 + 0x244) + 8);
      iVar20 = 0;
      do {
        if ((*pbVar11 & 1) != 0) break;
        iVar16 = iVar16 + 1;
        iVar20 = iVar20 + 1;
        pbVar11 = pbVar11 + 0x20;
      } while (iVar16 < iVar17);
    }
    if (iVar20 <= iVar14) goto LAB_005e02ba;
    uVar9 = *(uint *)(iVar18 + 0x6cc);
    iVar17 = iVar18;
    if (*(uint *)(iVar18 + 0x140c4) <= uVar9) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar9);
      iVar17 = DAT_008b82a0;
    }
    uVar9 = FUN_004a1f70(uVar9);
    if (*(int *)(param_1 + 0x14) ==
        *(int *)(*(int *)(*(int *)(*(int *)(iVar18 + 0x140b8) + ((int)uVar9 >> 4) * 4) + 0x244 +
                         (uVar9 & 0xf) * 0x5d28) + 4 + iVar5)) {
      *(undefined1 *)(param_1 + 0xbd4) = 1;
      iVar17 = DAT_008b82a0;
    }
    iVar14 = iVar14 + 1;
    iVar5 = iVar5 + 0x20;
  } while( true );
}

