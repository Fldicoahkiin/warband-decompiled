// Character_window::update_skill_desc()  Windows 0x58bcc0

void __fastcall FUN_0058bcc0(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  undefined1 *puVar14;
  int *piVar15;
  uint uVar16;
  float10 fVar17;
  char *pcVar18;
  undefined4 *puStack_100c;
  undefined4 uStack_1008;
  undefined1 auStack_ff6 [2];
  undefined4 uStack_ff4;
  undefined4 uStack_fd8;
  int local_fd4;
  undefined1 auStack_f60 [8];
  undefined1 auStack_f58 [16];
  undefined1 auStack_f48 [240];
  undefined1 auStack_e58 [8];
  undefined1 auStack_e50 [8];
  undefined1 auStack_e48 [8];
  undefined1 local_e40 [120];
  undefined1 auStack_dc8 [8];
  undefined1 auStack_dc0 [136];
  undefined1 auStack_d38 [8];
  undefined1 auStack_d30 [136];
  undefined1 auStack_ca8 [136];
  undefined1 auStack_c20 [8];
  undefined1 auStack_c18 [8];
  undefined1 auStack_c10 [8];
  char acStack_c08 [488];
  undefined1 auStack_a20 [536];
  char acStack_808 [2056];
  
  uStack_ff4 = &DAT_007c0dd8;
  local_fd4 = param_1;
  FUN_00452e60();
  uStack_ff4 = local_e40;
  (**(code **)(**(int **)(param_1 + 0x5cc) + 200))();
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x54c) + 0xd8))();
  iVar12 = *(int *)(param_1 + 0x3e4);
  if (iVar12 < 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 1000);
  if (iVar4 != 1) {
    if (iVar4 == 2) {
      FUN_0058ba70();
      iVar12 = *(int *)(param_1 + 0x3e4);
      if (iVar12 == 0) {
        FUN_00452e60();
        FUN_0045b0b0();
        pcVar13 = (char *)FUN_00452f30();
        pcVar18 = acStack_c08;
        do {
          cVar3 = *pcVar13;
          *pcVar18 = cVar3;
          pcVar13 = pcVar13 + 1;
          pcVar18 = pcVar18 + 1;
        } while (cVar3 != '\0');
      }
      else if (iVar12 == 1) {
        FUN_00452e60();
        FUN_0045b0b0();
        pcVar13 = (char *)FUN_00452f30();
        pcVar18 = acStack_c08;
        do {
          cVar3 = *pcVar13;
          *pcVar18 = cVar3;
          pcVar13 = pcVar13 + 1;
          pcVar18 = pcVar18 + 1;
        } while (cVar3 != '\0');
      }
      else if (iVar12 == 2) {
        FUN_00452e60();
        FUN_0045b0b0();
        pcVar13 = (char *)FUN_00452f30();
        pcVar18 = acStack_c08;
        do {
          cVar3 = *pcVar13;
          *pcVar18 = cVar3;
          pcVar13 = pcVar13 + 1;
          pcVar18 = pcVar18 + 1;
        } while (cVar3 != '\0');
      }
      else if (iVar12 == 3) {
        FUN_00452e60();
        FUN_0045b0b0();
        pcVar13 = (char *)FUN_00452f30();
        pcVar18 = acStack_c08;
        do {
          cVar3 = *pcVar13;
          *pcVar18 = cVar3;
          pcVar13 = pcVar13 + 1;
          pcVar18 = pcVar18 + 1;
        } while (cVar3 != '\0');
      }
      else if (iVar12 == 4) {
        FUN_00452e60();
        FUN_0045b0b0();
        pcVar13 = (char *)FUN_00452f30();
        pcVar18 = acStack_c08;
        do {
          cVar3 = *pcVar13;
          *pcVar18 = cVar3;
          pcVar13 = pcVar13 + 1;
          pcVar18 = pcVar18 + 1;
        } while (cVar3 != '\0');
      }
      else if (iVar12 == 5) {
        FUN_00452e60();
        FUN_0045b0b0();
        pcVar13 = (char *)FUN_00452f30();
        pcVar18 = acStack_c08;
        do {
          cVar3 = *pcVar13;
          *pcVar18 = cVar3;
          pcVar13 = pcVar13 + 1;
          pcVar18 = pcVar18 + 1;
        } while (cVar3 != '\0');
      }
      else {
        FUN_00452e60();
        FUN_0045b0b0();
        pcVar13 = (char *)FUN_00452f30();
        pcVar18 = acStack_c08;
        do {
          cVar3 = *pcVar13;
          *pcVar18 = cVar3;
          pcVar13 = pcVar13 + 1;
          pcVar18 = pcVar18 + 1;
        } while (cVar3 != '\0');
      }
      FUN_00452ed0();
      uStack_1008 = "%s: %s";
      puStack_100c = (undefined4 *)0x400;
      FUN_00404380(acStack_808);
    }
    else {
      if (iVar4 != 0) {
        if (iVar4 == 3) {
          FUN_00452e60();
          iVar12 = **(int **)(param_1 + 0x5cc);
          FUN_0045b0b0();
          uStack_1008 = (char *)0x58c803;
          (**(code **)(iVar12 + 200))();
          uStack_1008 = (char *)0x58c80c;
          FUN_00452ed0();
                    /* WARNING: Could not recover jumptable at 0x0058c822. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(**(int **)(param_1 + 0x54c) + 0xd8))();
          return;
        }
        return;
      }
      if (iVar12 == 0) {
        FUN_00452e60();
        FUN_0045b0b0();
        pcVar13 = (char *)FUN_00452f30();
        pcVar18 = acStack_808;
        do {
          cVar3 = *pcVar13;
          *pcVar18 = cVar3;
          pcVar13 = pcVar13 + 1;
          pcVar18 = pcVar18 + 1;
        } while (cVar3 != '\0');
        FUN_00452ed0();
      }
      else if (iVar12 == 1) {
        FUN_00452e60();
        FUN_0045b0b0();
        pcVar13 = (char *)FUN_00452f30();
        pcVar18 = acStack_808;
        do {
          cVar3 = *pcVar13;
          *pcVar18 = cVar3;
          pcVar13 = pcVar13 + 1;
          pcVar18 = pcVar18 + 1;
        } while (cVar3 != '\0');
        FUN_00452ed0();
      }
      else if (iVar12 == 2) {
        FUN_00452e60();
        FUN_0045b0b0();
        pcVar13 = (char *)FUN_00452f30();
        pcVar18 = acStack_808;
        do {
          cVar3 = *pcVar13;
          *pcVar18 = cVar3;
          pcVar13 = pcVar13 + 1;
          pcVar18 = pcVar18 + 1;
        } while (cVar3 != '\0');
        FUN_00452ed0();
      }
      else if (iVar12 == 3) {
        FUN_00452e60();
        FUN_0045b0b0();
        pcVar13 = (char *)FUN_00452f30();
        pcVar18 = acStack_808;
        do {
          cVar3 = *pcVar13;
          *pcVar18 = cVar3;
          pcVar13 = pcVar13 + 1;
          pcVar18 = pcVar18 + 1;
        } while (cVar3 != '\0');
        FUN_00452ed0();
      }
    }
    FUN_00452e60();
    uStack_1008 = (char *)0x58c658;
    (**(code **)(**(int **)(param_1 + 0x5cc) + 200))();
    uStack_1008 = (char *)0x58c661;
    FUN_00452ed0();
    uStack_1008 = (char *)0x58c671;
    (**(code **)(**(int **)(param_1 + 0x54c) + 0xd8))();
    return;
  }
  iVar12 = *(int *)(param_1 + 0x338 + iVar12 * 4);
  uStack_1008 = &DAT_007c06f4;
  puStack_100c = (undefined4 *)0x58bd6d;
  FUN_00452e60();
  uStack_1008 = &DAT_02da3500 + iVar12 * 0x1c4;
  puStack_100c = (undefined4 *)0x58bd7e;
  FUN_004a5860();
  uStack_1008 = (char *)0x58bd91;
  uStack_1008 = (char *)FUN_00578f40();
  puStack_100c = &uStack_fd8;
  FUN_004544a0(auStack_f48,auStack_e48);
  FUN_004544a0();
  uStack_1008 = (char *)0x58bdc1;
  FUN_00452ed0();
  uStack_1008 = (char *)0x58bdcd;
  FUN_00452ed0();
  uStack_1008 = (char *)0x0;
  if (iVar12 == 2) {
    uStack_1008 = (char *)DAT_00a6f1a0;
  }
  else if (iVar12 == 1) {
    uStack_1008 = (char *)DAT_00a6f19c;
  }
  puStack_100c = (undefined4 *)0x58bdef;
  puStack_100c = (undefined4 *)FUN_00452f30();
  FUN_00404380(acStack_808,0x400);
  uStack_1008 = acStack_808;
  puStack_100c = (undefined4 *)0x58be19;
  FUN_00452e60();
  uStack_1008 = auStack_e48;
  puStack_100c = &uStack_ff4;
  (**(code **)(**(int **)(param_1 + 0x5cc) + 200))();
  FUN_00452ed0();
  FUN_00452e60("ui_current_level_value");
  piVar15 = (int *)(param_1 + 0x14);
  uVar10 = FUN_0048b5d0(piVar15,auStack_ff6 + 6,1);
  FUN_0045b0b0(auStack_e50);
  uVar10 = FUN_00452f30(uVar10);
  FUN_00404380(auStack_c10,0x200,uVar10);
  FUN_00452ed0();
  FUN_00452e60("char_t_current_level_y");
  fVar17 = (float10)FUN_00456ec0(auStack_dc0);
  uStack_ff4 = (undefined1 *)(float)fVar17;
  FUN_00452e60("char_t_current_level_x");
  FUN_00456ec0(auStack_d30);
  FUN_00452e60(auStack_c10);
  (**(code **)(**(int **)(param_1 + 0x5cc) + 0xd4))(auStack_e50,auStack_ff6 + -6);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  uVar16 = (&DAT_02da35a0)[iVar12 * 0x71] & 0xf;
  if (uVar16 == 0) {
    FUN_00452e60("ui_str");
    bVar9 = true;
    bVar6 = false;
    puVar14 = auStack_f58;
LAB_0058bfe3:
    bVar8 = false;
    bVar7 = false;
  }
  else if (uVar16 == 1) {
    FUN_00452e60("ui_agi");
    puVar14 = auStack_ca8;
    bVar9 = false;
    bVar8 = true;
    bVar7 = false;
    bVar6 = false;
  }
  else {
    if (uVar16 != 2) {
      FUN_00452e60("ui_cha");
      bVar9 = false;
      bVar6 = true;
      puVar14 = auStack_d38;
      goto LAB_0058bfe3;
    }
    FUN_00452e60("ui_int");
    puVar14 = auStack_e58;
    bVar9 = false;
    bVar8 = false;
    bVar7 = true;
    bVar6 = false;
  }
  FUN_0045b0b0(puVar14);
  uVar10 = FUN_00452f30();
  FUN_00452e60("ui_base_attribute_value");
  FUN_0045b0b0(auStack_dc8);
  uVar10 = FUN_00452f30(uVar10);
  FUN_00404380(auStack_c18,0x200,uVar10);
  FUN_00452ed0();
  if (bVar6) {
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
  FUN_00452e60("char_t_base_attrib_y");
  fVar17 = (float10)FUN_00456ec0(auStack_dc8);
  fVar1 = (float)fVar17;
  FUN_00452e60("char_t_base_attrib_x");
  fVar17 = (float10)FUN_00456ec0(auStack_ca8);
  fVar2 = (float)fVar17;
  FUN_00452e60(auStack_c18);
  (**(code **)(**(int **)(param_1 + 0x5cc) + 0xd4))(auStack_f58,auStack_ff6 + -0xe);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  iVar12 = DAT_008b82a0;
  if (*piVar15 != *(int *)(DAT_008b82a0 + 0x6e0)) {
    piVar15 = *(int **)(param_1 + 0x54c);
LAB_0058c420:
    (**(code **)(*piVar15 + 0xd8))();
    FUN_00452ed0();
    return;
  }
  iVar5 = *(int *)((int)&DAT_02da3598 + (int)fVar2);
  iVar4 = *piVar15 * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0);
  iVar11 = FUN_0048b460(fVar1);
  if (((iVar11 < iVar5) && (0 < *(int *)(iVar4 + 700))) &&
     (iVar5 = *piVar15, iVar12 = *(int *)(iVar12 + 0x140f0), iVar11 = FUN_0048b460(fVar1),
     (iVar11 + 1) * 3 <=
     *(int *)(iVar12 + 0x270 +
             ((*(uint *)((int)&DAT_02da35a0 + (int)fVar2) & 0xf) + iVar5 * 0x3f2) * 4))) {
    piVar15 = *(int **)((int)uStack_ff4 + 0x54c);
    goto LAB_0058c420;
  }
  iVar12 = FUN_0048b460(fVar1);
  if (*(int *)((int)&DAT_02da3598 + (int)fVar2) <= iVar12) {
    FUN_00452e60("ui_at_learning_limit");
    FUN_0045b0b0(auStack_f60);
    uVar10 = FUN_00452f30();
    FUN_00404380(auStack_c20,0x200,uVar10);
    goto LAB_0058c3a9;
  }
  if (*(int *)(iVar4 + 700) < 1) {
    FUN_00452e60("ui_not_enough_skill_points_to_learn");
    FUN_0045b0b0(auStack_f60);
    uVar10 = FUN_00452f30();
    FUN_00404380(auStack_c20,0x200,uVar10);
    goto LAB_0058c3a9;
  }
  uVar16 = *(uint *)((int)&DAT_02da35a0 + (int)fVar2) & 0xf;
  if (uVar16 == 0) {
    pcVar18 = "ui_strength";
LAB_0058c31a:
    FUN_00452e60(pcVar18);
    FUN_0045b0b0(auStack_f60);
    uVar10 = FUN_00452f30();
  }
  else if (uVar16 == 1) {
    FUN_00452e60("ui_agility");
    FUN_0045b0b0(auStack_f60);
    uVar10 = FUN_00452f30();
  }
  else {
    if (uVar16 != 2) {
      pcVar18 = "ui_charisma";
      goto LAB_0058c31a;
    }
    FUN_00452e60("ui_intelligence");
    FUN_0045b0b0(auStack_f60);
    uVar10 = FUN_00452f30();
  }
  FUN_00404380(auStack_a20,0x200,uVar10);
  FUN_00452ed0();
  FUN_00452e60("ui_not_enough_attributetype_to_learn_this_skill");
  puVar14 = auStack_a20;
  FUN_0045b0b0(auStack_f60);
  uVar10 = FUN_00452f30(puVar14);
  FUN_00404380(auStack_c20,0x200,uVar10);
LAB_0058c3a9:
  FUN_00452ed0();
  FUN_00452e60(auStack_c20);
  fVar1 = (float)uStack_ff4;
  (**(code **)(**(int **)((int)uStack_ff4 + 0x54c) + 200))(&puStack_100c,auStack_f60);
  FUN_00452ed0();
  (**(code **)(**(int **)((int)fVar1 + 0x54c) + 0xdc))();
  FUN_00452ed0();
  return;
}

