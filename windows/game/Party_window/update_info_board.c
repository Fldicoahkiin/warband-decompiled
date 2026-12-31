// Party_window::update_info_board()  Windows 0x5d5b50

/* WARNING: Removing unreachable block (ram,0x005d67f8) */

void __fastcall FUN_005d5b50(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  byte bVar14;
  float unaff_EBP;
  byte *pbVar15;
  bool bVar16;
  bool bVar17;
  float10 fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uStack_dac;
  undefined4 uStack_da8;
  undefined1 auStack_d9c [4];
  int local_d98;
  undefined4 uStack_d94;
  float fStack_d90;
  undefined1 local_d8c [4];
  int iStack_d88;
  uint uStack_d84;
  float fStack_d80;
  int iStack_d7c;
  byte abStack_d78 [4];
  int iStack_d74;
  uint uStack_d70;
  int iStack_d6c;
  undefined1 auStack_d68 [8];
  undefined1 auStack_d60 [136];
  undefined1 auStack_cd8 [8];
  undefined1 auStack_cd0 [8];
  undefined1 auStack_cc8 [128];
  undefined1 auStack_c48 [16];
  undefined1 auStack_c38 [144];
  undefined4 auStack_ba8 [30];
  undefined1 auStack_b30 [8];
  undefined1 auStack_b28 [8];
  undefined4 auStack_b20 [4];
  undefined1 local_b10 [120];
  undefined1 auStack_a98 [16];
  undefined1 auStack_a88 [128];
  undefined1 auStack_a08 [144];
  undefined1 auStack_978 [144];
  undefined1 auStack_8e8 [160];
  undefined1 auStack_848 [128];
  undefined1 auStack_7c8 [144];
  undefined1 auStack_738 [144];
  undefined1 auStack_6a8 [144];
  undefined1 auStack_618 [8];
  undefined1 auStack_610 [512];
  undefined1 auStack_410 [512];
  undefined1 auStack_210 [528];
  
  uStack_da8 = &DAT_007c0dd8;
  local_d98 = 0;
  uStack_dac = (undefined1 *)0x5d5b73;
  FUN_00452e60();
  uStack_da8 = local_b10;
  uStack_dac = local_d8c;
  (**(code **)(**(int **)(param_1 + 0x1b4) + 200))();
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x164) + 0xe0))();
  *(undefined1 *)(param_1 + 0xd238) = 1;
  (**(code **)(**(int **)(param_1 + 0x174) + 0xe0))();
  (**(code **)(**(int **)(param_1 + 0x174) + 0xd8))();
  (**(code **)(**(int **)(param_1 + 0x168) + 0xe0))();
  (**(code **)(**(int **)(param_1 + 0x16c) + 0xe0))();
  if (*(int **)(param_1 + 0x170) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x170) + 0xe0))();
    (**(code **)(**(int **)(param_1 + 0x170) + 0xd8))();
  }
  (**(code **)(**(int **)(param_1 + 0x168) + 0xd8))();
  (**(code **)(**(int **)(param_1 + 0x16c) + 0xd8))();
  (**(code **)(**(int **)(param_1 + 0x178) + 0xe0))();
  (**(code **)(**(int **)(param_1 + 0x17c) + 0xe0))();
  (**(code **)(**(int **)(param_1 + 0x15c) + 0xd8))();
  (**(code **)(**(int **)(param_1 + 0x1a4) + 0xd8))();
  (**(code **)(**(int **)(param_1 + 0x1a8) + 0xd8))();
  (**(code **)(**(int **)(param_1 + 0x1ac) + 0xd8))();
  (**(code **)(**(int **)(param_1 + 0x158) + 0xd8))();
  if (*(int *)(param_1 + 0xd23c) != 0) {
    FUN_00452e60();
    (**(code **)(**(int **)(param_1 + 0x1a0) + 200))(&uStack_d94);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0xd23c) + 0x94))(0,0);
  }
  FUN_00452e40(auStack_ba8);
  if (((*(int *)(param_1 + 0x4214) == -1) || (iVar10 = *(int *)(param_1 + 0x420c), iVar10 == -1)) ||
     (*(int *)(param_1 + 0x4210) == -1)) {
    FUN_00452ed0();
    return;
  }
  iStack_d88 = *(int *)(DAT_008b82a0 + 0x6cc);
  iStack_d7c = *(int *)(param_1 + 0x10);
  if (iVar10 != 0) {
    iStack_d88 = *(int *)(param_1 + 0x10);
    iStack_d7c = *(int *)(DAT_008b82a0 + 0x6cc);
  }
  FUN_0059c970(iVar10,*(int *)(param_1 + 0x4210),*(undefined4 *)(param_1 + 0x4214),&iStack_d88,
               &uStack_d84);
  iVar10 = iStack_d88;
  iVar9 = FUN_00548280(iStack_d88);
  uVar7 = uStack_d84;
  if (((iVar9 == 0) || ((int)uStack_d84 < 0)) ||
     (iVar9 = FUN_004a6120(iVar10),
     (uint)(*(int *)(iVar9 + 0x248) - *(int *)(iVar9 + 0x244) >> 5) <= uVar7)) goto LAB_005d7064;
  iVar10 = FUN_004a6120(iVar10);
  puVar11 = (undefined4 *)(*(int *)(iVar10 + 0x244) + uVar7 * 0x20);
  pbVar15 = abStack_d78;
  for (iVar9 = 8; iVar10 = iStack_d74, iVar9 != 0; iVar9 = iVar9 + -1) {
    *(undefined4 *)pbVar15 = *puVar11;
    puVar11 = puVar11 + 1;
    pbVar15 = pbVar15 + 4;
  }
  if (iStack_d74 < 0) goto LAB_005d7064;
  local_d98 = iStack_d74 * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0);
  FUN_005d5a30(iStack_d74,*(undefined4 *)(param_1 + 0x4210));
  bVar16 = false;
  if (((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 0x4214) != -1)) &&
     ((*(int *)(param_1 + 0x4214) != 0 || (*(int *)(param_1 + 0x4210) != 0)))) {
    (**(code **)(**(int **)(param_1 + 0x164) + 0xe4))();
  }
  iVar9 = *(int *)(param_1 + 4);
  if ((iVar9 == 0) || (iVar9 == 5)) {
    if (*(int *)(param_1 + 0x420c) == 0) {
      FUN_00452e60("ui_disband");
    }
    else if ((uStack_d70 & 1) == 0) {
      FUN_00452e60("ui_take_back");
    }
    else {
      FUN_00452e60("ui_take_prisoner");
    }
    puVar11 = (undefined4 *)FUN_0045b0b0(auStack_cc8);
    FUN_00452fb0(auStack_ba8,puVar11);
    FUN_00452ed0();
    if (*(int *)(param_1 + 0x4214) != -1) {
      if ((*(int *)(param_1 + 0x420c) == 0) && (*(int *)(param_1 + 0x4214) == 0)) {
        bVar17 = *(int *)(param_1 + 0x4210) == 0;
LAB_005d621d:
        if (bVar17) goto LAB_005d6221;
      }
LAB_005d621f:
      bVar16 = true;
    }
  }
  else if (((iVar9 == 1) || (iVar9 == 6)) || (iVar9 == 7)) {
    if (*(int *)(param_1 + 0x420c) == 0) {
      FUN_00452e60("ui_give");
    }
    else {
      FUN_00452e60("ui_take");
    }
    puVar11 = (undefined4 *)FUN_0045b0b0(auStack_cc8);
    FUN_00452fb0(auStack_ba8,puVar11);
    FUN_00452ed0();
    if (((*(int *)(param_1 + 0x4214) != 0) || (*(int *)(param_1 + 0x4210) != 0)) ||
       (*(int *)(param_1 + 4) == 6)) {
      if ((*(int *)(param_1 + 0x420c) != 0) || (*(int *)(param_1 + 0x4210) != 0)) {
        bVar17 = *(int *)(param_1 + 4) == 7;
        goto LAB_005d621d;
      }
      goto LAB_005d621f;
    }
  }
  else if (iVar9 == 2) {
    FUN_00452e60("ui_sell");
    puVar11 = (undefined4 *)FUN_0045b0b0(auStack_c38);
    FUN_00452fb0(auStack_ba8,puVar11);
    FUN_00452ed0();
    if ((*(int *)(param_1 + 0x420c) == 0) && ((uStack_d70 & 1) != 0)) {
      DAT_00dd10c0 = 1;
      DAT_00dd10c4 = 0;
      cVar8 = FUN_00488650(0xf,iVar10,0);
      if ((cVar8 == '\0') || (DAT_00dd10c0 != 0 || DAT_00dd10c4 != 0)) goto LAB_005d621f;
      bVar16 = false;
    }
  }
  else if (iVar9 == 3) {
    FUN_00452e60("ui_hire");
    puVar11 = (undefined4 *)FUN_0045b0b0(auStack_c38);
    FUN_00452fb0(auStack_ba8,puVar11);
    FUN_00452ed0();
    if (*(int *)(param_1 + 0x420c) != 0) {
      iVar10 = FUN_00540f30(iVar10);
      if ((uint)(iVar10 - *(int *)(param_1 + 0x41fc)) <=
          *(uint *)(*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + 0x5d0 +
                   *(int *)(DAT_008b82a0 + 0x140f0))) goto LAB_005d621f;
      FUN_00452e60("party_info_warn_y");
      fVar18 = (float10)FUN_00456ec0(auStack_cc8);
      unaff_EBP = (float)fVar18;
      FUN_00452e60("party_info_warn_x");
      fVar18 = (float10)FUN_00456ec0(auStack_a88);
      fStack_d80 = (float)fVar18;
      FUN_00452e60("ui_notification_cant_hire");
      uStack_d94 = fStack_d80;
      puVar11 = &uStack_d94;
      iVar10 = **(int **)(param_1 + 0x1b4);
      fStack_d90 = unaff_EBP;
      uVar20 = FUN_0045b0b0(auStack_c38);
      (**(code **)(iVar10 + 0xd4))(uVar20,puVar11);
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
    }
  }
  else if (iVar9 == 4) {
    bVar16 = true;
    if (*(int *)(param_1 + 0x420c) == 0) {
      FUN_00452e60("ui_uncapture");
    }
    else if ((uStack_d70 & 1) == 0) {
      FUN_00452e60("ui_hire");
    }
    else {
      FUN_00452e60("ui_capture");
    }
    puVar11 = (undefined4 *)FUN_0045b0b0(auStack_cc8);
    FUN_00452fb0(auStack_ba8,puVar11);
    FUN_00452ed0();
  }
LAB_005d6221:
  if (iStack_d88 == *(int *)(DAT_008b82a0 + 0x6cc)) {
    FUN_004a6120(*(int *)(DAT_008b82a0 + 0x6cc));
    iVar10 = FUN_00503260();
    if ((1 < (int)uStack_d84) && ((int)uStack_d84 < iVar10)) {
      (**(code **)(**(int **)(param_1 + 0x178) + 0xe4))();
    }
    if ((0 < (int)uStack_d84) && ((int)uStack_d84 < iVar10 + -1)) {
      (**(code **)(**(int **)(param_1 + 0x17c) + 0xe4))();
    }
  }
  if (bVar16) {
    uVar20 = 1;
    iVar10 = iStack_d74;
    FUN_004a6120(iStack_d7c);
    iVar10 = FUN_00543580(iVar10,uStack_d70,uVar20);
    if (iVar10 == -1) {
      bVar16 = false;
      FUN_00452e60("party_info_warn_y");
      fVar18 = (float10)FUN_00456ec0(auStack_c38);
      fStack_d80 = (float)fVar18;
      FUN_00452e60("party_info_warn_x");
      fVar18 = (float10)FUN_00456ec0(auStack_a88);
      unaff_EBP = (float)fVar18;
      FUN_00452e60("ui_party_capcity_reached");
      puVar11 = &uStack_d94;
      fStack_d90 = fStack_d80;
      iVar10 = **(int **)(param_1 + 0x1b4);
      uStack_d94 = unaff_EBP;
      uVar20 = FUN_0045b0b0(auStack_cc8);
      (**(code **)(iVar10 + 0xd4))(uVar20,puVar11);
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
    }
  }
  cVar8 = FUN_0048b440();
  if ((((cVar8 != '\0') && (*(int *)(param_1 + 0x420c) == 0)) && (*(int *)(param_1 + 4) != 6)) ||
     (cVar8 = FUN_0059c6d0(), cVar8 != '\0')) {
    bVar16 = false;
  }
  iVar10 = iStack_d88;
  if (((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 4) == 5)) &&
     ((*(int *)(param_1 + 0x420c) == 0 &&
      ((iVar9 = FUN_004a6120(iStack_d88), *(int *)(iVar9 + 0x5330) != 0 &&
       (iVar10 = FUN_004a6120(iVar10), *(int *)(*(int *)(iVar10 + 0x5330) + 4) == DAT_00a6f1ec))))))
  {
    bVar16 = false;
  }
  else if (bVar16) {
    (**(code **)(**(int **)(param_1 + 0x174) + 0xe4))();
    *(undefined1 *)(param_1 + 0xd238) = 0;
  }
  FUN_004536e0(auStack_ba8);
  (**(code **)(**(int **)(param_1 + 0x174) + 200))(&uStack_d94,auStack_848);
  FUN_00452e40(auStack_b20);
  FUN_00404380(auStack_410,0x200,&DAT_007c0dd8);
  if ((iStack_d74 == *(int *)(DAT_008b82a0 + 0x6e0)) || ((abStack_d78[0] & 1) != 0)) {
    if ((*(int *)(param_1 + 4) == 2) && (bVar16)) {
      FUN_00452e60("ui_price");
      uVar20 = FUN_0059c720(iStack_d74);
      FUN_0045b0b0(auStack_d60);
      uVar20 = FUN_00452f30(uVar20);
      FUN_00404380(auStack_410,0x200,uVar20);
      FUN_00452ed0();
      FUN_00452e60(auStack_410);
      (**(code **)(**(int **)(param_1 + 0x15c) + 200))(auStack_d9c,auStack_d60);
      FUN_00452ed0();
      (**(code **)(**(int **)(param_1 + 0x15c) + 0xdc))();
    }
  }
  else {
    if ((*(int *)(param_1 + 0x420c) == 1) && (*(int *)(param_1 + 4) == 3)) {
      FUN_00452e60("ui_joining_cost_weekly_wage");
      uVar20 = FUN_00540ea0(iStack_d74);
      uVar12 = FUN_00540f30(iStack_d74);
      FUN_0045b0b0(auStack_cd0);
      uVar20 = FUN_00452f30(uVar12,uVar20);
      FUN_00404380(auStack_410,0x200,uVar20);
    }
    else {
      FUN_00452e60("ui_weekly_wage");
      uVar20 = FUN_00540ea0(iStack_d74);
      FUN_0045b0b0(auStack_cd0);
      uVar20 = FUN_00452f30(uVar20);
      FUN_00404380(auStack_410,0x200,uVar20);
    }
    FUN_00452ed0();
    FUN_00452e60(auStack_410);
    (**(code **)(**(int **)(param_1 + 0x15c) + 200))(auStack_d9c,auStack_cd0);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0x15c) + 0xdc))();
    iVar10 = DAT_008b82a0;
    iVar9 = FUN_0059c6f0(iStack_d74);
    FUN_00452fb0(auStack_b28,(undefined4 *)(iVar9 * 0x90 + 0x1bc + iVar10));
    FUN_00488650(0x2d,iStack_d74,0);
    if (0 < DAT_00dd10c4) goto LAB_005d675c;
    if ((DAT_00dd10c4 < 0) || (DAT_00dd10c0 < 10)) {
      FUN_00452e60("ui_terrible");
      puVar13 = auStack_d68;
      bVar6 = false;
      bVar5 = false;
      bVar4 = false;
      bVar3 = false;
      bVar2 = false;
      bVar1 = false;
      bVar17 = false;
      bVar16 = true;
    }
    else {
      if (0 < DAT_00dd10c4) goto LAB_005d675c;
      if ((DAT_00dd10c4 < 0) || (DAT_00dd10c0 < 0x14)) {
        FUN_00452e60("ui_very_low");
        puVar13 = auStack_a08;
        bVar6 = false;
        bVar5 = true;
        bVar4 = false;
        bVar3 = false;
        bVar2 = false;
        bVar1 = false;
        bVar17 = false;
        bVar16 = false;
        goto LAB_005d677a;
      }
      if (DAT_00dd10c4 < 1) {
        if ((-1 < DAT_00dd10c4) && (0x1d < DAT_00dd10c0)) {
          if (DAT_00dd10c4 < 1) {
            if ((DAT_00dd10c4 < 0) || (DAT_00dd10c0 < 0x28)) {
              FUN_00452e60("ui_below_average");
              puVar13 = auStack_6a8;
              bVar6 = false;
              bVar5 = false;
              bVar4 = false;
              bVar3 = true;
              bVar2 = false;
              bVar1 = false;
              bVar17 = false;
              bVar16 = false;
              goto LAB_005d677a;
            }
            if (DAT_00dd10c4 < 1) {
              if ((DAT_00dd10c4 < 0) || (DAT_00dd10c0 < 0x3c)) {
                FUN_00452e60("ui_average");
                puVar13 = auStack_8e8;
                bVar6 = false;
                bVar5 = false;
                bVar4 = false;
                bVar3 = false;
                bVar2 = true;
                bVar1 = false;
                bVar17 = false;
                bVar16 = false;
                goto LAB_005d677a;
              }
              if (DAT_00dd10c4 < 1) {
                if ((DAT_00dd10c4 < 0) || (DAT_00dd10c0 < 0x46)) {
                  FUN_00452e60("ui_above_average");
                  bVar6 = false;
                  bVar4 = false;
                  bVar1 = true;
                  puVar13 = auStack_978;
                  goto LAB_005d6779;
                }
                if (DAT_00dd10c4 < 1) {
                  if ((DAT_00dd10c4 < 0) || (DAT_00dd10c0 < 0x50)) {
                    FUN_00452e60("ui_high");
                    puVar13 = auStack_738;
                    bVar6 = false;
                    bVar5 = false;
                    bVar4 = false;
                    bVar3 = false;
                    bVar2 = false;
                    bVar1 = false;
                    bVar17 = true;
                    bVar16 = false;
                  }
                  else {
                    if ((0 < DAT_00dd10c4) || ((-1 < DAT_00dd10c4 && (0x59 < DAT_00dd10c0))))
                    goto LAB_005d675c;
                    FUN_00452e60("ui_very_high");
                    puVar13 = auStack_c48;
                    bVar6 = false;
                    bVar5 = false;
                    bVar4 = false;
                    bVar3 = false;
                    bVar2 = false;
                    bVar1 = false;
                    bVar17 = false;
                    bVar16 = false;
                  }
                  goto LAB_005d677a;
                }
              }
            }
          }
          goto LAB_005d675c;
        }
        FUN_00452e60("ui_low");
        bVar6 = false;
        bVar4 = true;
        bVar1 = false;
        puVar13 = auStack_7c8;
      }
      else {
LAB_005d675c:
        FUN_00452e60("ui_excellent");
        bVar6 = true;
        bVar4 = false;
        bVar1 = false;
        puVar13 = auStack_a98;
      }
LAB_005d6779:
      bVar5 = false;
      bVar3 = false;
      bVar2 = false;
      bVar17 = false;
      bVar16 = false;
    }
LAB_005d677a:
    FUN_0045b0b0(puVar13);
    uVar20 = FUN_00452f30();
    FUN_00452e60("ui_morale");
    FUN_0045b0b0(auStack_cd8);
    uVar20 = FUN_00452f30(uVar20);
    FUN_00404380(auStack_618,0x200,uVar20);
    FUN_00452ed0();
    if (bVar6) {
      FUN_00452ed0();
    }
    if (bVar17) {
      FUN_00452ed0();
    }
    if (bVar1) {
      FUN_00452ed0();
    }
    if (bVar2) {
      FUN_00452ed0();
    }
    if (bVar3) {
      FUN_00452ed0();
    }
    if (bVar4) {
      FUN_00452ed0();
    }
    if (bVar5) {
      FUN_00452ed0();
    }
    if (bVar16) {
      FUN_00452ed0();
    }
    FUN_00452e60(auStack_618);
    (**(code **)(**(int **)(param_1 + 0x1a8) + 200))(auStack_d9c + -8,auStack_d68);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0x1a4) + 0xdc))();
    (**(code **)(**(int **)(param_1 + 0x1a8) + 0xdc))();
    (**(code **)(**(int **)(param_1 + 0x1ac) + 200))(&uStack_dac,auStack_b30);
    (**(code **)(**(int **)(param_1 + 0x1ac) + 0xdc))();
  }
  uStack_dac._0_3_ = (uint3)uStack_dac & 0xffff;
  uStack_dac = (undefined1 *)(uint)(uint3)uStack_dac;
  FUN_00404380(auStack_210,0x200,&DAT_007c0dd8);
  if ((*(int *)(param_1 + 0x420c) == 0) && (cVar8 = FUN_0048b440(), cVar8 == '\0')) {
    uStack_d94 = (float)(CONCAT13(abStack_d78[0],(undefined3)uStack_d94) & 0x1ffffff);
    if ((abStack_d78[0] & 1) != 0) goto LAB_005d6d9f;
    FUN_00452e60("ui_number_ready_to_upgrade");
    iVar10 = iStack_d6c;
    FUN_0045b0b0(auStack_d60);
    uVar20 = FUN_00452f30(iVar10);
    FUN_00404380(auStack_210,0x200,uVar20);
    FUN_00452ed0();
    bVar16 = *(int *)((int)unaff_EBP + 0x268) != 0;
    if (bVar16) {
      FUN_00488650(0x2c,iStack_d74,0);
      FUN_00452e60("ui_upgrade_to_value");
      FUN_004a5ab0(DAT_00dd10c0,DAT_00dd10c4);
      uVar20 = FUN_00452f30();
      FUN_0045b0b0(auStack_d60);
      uVar20 = FUN_00452f30(uVar20);
      FUN_00404380(auStack_610,0x200,uVar20);
      FUN_00452ed0();
      FUN_00452e60(auStack_610);
      (**(code **)(**(int **)(param_1 + 0x168) + 200))(auStack_d9c,auStack_d60);
      FUN_00452ed0();
      FUN_00452e60("party_b_member_t_c");
      FUN_00456f00(auStack_d68);
      (**(code **)(**(int **)(param_1 + 0x168) + 0xbc))(auStack_d9c + -0x14);
      FUN_00452ed0();
    }
    bVar17 = *(int *)((int)unaff_EBP + 0x26c) != 0;
    if (bVar17) {
      FUN_00488650(0x2c,iStack_d74,0);
      FUN_00452e60("ui_upgrade_to_value");
      FUN_004a5ab0(DAT_00dd10c0,DAT_00dd10c4);
      uVar20 = FUN_00452f30();
      FUN_0045b0b0(auStack_d60);
      uVar20 = FUN_00452f30(uVar20);
      FUN_00404380(auStack_610,0x200,uVar20);
      FUN_00452ed0();
      FUN_00452e60(auStack_610);
      (**(code **)(**(int **)(param_1 + 0x16c) + 200))(auStack_d9c,auStack_d60);
      FUN_00452ed0();
      FUN_00452e60("party_b_member_t_c");
      FUN_00456f00(auStack_d68);
      (**(code **)(**(int **)(param_1 + 0x16c) + 0xbc))(auStack_d9c + -0x14);
      FUN_00452ed0();
    }
    if (bVar16) {
      if (*(int **)(param_1 + 0x170) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x170) + 0xe4))();
        (**(code **)(**(int **)(param_1 + 0x170) + 0xdc))();
      }
      (**(code **)(**(int **)(param_1 + 0x168) + 0xdc))();
      (**(code **)(**(int **)(param_1 + 0x168) + 0xe0))();
      if (iStack_d6c != 0) {
        uVar20 = *(undefined4 *)((int)unaff_EBP + 0x268);
        uVar19 = 0;
        uVar12 = 0;
        FUN_004a6120(fStack_d90);
        iVar10 = FUN_00543580(uVar20,uVar12,uVar19);
        if (iVar10 != -1) {
          uStack_dac._0_3_ = CONCAT12(1,(undefined2)uStack_dac);
        }
      }
    }
    if (bVar17) {
      if (*(int **)(param_1 + 0x170) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x170) + 0xe4))();
        (**(code **)(**(int **)(param_1 + 0x170) + 0xdc))();
      }
      (**(code **)(**(int **)(param_1 + 0x16c) + 0xdc))();
      (**(code **)(**(int **)(param_1 + 0x16c) + 0xe0))();
      if (iStack_d6c != 0) {
        uVar20 = *(undefined4 *)((int)unaff_EBP + 0x26c);
        uVar19 = 0;
        uVar12 = 0;
        FUN_004a6120(fStack_d90);
        iVar10 = FUN_00543580(uVar20,uVar12,uVar19);
        if (iVar10 != -1) {
          uStack_dac = (undefined1 *)CONCAT13(1,(uint3)uStack_dac);
        }
      }
    }
    if (uStack_dac._2_1_ == '\0') goto LAB_005d6d9f;
    (**(code **)(**(int **)(param_1 + 0x168) + 0xe4))();
    bVar14 = uStack_d94._3_1_;
  }
  else {
LAB_005d6d9f:
    bVar14 = abStack_d78[0] & 1;
    if ((bVar14 == 0) && ((int)fStack_d80 <= iStack_d6c)) {
      (**(code **)(**(int **)(param_1 + 0x168) + 0xe4))();
      uStack_dac._0_3_ = CONCAT12(1,(undefined2)uStack_dac);
    }
  }
  if (uStack_dac._3_1_ == '\0') {
    if ((bVar14 == 0) && ((int)fStack_d80 <= iStack_d6c)) {
      (**(code **)(**(int **)(param_1 + 0x16c) + 0xe4))();
      uStack_dac = (undefined1 *)CONCAT13(1,(uint3)uStack_dac);
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x16c) + 0xe4))();
  }
  if (iStack_d6c != 0) {
    if (uStack_dac._3_1_ == '\0') {
      FUN_00452e60("ui_notification_no_slot_for_upgrade");
      FUN_004a5ab0();
      uVar20 = FUN_00452f30();
      FUN_0045b0b0(auStack_d60);
      uVar20 = FUN_00452f30(uVar20);
      FUN_00404380(auStack_610,0x200,uVar20);
      FUN_00452ed0();
      FUN_00452e60(auStack_610);
      (**(code **)(**(int **)(param_1 + 0x16c) + 200))(auStack_d9c,auStack_d60);
      FUN_00452ed0();
      FUN_00452e60("party_b_upgrade_t_c_passive");
      FUN_00456f00(auStack_d68);
      (**(code **)(**(int **)(param_1 + 0x16c) + 0xbc))(auStack_d9c + -0x14);
      FUN_00452ed0();
    }
    if (uStack_dac._2_1_ == '\0') {
      FUN_00452e60("ui_notification_no_slot_for_upgrade");
      FUN_004a5ab0();
      uVar20 = FUN_00452f30();
      FUN_0045b0b0(auStack_d60);
      uVar20 = FUN_00452f30(uVar20);
      FUN_00404380(auStack_610,0x200,uVar20);
      FUN_00452ed0();
      FUN_00452e60(auStack_610);
      (**(code **)(**(int **)(param_1 + 0x168) + 200))(auStack_d9c,auStack_d60);
      FUN_00452ed0();
      FUN_00452e60("party_b_upgrade_t_c_passive");
      FUN_00456f00(auStack_d68);
      (**(code **)(**(int **)(param_1 + 0x168) + 0xbc))(auStack_d9c + -0x14);
      FUN_00452ed0();
    }
    (**(code **)(**(int **)(param_1 + 0x158) + 0xdc))();
  }
  FUN_00452e60(auStack_210);
  (**(code **)(**(int **)(param_1 + 0x158) + 200))(auStack_d9c,auStack_d60);
  FUN_00452ed0();
  if ((*(int *)(param_1 + 4) == 3) && (*(int *)(param_1 + 0x420c) == 0)) {
    (**(code **)(**(int **)(param_1 + 0x174) + 0xe0))();
    *(undefined1 *)(param_1 + 0xd238) = 1;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x174) + 0xdc))();
  }
  FUN_00452ed0();
  FUN_00452ed0();
LAB_005d7064:
  FUN_00452ed0();
  return;
}

