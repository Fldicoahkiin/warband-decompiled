// Map_window::check(float)  Windows 0x609b60

/* WARNING: Removing unreachable block (ram,0x00609fd8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00609b60(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  char cVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  code *pcVar19;
  float10 fVar20;
  double dVar21;
  float local_894;
  int iStack_890;
  undefined4 uStack_88c;
  undefined1 uStack_881;
  float local_880;
  undefined4 local_87c;
  undefined4 auStack_870 [12];
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined1 auStack_830 [144];
  undefined1 auStack_7a0 [144];
  undefined1 auStack_710 [144];
  undefined1 auStack_680 [144];
  undefined1 auStack_5f0 [144];
  undefined1 auStack_560 [144];
  undefined1 auStack_4d0 [144];
  undefined1 auStack_440 [144];
  undefined1 auStack_3b0 [144];
  undefined1 auStack_320 [144];
  undefined1 auStack_290 [136];
  undefined1 auStack_208 [4];
  char acStack_204 [504];
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  local_894 = 0.0;
  if ((((DAT_00861910 != 0) && (DAT_00dcf460 != 0)) && (*(int *)(DAT_00dcf460 + 0x150) != 0)) &&
     (((*(int *)(*(int *)(DAT_00dcf460 + 0x150) + 0xfc) != DAT_00a6e020 &&
       (DAT_00dcf724 == DAT_00dd7f94)) && (DAT_008b8270 != 0)))) {
    FUN_00517b70();
  }
  if ((*(int *)(param_1 + 0x2a4) != DAT_0086cd80) || (*(int *)(param_1 + 0x2a8) != DAT_0086cd84)) {
    iVar16 = *(int *)(param_1 + 0x144);
    *(int *)(param_1 + 0x2a4) = DAT_0086cd80;
    *(int *)(param_1 + 0x2a8) = DAT_0086cd84;
    local_880 = *(float *)(iVar16 + 0x1b4);
    local_87c = *(undefined4 *)(iVar16 + 0x1b8);
    local_894 = *(float *)(iVar16 + 0x1ac);
    iStack_890 = *(undefined4 *)(iVar16 + 0x1b0);
    if ((DAT_00870be8 != '\0') && ((DAT_00870be9 != '\0' || (_DAT_0087aa80 <= _DAT_0086152c)))) {
      fVar2 = (float)DAT_0086cd80 / ((float)DAT_0086cd84 / _DAT_0086cd4c);
      if (fVar2 < 1.0) {
        fVar2 = 1.0;
      }
      fVar2 = (fVar2 * 0.5 + 0.5) - 1.0;
      local_880 = local_880 - fVar2;
      local_894 = fVar2 + local_894;
    }
    FUN_00421300();
  }
  *(float *)(*(int *)(param_1 + 0x140) + 0x310) =
       (*(float *)(param_1 + 900) * 0.0 + *(float *)(param_1 + 0x388) * 0.0 +
       *(float *)(param_1 + 0x38c)) * 2.75;
  *(undefined4 *)(*(int *)(param_1 + 0x140) + 0x314) = 0x3c23d70a;
  local_894 = (float)((&DAT_008b84c8)[*(int *)(DAT_008b82a0 + 0x14390) * 2] -
                     *(uint *)(DAT_008b82a0 + 0x14398));
  iStack_890 = ((&DAT_008b84cc)[*(int *)(DAT_008b82a0 + 0x14390) * 2] -
               *(int *)(DAT_008b82a0 + 0x1439c)) -
               (uint)((uint)(&DAT_008b84c8)[*(int *)(DAT_008b82a0 + 0x14390) * 2] <
                     *(uint *)(DAT_008b82a0 + 0x14398));
  fVar20 = (float10)FUN_00626f5a();
  local_880 = (float)fVar20;
  if (1.0 <= local_880) {
    if (local_880 < 4.0) {
      FUN_00452e60("ui_late_night");
      bVar10 = false;
      bVar9 = true;
      bVar4 = false;
      puVar14 = auStack_7a0;
      goto LAB_00609f79;
    }
    if (6.0 <= local_880) {
      if (8.0 <= local_880) {
        if (local_880 < 11.0) {
          FUN_00452e60("ui_morning");
          bVar10 = false;
          bVar9 = false;
          bVar4 = true;
          puVar14 = auStack_290;
          goto LAB_00609f79;
        }
        if (13.0 <= local_880) {
          if (16.0 <= local_880) {
            if (18.0 <= local_880) {
              if (20.0 <= local_880) {
                if (23.0 <= local_880) {
                  FUN_00452e60("ui_midnight");
                  bVar10 = true;
                  bVar9 = false;
                  bVar4 = false;
                  puVar14 = auStack_5f0;
                  goto LAB_00609f79;
                }
                FUN_00452e60("ui_evening");
                puVar14 = auStack_440;
                bVar12 = false;
                bVar11 = true;
                bVar10 = false;
                bVar9 = false;
                bVar8 = false;
                bVar7 = false;
                bVar4 = false;
                bVar6 = false;
                bVar5 = false;
                bVar3 = false;
              }
              else {
                FUN_00452e60("ui_dusk");
                puVar14 = auStack_320;
                bVar12 = true;
                bVar11 = false;
                bVar10 = false;
                bVar9 = false;
                bVar8 = false;
                bVar7 = false;
                bVar4 = false;
                bVar6 = false;
                bVar5 = false;
                bVar3 = false;
              }
            }
            else {
              FUN_00452e60("ui_late_afternoon");
              bVar10 = false;
              bVar9 = false;
              bVar4 = false;
              puVar14 = auStack_710;
LAB_00609f79:
              bVar12 = false;
              bVar11 = false;
              bVar8 = false;
              bVar7 = false;
              bVar6 = false;
              bVar5 = false;
              bVar3 = false;
            }
          }
          else {
            FUN_00452e60("ui_afternoon");
            puVar14 = auStack_3b0;
            bVar12 = false;
            bVar11 = false;
            bVar10 = false;
            bVar9 = false;
            bVar8 = false;
            bVar7 = false;
            bVar4 = false;
            bVar6 = false;
            bVar5 = true;
            bVar3 = false;
          }
        }
        else {
          FUN_00452e60("ui_noon");
          puVar14 = auStack_4d0;
          bVar12 = false;
          bVar11 = false;
          bVar10 = false;
          bVar9 = false;
          bVar8 = false;
          bVar7 = false;
          bVar4 = false;
          bVar6 = true;
          bVar5 = false;
          bVar3 = false;
        }
      }
      else {
        FUN_00452e60("ui_early_morning");
        puVar14 = auStack_680;
        bVar12 = false;
        bVar11 = false;
        bVar10 = false;
        bVar9 = false;
        bVar8 = false;
        bVar7 = true;
        bVar4 = false;
        bVar6 = false;
        bVar5 = false;
        bVar3 = false;
      }
    }
    else {
      FUN_00452e60("ui_dawn");
      puVar14 = auStack_560;
      bVar12 = false;
      bVar11 = false;
      bVar10 = false;
      bVar9 = false;
      bVar8 = true;
      bVar7 = false;
      bVar4 = false;
      bVar6 = false;
      bVar5 = false;
      bVar3 = false;
    }
  }
  else {
    FUN_00452e60("ui_midnight");
    puVar14 = auStack_830;
    bVar12 = false;
    bVar11 = false;
    bVar10 = false;
    bVar9 = false;
    bVar8 = false;
    bVar7 = false;
    bVar4 = false;
    bVar6 = false;
    bVar5 = false;
    bVar3 = true;
  }
  puVar15 = (undefined4 *)FUN_0045b0b0(puVar14);
  if (bVar10) {
    FUN_00452ed0();
  }
  if (bVar11) {
    FUN_00452ed0();
  }
  if (bVar12) {
    FUN_00452ed0();
  }
  if (bVar5) {
    FUN_00452ed0();
  }
  if (bVar6) {
    FUN_00452ed0();
  }
  if (bVar4) {
    FUN_00452ed0();
  }
  if (bVar7) {
    FUN_00452ed0();
  }
  if (bVar8) {
    FUN_00452ed0();
  }
  if (bVar9) {
    FUN_00452ed0();
  }
  if (bVar3) {
    FUN_00452ed0();
  }
  cVar13 = FUN_00453140(puVar15);
  if (cVar13 == '\0') {
    (**(code **)(**(int **)(param_1 + 0x16c) + 200))();
    FUN_00452fb0((void *)(param_1 + 0x210),puVar15);
  }
  iVar16 = FUN_00624870();
  if (*(int *)(param_1 + 0x2a0) != iVar16) {
    FUN_00453000(&DAT_007c0dd8);
    FUN_00488650(0x13,iVar16 / 0x18,iVar16);
    FUN_004536e0(&DAT_00dd10cc);
    (**(code **)(**(int **)(param_1 + 0x170) + 200))();
    FUN_00452ed0();
    *(int *)(param_1 + 0x2a0) = iVar16;
  }
  if (*(int *)(DAT_008b82a0 + 0x19388) == 0) {
    if ((((DAT_00870bec == '\0') && (DAT_008e2538 != 0)) && (DAT_008e2938 == 0)) &&
       (((DAT_008e2508 != 0 || (DAT_008e2708 != 0)) || ((DAT_008e253c != 0 || (DAT_008e256c != 0))))
       )) {
      *(undefined4 *)(DAT_008b82a0 + 0x19388) = 3;
      FUN_00589fb0();
    }
    goto LAB_0060a344;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x178) + 0x2e9) = 1;
  if ((DAT_008e2498 == 0) || (DAT_008e2898 != 0)) {
    if (*(int *)(DAT_008b82a0 + 0x19388) == 3) {
      if ((DAT_008e27b4 != 0) && (DAT_008e2bb4 == 0)) {
        if (-1 < DAT_00dd8444) {
          puVar15 = (undefined4 *)FUN_00589c70();
          FUN_00452fb0((void *)(param_1 + 0x180),puVar15);
          (**(code **)(**(int **)(param_1 + 0x178) + 200))();
        }
        goto LAB_0060a344;
      }
      if ((DAT_008e27d4 != 0) && (DAT_008e2bd4 == 0)) {
        if (-1 < DAT_00dd8444) {
          puVar15 = (undefined4 *)FUN_00589c20();
          FUN_00452fb0((void *)(param_1 + 0x180),puVar15);
          (**(code **)(**(int **)(param_1 + 0x178) + 200))();
        }
        goto LAB_0060a344;
      }
    }
    if (((DAT_008e2504 == 0) || (DAT_008e2904 != 0)) && ((DAT_008e2704 == 0 || (DAT_008e2b04 != 0)))
       ) {
      if (DAT_0086c2b8 == *(int **)(param_1 + 0x178)) {
        (**(code **)(**(int **)(param_1 + 0x178) + 0xcc))(param_1 + 0x180);
        goto LAB_0060a344;
      }
      *(undefined4 *)(DAT_008b82a0 + 0x19388) = 0;
      DAT_00870bec = '\0';
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x178) + 0xa8))(0x1000);
      (**(code **)(**(int **)(param_1 + 0x178) + 0xcc))();
      if (0 < *(int *)(param_1 + 0x18c)) {
        FUN_004de500(param_1 + 0x180);
        FUN_00453000(&DAT_007c0dd8);
      }
      *(undefined4 *)(DAT_008b82a0 + 0x19388) = 0;
      DAT_00870bec = '\0';
    }
  }
  else {
    FUN_00453000(&DAT_007c0dd8);
  }
  (**(code **)(**(int **)(param_1 + 0x17c) + 0xd8))();
  (**(code **)(**(int **)(param_1 + 0x178) + 0xd8))();
LAB_0060a344:
  iVar16 = DAT_008b82a0;
  if ((0.0 < *(float *)(DAT_008b82a0 + 0x14350)) || (*(int *)(DAT_008b82a0 + 0x19388) != 0)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((*(int *)(DAT_008b82a0 + 0x19388) == 0) && (*(char *)(DAT_008b82a0 + 0x9c) == '\0')) {
    cVar13 = FUN_004fe560(0x30);
    if (cVar13 != '\0') {
      FUN_005b7290();
      iVar16 = DAT_008b82a0;
    }
  }
  iVar1 = *(int *)(iVar16 + 0x19534);
  if (-1 < iVar1) {
    _DAT_00dd1084 = iVar1 >> 0x1f;
    DAT_00dd1080 = iVar1;
    FUN_0051c2e0(0xfffffff8);
    *(undefined4 *)(DAT_008b82a0 + 0x19534) = 0xffffffff;
    iVar16 = DAT_008b82a0;
  }
  if ((*(int *)(iVar16 + 0x7ac) - *(int *)(iVar16 + 0x7a8) >> 3 != 0) &&
     (*(int *)(*(int *)(iVar16 + 0x7ac) + -8) == 0x12)) {
    FUN_00597000();
    *(undefined4 *)(DAT_00dd9b38 + 0x18) = 6;
    FUN_00551890();
    return;
  }
  if ((*(int *)(iVar16 + 0x7ac) - *(int *)(iVar16 + 0x7a8) >> 3 != 0) &&
     (*(int *)(*(int *)(iVar16 + 0x7ac) + -8) == 0xf)) {
    *(undefined4 *)(DAT_00dd9b48 + 0x18) = 6;
    if (*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x7ac) + -4);
    }
    *(undefined4 *)(DAT_00dd9b48 + 4) = uVar17;
    FUN_00597000();
    FUN_00551890();
    return;
  }
  if ((*(int *)(iVar16 + 0x7ac) - *(int *)(iVar16 + 0x7a8) >> 3 != 0) &&
     (*(int *)(*(int *)(iVar16 + 0x7ac) + -8) == 0x10)) {
    FUN_00597000();
    *(undefined4 *)(DAT_00dd9b44 + 0x18) = 6;
    FUN_00551890();
    return;
  }
  if (((DAT_008e2498 != 0) && (DAT_008e2898 == 0)) || ((DAT_008e2874 != 0 && (DAT_008e2c74 == 0))))
  {
    if (*(int *)(iVar16 + 0x19388) == 0) {
      *(undefined4 *)(DAT_00dd9b04 + 0x18) = 6;
      FUN_00551890();
      return;
    }
    *(undefined4 *)(iVar16 + 0x19388) = 0;
    DAT_00870bec = 0;
    return;
  }
  if (*(int **)(param_1 + 0x158) != (int *)0x0) {
    cVar13 = (**(code **)(**(int **)(param_1 + 0x158) + 0x58))(0x10000);
    if (cVar13 != '\0') {
      *(undefined4 *)(DAT_00dd9b34 + 0x18) = 6;
      *(undefined4 *)(DAT_00dd9b34 + 4) = 0;
      FUN_00551890();
      return;
    }
    iVar16 = DAT_008b82a0;
  }
  if (bVar4) {
    cVar13 = (**(code **)(**(int **)(param_1 + 0x160) + 0x58))(0x10000);
    if ((cVar13 != '\0') || (cVar13 = FUN_004fe560(0x2e), cVar13 != '\0')) {
      if (DAT_00a6f260 == 0) {
        *(undefined4 *)(DAT_00dd9b14 + 0x18) = 6;
        *(undefined4 *)(DAT_00dd9b14 + 4) = 0;
        FUN_00551890();
        return;
      }
      *(undefined4 *)(DAT_00dd9b44 + 0x18) = 6;
      *(undefined4 *)(DAT_008b82a0 + 0x14384) = 4;
      *(undefined4 *)(DAT_008b82a0 + 0x14388) = 0;
      FUN_00551890();
      return;
    }
    iVar16 = DAT_008b82a0;
  }
  if (*(char *)(param_1 + 0x174) == '\0') {
    if (*(char *)(iVar16 + 0x14348) != '\0') {
      FUN_00541820();
      FUN_0054f830(0);
      *(undefined1 *)(DAT_008b82a0 + 0x14348) = 0;
      return;
    }
    if (*(char *)(iVar16 + 0x1412c) != '\0') {
      *(undefined1 *)(iVar16 + 0x1412c) = 0;
      FUN_005fba60();
      *(undefined4 *)(DAT_00dd9b20 + 0x18) = 6;
      uStack_c = 0xc;
      FUN_00551890();
      return;
    }
    iVar16 = FUN_004a6120(*(undefined4 *)(iVar16 + 0x6cc));
    if ((-1 < *(int *)(iVar16 + 0x20c)) &&
       (iVar16 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc)),
       *(int *)(*(int *)(*(int *)(DAT_008b82a0 + 2000) + (*(uint *)(iVar16 + 0x20c) >> 4) * 4) +
                0x10 + (*(uint *)(iVar16 + 0x20c) & 0xf) * 0x118) == 1)) {
      iVar16 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
      iVar16 = (*(uint *)(iVar16 + 0x20c) & 0xf) * 0x118 +
               *(int *)(*(int *)(DAT_008b82a0 + 2000) + (*(uint *)(iVar16 + 0x20c) >> 4) * 4);
      if (*(int *)(iVar16 + 0xd4) == *(int *)(DAT_008b82a0 + 0x6cc)) {
        *(undefined4 *)(DAT_008b82a0 + 0x140fc) = *(undefined4 *)(iVar16 + 0xd8);
        *(undefined4 *)(DAT_008b82a0 + 0x14100) = 0xfffe7960;
      }
      else if (*(int *)(iVar16 + 0xd8) == *(int *)(DAT_008b82a0 + 0x6cc)) {
        *(int *)(DAT_008b82a0 + 0x140fc) = *(int *)(iVar16 + 0xd4);
        *(undefined4 *)(DAT_008b82a0 + 0x14100) = 0xfffe7960;
      }
      else {
        *(int *)(DAT_008b82a0 + 0x140fc) = *(int *)(iVar16 + 0xd8);
        *(undefined4 *)(DAT_008b82a0 + 0x14100) = *(undefined4 *)(iVar16 + 0xd4);
      }
      iVar1 = DAT_008b82a0;
      iVar16 = DAT_008613cc;
      if ((*(int *)(*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + 0x2c8 +
                   *(int *)(DAT_008b82a0 + 0x140f0)) < 7) || (DAT_008613cc != 0)) {
        iVar18 = FUN_00624870();
        if ((1 - iVar18 < 0x1f) || (iVar16 != 0)) {
          iVar16 = FUN_004a6120(*(undefined4 *)(iVar1 + 0x6cc));
          FUN_0058a850(*(undefined4 *)(iVar16 + 0x20c));
          *(undefined4 *)(DAT_008b82a0 + 0x1436c) = 0;
          *(undefined4 *)(DAT_008b82a0 + 0x14378) = 0;
          FUN_0051c2e0(0xfffffffa);
          FUN_00488650(5,*(undefined4 *)(DAT_008b82a0 + 0x140fc),
                       *(undefined4 *)(DAT_008b82a0 + 0x14100));
          if (*(int *)(DAT_008b82a0 + 0x1436c) < 1) {
            FUN_00593de0(0xffffffff);
            DAT_00dd8710 = 1;
            iVar16 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
            _DAT_008b8294 = *(undefined4 *)(iVar16 + 0x20c);
            _DAT_008b8298 = 0xffffffff;
          }
          else {
            FUN_00593de0(*(int *)(DAT_008b82a0 + 0x1436c));
            uVar17 = *(undefined4 *)(DAT_008b82a0 + 0x1436c);
            iVar16 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
            _DAT_008b8294 = *(undefined4 *)(iVar16 + 0x20c);
            _DAT_008b8298 = uVar17;
          }
          DAT_008b8290 = 0;
          FUN_00608bf0(&uStack_881);
          return;
        }
        FUN_00452e60("ui_explanation_time_limit");
        FUN_00452e60("ui_time_limit_reached");
        FUN_0045b0b0(auStack_7a0);
      }
      else {
        FUN_00452e60("ui_explanation_level_limit");
        FUN_00452e60("ui_level_limit_reached");
        FUN_0045b0b0(auStack_7a0);
      }
      FUN_0045b0b0();
      FUN_00541820();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_0054f830(0);
      *(undefined1 *)(param_1 + 0x174) = 1;
      return;
    }
    if (bVar4) {
      cVar13 = (**(code **)(**(int **)(param_1 + 0x150) + 0x58))(0x10000);
      if ((cVar13 != '\0') || (cVar13 = FUN_004fe560(), cVar13 != '\0')) {
        *(undefined4 *)(DAT_00dd9b0c + 0x18) = 6;
        *(undefined4 *)(DAT_00dd9b0c + 4) = 0;
        FUN_00551890();
        return;
      }
      cVar13 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x58))();
      if ((cVar13 != '\0') || (cVar13 = FUN_004fe560(0x2d), cVar13 != '\0')) {
        *(undefined4 *)(DAT_00dd9b10 + 0x18) = 6;
        *(undefined4 *)(DAT_00dd9b10 + 4) = 0;
        uStack_4 = 8;
        FUN_00551890();
        return;
      }
      cVar13 = (**(code **)(**(int **)(param_1 + 0x154) + 0x58))(0x10000);
      if ((cVar13 != '\0') || (cVar13 = FUN_004fe560(0x2b), cVar13 != '\0')) {
        DAT_00dd10c0 = 0;
        DAT_00dd10c4 = 0;
        FUN_00488650(0x36,*(undefined4 *)(DAT_008b82a0 + 0x6e0),0);
        if (DAT_00dd10c0 == 0 && DAT_00dd10c4 == 0) {
          *(undefined4 *)(DAT_00dd9b1c + 0x18) = 6;
          *(undefined4 *)(DAT_00dd9b1c + 4) = 0;
          *(undefined4 *)(DAT_00dd9b1c + 0x14) = *(undefined4 *)(DAT_008b82a0 + 0x6e0);
          FUN_00551890();
          return;
        }
        return;
      }
      cVar13 = FUN_004fe560(0x2f);
      if (cVar13 != '\0') {
        *(undefined4 *)(DAT_00dd9b40 + 0x18) = 6;
        *(undefined4 *)(DAT_00dd9b40 + 4) = 0;
        FUN_00551890();
        return;
      }
      if ((*(int **)(param_1 + 0x15c) != (int *)0x0) &&
         (cVar13 = (**(code **)(**(int **)(param_1 + 0x15c) + 0x58))(0x10000), cVar13 != '\0')) {
        iVar16 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
        FUN_00558cf0(iVar16 + 0x130,*(undefined4 *)(DAT_008b82a0 + 0x6cc),
                     *(undefined4 *)(DAT_008b82a0 + 0x6d4));
        return;
      }
    }
    if ((*(int **)(param_1 + 0x148) != (int *)0x0) &&
       (cVar13 = (**(code **)(**(int **)(param_1 + 0x148) + 0x58))(0x10000), cVar13 != '\0')) {
      *(undefined4 *)(DAT_008b82a0 + 0x1436c) = 4;
      *(undefined4 *)(DAT_00dd9b38 + 0x18) = 6;
      FUN_00551890();
      return;
    }
    if (*(float *)(DAT_008b82a0 + 0x16250) == 0.0) {
      pcVar19 = *(code **)(**(int **)(param_1 + 0x164) + 0xdc);
    }
    else {
      pcVar19 = *(code **)(**(int **)(param_1 + 0x164) + 0xd8);
    }
    (*pcVar19)();
    FUN_0057b7b0();
    if ((*(float *)(DAT_008b82a0 + 0x14350) <= 0.0) || (*(int *)(DAT_008b82a0 + 0x14358) == 0)) {
      (**(code **)(**(int **)(param_1 + 0x168) + 0xd8))();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x168) + 0xdc))();
      cVar13 = FUN_00570150(0xe0);
      if ((cVar13 != '\0') || (cVar13 = FUN_00570150(0xfd), cVar13 != '\0')) {
        *(undefined4 *)(DAT_008b82a0 + 0x14350) = 0;
      }
    }
    if ((*(float *)(DAT_008b82a0 + 0x14350) <= 0.0) || (*(int *)(DAT_008b82a0 + 0x14358) != 0)) {
      FUN_00589520(param_2);
    }
    FUN_00594050(param_2);
    if (*(float *)(DAT_008b82a0 + 0x14350) <= 0.0) {
      FUN_005c7c30();
      *(float *)(param_1 + 0x410) = param_2 + *(float *)(param_1 + 0x410);
      *(float *)(param_1 + 0x414) = param_2 + *(float *)(param_1 + 0x414);
      *(undefined4 *)(DAT_008b82a0 + 0x14224) = 0;
      iVar16 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
      if ((((*(int *)(iVar16 + 0x2d0) == 4) ||
           (iVar16 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc)),
           *(int *)(iVar16 + 0x2d0) == 10)) ||
          (iVar16 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc)),
          *(int *)(iVar16 + 0x2d0) == 1)) ||
         ((iVar16 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc)),
          *(int *)(iVar16 + 0x2d0) == 6 ||
          (iVar16 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc)),
          *(int *)(iVar16 + 0x2d0) == 9)))) {
        *(undefined4 *)(DAT_008b82a0 + 0x14224) = 1;
      }
      if ((*(int *)(DAT_008b82a0 + 0x19388) == 0) && (DAT_008e2578 != 0)) {
        if ((DAT_008e2508 == 0) && (DAT_008e2708 == 0)) {
          iVar16 = FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
          *(undefined4 *)(iVar16 + 0x2d0) = 0;
          FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
          FUN_0055c3f0();
        }
        *(undefined4 *)(DAT_008b82a0 + 0x14224) = 2;
      }
    }
    FUN_005dec80(param_2);
    FUN_004146c0(auStack_870);
    fVar2 = (-0.17 / _DAT_0087aa80) * 10.555058;
    cVar13 = FUN_00456d90();
    local_894 = fVar2;
    if (cVar13 != '\0') {
      local_880 = (float)DAT_0086cd80 / ((float)DAT_0086cd84 / _DAT_0086cd4c);
      local_894 = 1.0;
      fVar20 = (float10)FUN_004176f0();
      local_894 = (float)((float10)fVar2 / fVar20);
    }
    iStack_890 = 0xbf8f4959;
    uStack_88c = 0xc083129a;
    puVar15 = (undefined4 *)FUN_0040f400((void *)(param_1 + 0x374),&local_880,&local_894);
    uStack_840 = *puVar15;
    local_894 = 8.5;
    uStack_83c = puVar15[1];
    iStack_890 = 0x41080000;
    uStack_88c = 0x41080000;
    uStack_838 = puVar15[2];
    uStack_834 = puVar15[3];
    FUN_00446cc0(auStack_870,&local_894);
    (**(code **)(**(int **)(DAT_008b82a0 + 0x198dc) + 0x5c))(auStack_870);
    iVar16 = **(int **)(*(int *)(DAT_008b82a0 + 0x198dc) + 0x108);
    *(undefined4 *)(iVar16 + 0x32c) = 200;
    *(undefined1 *)(iVar16 + 0x375) = 0;
    if (((DAT_008619a4 != 0) &&
        (((DAT_008e2508 != 0 || (DAT_008e2708 != 0)) && (cVar13 = FUN_004fcba0(), cVar13 != '\0'))))
       && (*(int *)(DAT_008b82a0 + 0x19388) == 0)) {
      *(uint *)(DAT_008b82a0 + 0x1938c) = (uint)(*(int *)(DAT_008b82a0 + 0x1938c) == 0);
    }
    if (*(int *)(DAT_008b82a0 + 0x1938c) != 0) {
      iVar16 = FUN_004a6120();
      dVar21 = (double)*(float *)(iVar16 + 0x134);
      iVar16 = FUN_004a6120();
      __snprintf(acStack_204,0x200,"Position: %3.2f, %3.2f ;",(double)*(float *)(iVar16 + 0x130),
                 dVar21);
      (**(code **)(PTR_vftable_00861530 + 0x28))();
      (**(code **)(PTR_vftable_00861530 + 0x28))(auStack_208);
      (**(code **)(PTR_vftable_00861530 + 0x28))();
      return;
    }
  }
  else {
    if (DAT_008b84b1 == '\0') {
      FUN_00552020();
    }
    DAT_008b84b1 = '\x01';
  }
  return;
}

