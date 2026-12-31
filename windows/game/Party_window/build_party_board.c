// Party_window::build_party_board(int)  Windows 0x5e0b30

/* WARNING: Removing unreachable block (ram,0x005e0e4b) */

void __thiscall FUN_005e0b30(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int unaff_retaddr;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  float *pfVar16;
  char *pcVar17;
  undefined4 local_370;
  float local_36c;
  float local_368;
  float fStack_364;
  undefined1 local_360 [144];
  undefined1 local_2d0 [144];
  undefined1 local_240 [144];
  undefined1 auStack_1b0 [144];
  undefined1 auStack_120 [144];
  undefined1 auStack_90 [136];
  int iStack_8;
  int iStack_4;
  
  local_370 = (undefined4 *)0x0;
  iVar6 = FUN_00624936(0x378);
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    FUN_00452e60("_party");
    puVar8 = &param_2;
    puVar14 = local_360;
    FUN_004544a0(local_240,local_2d0);
    uVar7 = FUN_00454540(puVar14,puVar8);
    uVar7 = FUN_0059ad90(uVar7);
  }
  *(undefined4 *)(param_1 + 0x1b8 + param_2 * 4) = uVar7;
  if (iVar6 != 0) {
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
  }
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  bVar1 = false;
  if (param_2 == 0) {
    FUN_00452e60("party_bo_party1");
  }
  else {
    FUN_00452e60("party_bo_party2");
  }
  FUN_00457160();
  if (param_2 == 0) {
    local_36c = 2.8026e-45;
    iVar6 = FUN_0048b5d0(DAT_008b82a0 + 0x6e0,&local_36c,1);
    if (iVar6 == 0) {
      iVar6 = FUN_00624936(0x2d0);
      if (iVar6 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_004593b0();
      }
      *(undefined4 *)(param_1 + 0x160) = uVar7;
      FUN_00452e60("party_t_prisoner_management");
      FUN_00457160();
      FUN_00452e60("ui_need_to_learn_prisoner_management");
      iVar6 = **(int **)(param_1 + 0x160);
      uVar7 = FUN_0045b0b0(local_2d0);
      (**(code **)(iVar6 + 200))(&local_368,uVar7);
      FUN_00452ed0();
      (**(code **)(**(int **)(param_1 + 0x1b8 + iStack_4 * 4) + 0xf0))
                (*(undefined4 *)(param_1 + 0x160));
    }
  }
  local_36c = 0.0;
  do {
    puVar8 = (undefined4 *)FUN_00624936(0x378);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      FUN_00452e60(&DAT_007c50e0);
      FUN_00452e60("_members");
      pfVar16 = &local_36c;
      puVar15 = local_240;
      puVar14 = local_360;
      puVar13 = auStack_1b0;
      puVar12 = &param_2;
      puVar11 = auStack_120;
      bVar5 = true;
      bVar4 = true;
      bVar3 = true;
      bVar2 = true;
      bVar1 = true;
      FUN_004544a0(auStack_90,local_2d0);
      FUN_00454540(puVar11,puVar12);
      FUN_004544a0(puVar13,puVar14);
      local_370 = (undefined4 *)FUN_00454540(puVar15,pfVar16);
      FUN_004593b0();
      *puVar8 = rglContainer_widget::vftable;
      FUN_00452e40(puVar8 + 0xb4);
      puVar8[0xd9] = 0;
      puVar8[0xda] = 0;
      puVar8[0xdb] = 0;
      FUN_00452fb0(puVar8 + 0xb4,local_370);
      puVar8[0xdc] = 0;
    }
    *(undefined4 **)(param_1 + ((int)local_36c + 0x76 + param_2 * 2) * 4) = puVar8;
    if (bVar1) {
      bVar1 = false;
      FUN_00452ed0();
    }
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
    FUN_00452e60("party_bo_members_base");
    FUN_00457160();
    if (local_36c == 0.0) {
      FUN_00452e60("party_s_members1");
      uVar7 = FUN_0057bfa0(*(undefined4 *)(param_1 + 0x1b8 + param_2 * 4),local_360);
      FUN_00452ed0();
      pcVar17 = "party_sc_members1";
    }
    else {
      FUN_00452e60("party_s_members2");
      uVar7 = FUN_0057bfa0(*(undefined4 *)(param_1 + 0x1b8 + param_2 * 4),local_360);
      FUN_00452ed0();
      pcVar17 = "party_sc_members2";
    }
    FUN_00452e60(pcVar17);
    uVar7 = FUN_005dd3c0(*(undefined4 *)(param_1 + ((int)local_36c + 0x76 + param_2 * 2) * 4),
                         local_2d0,uVar7);
    *(undefined4 *)(param_1 + ((int)local_36c + 0x72 + param_2 * 2) * 4) = uVar7;
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0x1b8 + param_2 * 4) + 0xf0))
              (*(undefined4 *)(param_1 + ((int)local_36c + 0x72 + param_2 * 2) * 4));
    iVar6 = 0;
    do {
      iVar10 = ((int)local_36c + param_2 * 2) * 0x200 + iVar6;
      iVar6 = iVar6 + 1;
      *(undefined4 *)(param_1 + 0x1e8 + iVar10 * 4) = 0;
    } while (iVar6 < 0x200);
    local_36c = (float)((int)local_36c + 1);
  } while ((int)local_36c < 2);
  iVar6 = *(int *)(param_1 + 0x13c);
  iVar10 = *(int *)(iVar6 + 0x364);
  local_370 = *(undefined4 **)(param_1 + 0x1b8 + param_2 * 4);
  if (iVar10 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(int *)(iVar6 + 0x36c) - iVar10 >> 2;
  }
  pfVar16 = *(float **)(iVar6 + 0x368);
  if ((uint)((int)pfVar16 - iVar10 >> 2) < uVar9) {
    *pfVar16 = (float)local_370;
    *(float **)(iVar6 + 0x368) = pfVar16 + 1;
  }
  else {
    FUN_00438900(pfVar16,1,&local_370);
  }
  if (param_2 == 0) {
    iVar6 = FUN_00624936(0x2d0);
    if (iVar6 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_004593b0();
    }
    *(undefined4 *)(param_1 + 0x180 + param_2 * 4) = uVar7;
    FUN_00452e60("party_t_gold");
    FUN_00457160();
    iVar6 = *(int *)(param_1 + 0x180 + param_2 * 4);
    iVar10 = *(int *)(param_1 + 0x1b8 + param_2 * 4);
    local_370 = (undefined4 *)(*(float *)(iVar6 + 0x1a0) - *(float *)(iVar10 + 0x1a0));
    local_368 = *(float *)(iVar6 + 0x19c) - *(float *)(iVar10 + 0x19c);
    fStack_364 = (float)local_370;
    FUN_00456bf0(&local_368);
    (**(code **)(**(int **)(param_1 + 0x1b8 + param_2 * 4) + 0xf0))
              (*(undefined4 *)(param_1 + 0x180 + param_2 * 4));
    if (param_2 == 0) {
      iVar6 = FUN_00624936(0x2d0);
      if (iVar6 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_004593b0();
      }
      *(undefined4 *)(param_1 + 0x188) = uVar7;
      FUN_00452e60("party_t_weekly_cost");
      FUN_00457160();
      iVar6 = *(int *)(param_1 + 0x1b8 + param_2 * 4);
      local_370 = (undefined4 *)
                  (*(float *)(*(int *)(param_1 + 0x188) + 0x1a0) - *(float *)(iVar6 + 0x1a0));
      local_368 = *(float *)(*(int *)(param_1 + 0x188) + 0x19c) - *(float *)(iVar6 + 0x19c);
      fStack_364 = (float)local_370;
      FUN_00456bf0(&local_368);
      (**(code **)(**(int **)(param_1 + 0x1b8 + param_2 * 4) + 0xf0))
                (*(undefined4 *)(param_1 + 0x188));
      iVar6 = FUN_00624936(0x2d0);
      if (iVar6 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_004593b0();
      }
      *(undefined4 *)(param_1 + 0x18c) = uVar7;
      FUN_00452e60("party_t_max_companions");
      FUN_00457160();
      iVar6 = *(int *)(param_1 + 0x1b8 + unaff_retaddr * 4);
      local_368 = *(float *)(*(int *)(param_1 + 0x18c) + 0x1a0) - *(float *)(iVar6 + 0x1a0);
      local_36c = *(float *)(*(int *)(param_1 + 0x18c) + 0x19c) - *(float *)(iVar6 + 0x19c);
      FUN_00456bf0(&local_36c);
      (**(code **)(**(int **)(param_1 + 0x1b8 + unaff_retaddr * 4) + 0xf0))
                (*(undefined4 *)(param_1 + 0x18c));
      iVar6 = FUN_00624936(0x2d0);
      if (iVar6 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_004593b0();
      }
      *(undefined4 *)(param_1 + 400) = uVar7;
      FUN_00452e60("party_t_max_prisoners");
      FUN_00457160();
      iVar6 = *(int *)(param_1 + 0x1b8 + iStack_4 * 4);
      local_36c = *(float *)(*(int *)(param_1 + 400) + 0x1a0) - *(float *)(iVar6 + 0x1a0);
      local_370 = (undefined4 *)
                  (*(float *)(*(int *)(param_1 + 400) + 0x19c) - *(float *)(iVar6 + 0x19c));
      FUN_00456bf0(&local_370);
      (**(code **)(**(int **)(param_1 + 0x1b8 + iStack_4 * 4) + 0xf0))
                (*(undefined4 *)(param_1 + 400));
      iVar6 = FUN_00624936(0x2d0);
      if (iVar6 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_004593b0();
      }
      *(undefined4 *)(param_1 + 0x1b0) = uVar7;
      FUN_00452e60("party_t_morale");
      FUN_00457160();
      local_370 = (undefined4 *)
                  (*(float *)(*(int *)(param_1 + 0x1b0) + 0x1a0) -
                  *(float *)(*(int *)(param_1 + 0x1b8 + iStack_8 * 4) + 0x1a0));
      FUN_00456bf0(local_360 + -0x14);
      (**(code **)(**(int **)(param_1 + 0x1b8 + iStack_8 * 4) + 0xf0))
                (*(undefined4 *)(param_1 + 0x1b0));
      return;
    }
  }
  iVar6 = FUN_00624936(0x2d0);
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x194) = uVar7;
  FUN_00452e60("party_t_choose_companions");
  FUN_00457160();
  iVar6 = *(int *)(param_1 + 0x1b8 + param_2 * 4);
  local_370 = (undefined4 *)
              (*(float *)(*(int *)(param_1 + 0x194) + 0x1a0) - *(float *)(iVar6 + 0x1a0));
  local_368 = *(float *)(*(int *)(param_1 + 0x194) + 0x19c) - *(float *)(iVar6 + 0x19c);
  fStack_364 = (float)local_370;
  FUN_00456bf0(&local_368);
  (**(code **)(**(int **)(param_1 + 0x1b8 + param_2 * 4) + 0xf0))(*(undefined4 *)(param_1 + 0x194));
  iVar6 = FUN_00624936(0x2d0);
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x198) = uVar7;
  FUN_00452e60("party_t_choose_prisoners");
  FUN_00457160();
  iVar6 = *(int *)(param_1 + 0x1b8 + unaff_retaddr * 4);
  local_368 = *(float *)(*(int *)(param_1 + 0x198) + 0x1a0) - *(float *)(iVar6 + 0x1a0);
  local_36c = *(float *)(*(int *)(param_1 + 0x198) + 0x19c) - *(float *)(iVar6 + 0x19c);
  FUN_00456bf0(&local_36c);
  (**(code **)(**(int **)(param_1 + 0x1b8 + unaff_retaddr * 4) + 0xf0))
            (*(undefined4 *)(param_1 + 0x198));
  iVar10 = DAT_008b82a0;
  iVar6 = *(int *)(param_1 + 4);
  if (((iVar6 == 1) || (iVar6 == 6)) || (iVar6 == 7)) {
    uVar9 = *(uint *)(param_1 + 0x10);
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar9) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar9);
    }
    uVar9 = FUN_004a1f70(uVar9);
    iVar6 = (uVar9 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar10 + 0x140b8) + ((int)uVar9 >> 4) * 4);
    if (DAT_00a6f2d4 == '\0') {
      if ((*(char *)(iVar6 + 0x9c) != '\0') || (iVar10 = FUN_004a5860(iVar6 + 0xa0), iVar10 == 0)) {
        iVar10 = iVar6 + 0xc;
      }
    }
    else {
      iVar10 = iVar6 + 0xa0;
    }
    (**(code **)(**(int **)(param_1 + 0x194) + 200))(&local_370,iVar10);
    FUN_00452e60(&DAT_007c0dd8);
    (**(code **)(**(int **)(param_1 + 0x198) + 200))(local_360 + -0x18,&local_370);
  }
  else if ((iVar6 == 3) || (iVar6 == 2)) {
    FUN_00452e60(&DAT_007c0dd8);
    (**(code **)(**(int **)(param_1 + 0x194) + 200))(&local_370,&local_368);
    FUN_00452ed0();
    FUN_00452e60(&DAT_007c0dd8);
    (**(code **)(**(int **)(param_1 + 0x198) + 200))(local_360 + -0x18,&local_370);
  }
  else {
    FUN_00452e60("ui_rescued_prisoners");
    iVar6 = **(int **)(param_1 + 0x194);
    uVar7 = FUN_0045b0b0(&local_368);
    (**(code **)(iVar6 + 200))(&local_370,uVar7);
    FUN_00452ed0();
    FUN_00452e60("ui_captured_enemies");
    iVar6 = **(int **)(param_1 + 0x198);
    uVar7 = FUN_0045b0b0(&local_370);
    (**(code **)(iVar6 + 200))(local_360 + -0x18,uVar7);
  }
  FUN_00452ed0();
  return;
}

