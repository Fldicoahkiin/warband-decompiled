// Party_window::activate()  Windows 0x5fcb30

void __fastcall FUN_005fcb30(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  double dVar7;
  undefined1 **ppuVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcStack_158;
  char *pcStack_154;
  undefined4 uStack_150;
  char *pcStack_14c;
  char *pcStack_148;
  undefined4 uStack_144;
  undefined4 local_12c;
  char acStack_128 [4];
  undefined4 local_124;
  undefined1 local_120 [100];
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [176];
  
  local_124 = 0;
  FUN_0045c160();
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0xd23c) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  uStack_144 = (undefined1 *)0x5fcb6c;
  FUN_00452e60();
  local_12c = 0.0;
  uStack_144 = (undefined1 *)0x5fcb81;
  iVar3 = FUN_00456e80();
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    uStack_144 = (undefined1 *)0x5fcb9c;
    dVar7 = _atof(pcVar4);
    local_12c = (float)dVar7;
  }
  *(float *)(param_1 + 0x21e8) = local_12c;
  FUN_00452ed0();
  uStack_144 = (undefined1 *)0x5fcbc4;
  FUN_00452e60();
  local_12c = 0.0;
  uStack_144 = (undefined1 *)0x5fcbd9;
  iVar3 = FUN_00456e80();
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    uStack_144 = (undefined1 *)0x5fcbf4;
    dVar7 = _atof(pcVar4);
    local_12c = (float)dVar7;
  }
  *(float *)(param_1 + 0x21ec) = local_12c;
  FUN_00452ed0();
  uStack_144 = (undefined1 *)0x5fcc1c;
  FUN_00452e60();
  local_12c = 0.0;
  uStack_144 = (undefined1 *)0x5fcc31;
  iVar3 = FUN_00456e80();
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    uStack_144 = (undefined1 *)0x5fcc4c;
    dVar7 = _atof(pcVar4);
    local_12c = (float)dVar7;
  }
  *(float *)(param_1 + 0x21f0) = local_12c;
  FUN_00452ed0();
  uStack_144 = (undefined1 *)0x5fcc74;
  FUN_00452e60();
  local_12c = 0.0;
  uStack_144 = (undefined1 *)0x5fcc89;
  iVar3 = FUN_00456e80();
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    uStack_144 = (undefined1 *)0x5fcca4;
    dVar7 = _atof(pcVar4);
    local_12c = (float)dVar7;
  }
  *(float *)(param_1 + 0x21f4) = local_12c;
  FUN_00452ed0();
  uStack_144 = (undefined1 *)0x5fcccc;
  FUN_00452e60();
  uStack_144 = local_120;
  pcStack_148 = (char *)0x5fccd7;
  uVar5 = FUN_005beb10();
  *(undefined4 *)(param_1 + 0x13c) = uVar5;
  FUN_00452ed0();
  uStack_144 = (undefined1 *)0x5fccf7;
  FUN_00452e60();
  uStack_144 = (undefined1 *)0x5fcd06;
  FUN_0043d1e0();
  FUN_0041c2b0();
  FUN_00452ed0();
  uStack_144 = (undefined1 *)0x0;
  pcStack_148 = (char *)0x5fcd2a;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x90))();
  pcStack_148 = (char *)0x2d0;
  pcStack_14c = (undefined1 *)0x5fcd34;
  iVar3 = FUN_00624936();
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    pcStack_148 = (char *)0x5fcd42;
    uVar5 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x1a4) = uVar5;
  FUN_00452e60("party_b_group_header");
  FUN_00457160();
  pcStack_148 = "ui_group_header";
  pcStack_14c = (undefined1 *)0x5fcd7d;
  FUN_00452e60();
  iVar3 = **(int **)(param_1 + 0x1a4);
  pcStack_148 = acStack_128;
  pcStack_14c = (undefined1 *)0x5fcd94;
  pcStack_148 = (char *)FUN_0045b0b0();
  pcStack_14c = acStack_128 + -0xc;
  uStack_150 = 0x5fcda4;
  (**(code **)(iVar3 + 200))();
  uStack_150 = 0x5fcdad;
  FUN_00452ed0();
  uStack_150 = *(undefined4 *)(param_1 + 0x1a4);
  pcStack_154 = (char *)0x5fcdc4;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  pcStack_154 = (char *)0x2d0;
  pcStack_158 = (undefined1 *)0x5fcdce;
  iVar3 = FUN_00624936();
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    pcStack_154 = (char *)0x5fcddc;
    uVar5 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x1a8) = uVar5;
  FUN_00452e60("party_b_morale_text");
  FUN_00457160();
  pcStack_154 = "ui_group_header";
  pcStack_158 = (undefined1 *)0x5fce17;
  FUN_00452e60();
  iVar3 = **(int **)(param_1 + 0x1a8);
  pcStack_154 = acStack_128 + -0xc;
  pcStack_158 = (undefined1 *)0x5fce2e;
  pcStack_154 = (char *)FUN_0045b0b0();
  pcStack_158 = acStack_128 + -0x18;
  (**(code **)(iVar3 + 200))();
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(*(undefined4 *)(param_1 + 0x1a8));
  FUN_00452e60("party_b_group_h");
  FUN_00452e60(&DAT_007c0dd8);
  pcStack_14c = (undefined1 *)0x0;
  iVar3 = FUN_00456e80(auStack_b0);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar7 = _atof(pcVar4);
    pcStack_14c = (char *)(float)dVar7;
  }
  uVar5 = FUN_005c5680(*(undefined4 *)(param_1 + 0x13c),acStack_128 + -0x18,0,0,pcStack_14c);
  *(undefined4 *)(param_1 + 0x1ac) = uVar5;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("party_b_group");
  FUN_00457160();
  FUN_00452e60("party_b_done_h");
  FUN_00452e60("ui_done");
  pcStack_14c = (undefined1 *)0x0;
  iVar3 = FUN_00456e80(acStack_128 + -0x18);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar7 = _atof(pcVar4);
    pcStack_14c = (char *)(float)dVar7;
  }
  uVar10 = 0;
  uVar9 = 0;
  pcVar4 = pcStack_14c;
  uVar5 = FUN_0045b0b0(auStack_b0);
  uVar5 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar5,uVar9,uVar10,pcVar4);
  *(undefined4 *)(param_1 + 0x150) = uVar5;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("party_b_done");
  FUN_00457160();
  FUN_00452e60("party_b_reset_h");
  FUN_00452e60("ui_reset");
  pcStack_14c = (undefined1 *)0x0;
  iVar3 = FUN_00456e80(acStack_128 + -0x18);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar7 = _atof(pcVar4);
    pcStack_14c = (char *)(float)dVar7;
  }
  uVar10 = 0;
  uVar9 = 0;
  pcVar4 = pcStack_14c;
  uVar5 = FUN_0045b0b0(auStack_b0);
  uVar5 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar5,uVar9,uVar10,pcVar4);
  *(undefined4 *)(param_1 + 0x154) = uVar5;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("party_b_reset");
  FUN_00457160();
  iVar3 = FUN_00624936(0x378);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00452e60("_info");
    uStack_144 = (undefined1 *)0x3;
    uVar5 = FUN_004544a0(acStack_128 + -0x18,auStack_b0);
    uVar5 = FUN_0059ad90(uVar5);
  }
  *(undefined4 *)(param_1 + 0x1b4) = uVar5;
  if (((uint)uStack_144 & 2) != 0) {
    uStack_144 = (undefined1 *)((uint)uStack_144 & 0xfffffffd);
    FUN_00452ed0();
  }
  if (((uint)uStack_144 & 1) != 0) {
    FUN_00452ed0();
  }
  FUN_00452e60("party_bo_info");
  FUN_00457160();
  iVar3 = *(int *)(param_1 + 0x13c);
  iVar1 = *(int *)(iVar3 + 0x364);
  pcStack_14c = *(char **)(param_1 + 0x1b4);
  if (iVar1 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(iVar3 + 0x36c) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)(iVar3 + 0x368);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar6) {
    *puVar2 = pcStack_14c;
    *(undefined4 **)(iVar3 + 0x368) = puVar2 + 1;
  }
  else {
    FUN_00438900(puVar2,1,&pcStack_14c);
  }
  iVar3 = FUN_00624936(0x2d0);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x1a0) = uVar5;
  FUN_00452e60("party_t_selected_troop_name");
  FUN_00457160();
  (**(code **)(**(int **)(param_1 + 0x1b4) + 0xf0))(*(undefined4 *)(param_1 + 0x1a0));
  iVar3 = FUN_00624936(0x2d0);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x15c) = uVar5;
  FUN_00452e60("party_t_troop_cost");
  FUN_00457160();
  (**(code **)(**(int **)(param_1 + 0x1b4) + 0xf0))(*(undefined4 *)(param_1 + 0x15c));
  FUN_00452e60("party_b_talk_h");
  FUN_00452e60("ui_talk");
  pcStack_154 = (char *)0x0;
  iVar3 = FUN_00456e80(&pcStack_148);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar7 = _atof(pcVar4);
    pcStack_154 = (char *)(float)dVar7;
  }
  uVar10 = 0;
  uVar9 = 0;
  pcVar4 = pcStack_154;
  uVar5 = FUN_0045b0b0(auStack_b8);
  uVar5 = FUN_005c5730(*(undefined4 *)(param_1 + 0x1b4),uVar5,uVar9,uVar10,pcVar4);
  *(undefined4 *)(param_1 + 0x164) = uVar5;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("party_b_talk");
  FUN_00457160();
  FUN_00452e60("party_b_release_h");
  FUN_00452e60("ui_release_one");
  pcStack_154 = (char *)0x0;
  iVar3 = FUN_00456e80(&pcStack_148);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar7 = _atof(pcVar4);
    pcStack_154 = (char *)(float)dVar7;
  }
  uVar10 = 0;
  uVar9 = 0;
  pcVar4 = pcStack_154;
  uVar5 = FUN_0045b0b0(auStack_b8);
  uVar5 = FUN_005c5680(*(undefined4 *)(param_1 + 0x1b4),uVar5,uVar9,uVar10,pcVar4);
  *(undefined4 *)(param_1 + 0x174) = uVar5;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("party_b_release");
  FUN_00457160();
  FUN_00452e60("party_b_move_up_h");
  FUN_00452e60("ui_move_up");
  pcStack_154 = (char *)0x0;
  iVar3 = FUN_00456e80(&pcStack_148);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar7 = _atof(pcVar4);
    pcStack_154 = (char *)(float)dVar7;
  }
  uVar10 = 0;
  uVar9 = 0;
  pcVar4 = pcStack_154;
  uVar5 = FUN_0045b0b0(auStack_b8);
  uVar5 = FUN_005c5730(*(undefined4 *)(param_1 + 0x1b4),uVar5,uVar9,uVar10,pcVar4);
  *(undefined4 *)(param_1 + 0x178) = uVar5;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("party_b_move_up");
  FUN_00457160();
  FUN_00452e60("party_b_move_down_h");
  FUN_00452e60("ui_move_down");
  pcStack_154 = (char *)0x0;
  iVar3 = FUN_00456e80(&pcStack_148);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar7 = _atof(pcVar4);
    pcStack_154 = (char *)(float)dVar7;
  }
  uVar10 = 0;
  uVar9 = 0;
  pcVar4 = pcStack_154;
  uVar5 = FUN_0045b0b0(auStack_b8);
  uVar5 = FUN_005c5730(*(undefined4 *)(param_1 + 0x1b4),uVar5,uVar9,uVar10,pcVar4);
  *(undefined4 *)(param_1 + 0x17c) = uVar5;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("party_b_move_down");
  FUN_00457160();
  *(undefined4 *)(param_1 + 0x4204) = 0;
  *(undefined4 *)(param_1 + 0x4200) = 0;
  iVar3 = FUN_00624936(0x2d0);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x158) = uVar5;
  FUN_00452e60("party_t_upgrade");
  FUN_00457160();
  (**(code **)(**(int **)(param_1 + 0x1b4) + 0xf0))(*(undefined4 *)(param_1 + 0x158));
  FUN_00452e60("party_b_upgrade1_h");
  FUN_00452e60("ui_upgrade_one");
  pcStack_158 = (undefined1 *)0x0;
  iVar3 = FUN_00456e80(&pcStack_14c);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar7 = _atof(pcVar4);
    pcStack_158 = (char *)(float)dVar7;
  }
  uVar10 = 0;
  uVar9 = 0;
  pcVar4 = pcStack_158;
  uVar5 = FUN_0045b0b0(auStack_bc);
  uVar5 = FUN_005c55d0(*(undefined4 *)(param_1 + 0x1b4),uVar5,uVar9,uVar10,pcVar4);
  *(undefined4 *)(param_1 + 0x168) = uVar5;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("party_b_upgrade1");
  FUN_00457160();
  FUN_00452e60("party_b_upgrade2_h");
  FUN_00452e60("ui_upgrade_one");
  pcStack_158 = (undefined1 *)0x0;
  iVar3 = FUN_00456e80(&pcStack_14c);
  if (-1 < iVar3) {
    pcVar4 = (char *)FUN_00452f30();
    dVar7 = _atof(pcVar4);
    pcStack_158 = (char *)(float)dVar7;
  }
  uVar10 = 0;
  uVar9 = 0;
  pcVar4 = pcStack_158;
  uVar5 = FUN_0045b0b0(auStack_bc);
  uVar5 = FUN_005c55d0(*(undefined4 *)(param_1 + 0x1b4),uVar5,uVar9,uVar10,pcVar4);
  *(undefined4 *)(param_1 + 0x16c) = uVar5;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("party_b_upgrade2");
  FUN_00457160();
  if (DAT_00a6f33c == 0) {
    *(undefined4 *)(param_1 + 0x170) = 0;
  }
  else {
    FUN_00452e60("party_b_troop_upgrades_h");
    FUN_00452e60("ui_troop_upgrades");
    pcStack_158 = (undefined1 *)0x0;
    iVar3 = FUN_00456e80(&pcStack_14c);
    if (-1 < iVar3) {
      pcVar4 = (char *)FUN_00452f30();
      dVar7 = _atof(pcVar4);
      pcStack_158 = (char *)(float)dVar7;
    }
    uVar10 = 0;
    uVar9 = 0;
    pcVar4 = pcStack_158;
    uVar5 = FUN_0045b0b0(auStack_bc);
    uVar5 = FUN_005c5680(*(undefined4 *)(param_1 + 0x1b4),uVar5,uVar9,uVar10,pcVar4);
    *(undefined4 *)(param_1 + 0x170) = uVar5;
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452e60("party_b_troop_upgrades");
    FUN_00457160();
  }
  *(undefined4 *)(param_1 + 0x4214) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x420c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4210) = 0xffffffff;
  iVar3 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x41fc) = 0;
  if ((iVar3 == 0) || (iVar3 == 5)) {
    *(undefined1 *)(param_1 + 0x4208) = 1;
    *(undefined1 *)(param_1 + 0x420a) = 1;
    *(undefined1 *)(param_1 + 0x4209) = 0;
    *(undefined1 *)(param_1 + 0x420b) = 0;
    iVar3 = *(int *)(DAT_008b82a0 + 0x6d0);
  }
  else if (((iVar3 == 1) || (iVar3 == 6)) || (iVar3 == 7)) {
    *(undefined1 *)(param_1 + 0x4208) = 1;
    *(undefined1 *)(param_1 + 0x420a) = 1;
    *(undefined1 *)(param_1 + 0x4209) = 1;
    *(undefined1 *)(param_1 + 0x420b) = 1;
    iVar3 = *(int *)(DAT_008b82a0 + 0x14380);
    if (iVar3 < 1) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(DAT_008b82a0 + 0x6d0);
      goto LAB_005fd9fa;
    }
  }
  else {
    if (iVar3 == 2) {
      *(undefined1 *)(param_1 + 0x4208) = 1;
      *(undefined1 *)(param_1 + 0x420a) = 1;
      *(undefined1 *)(param_1 + 0x4209) = 0;
      *(undefined1 *)(param_1 + 0x420b) = 0;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(DAT_008b82a0 + 0x6d0);
      ppuVar8 = &pcStack_158;
      pcStack_158 = (undefined1 *)0x0;
      FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6d0));
      FUN_0054ea70(ppuVar8);
      goto LAB_005fd9fa;
    }
    if (iVar3 == 3) {
      *(undefined1 *)(param_1 + 0x4208) = 1;
      *(undefined1 *)(param_1 + 0x420a) = 1;
      *(undefined1 *)(param_1 + 0x4209) = 1;
      *(undefined1 *)(param_1 + 0x420b) = 0;
      uVar5 = *(undefined4 *)(DAT_008b82a0 + 0x14120);
      *(undefined4 *)(param_1 + 0x10) = uVar5;
      iVar3 = FUN_00548280(uVar5);
      if (iVar3 == 0) {
        FUN_00455da0("mercenary_source_party not set");
      }
      goto LAB_005fd9fa;
    }
    if (iVar3 != 4) goto LAB_005fd9fa;
    *(undefined1 *)(param_1 + 0x4208) = 1;
    *(undefined1 *)(param_1 + 0x420a) = 1;
    *(undefined1 *)(param_1 + 0x4209) = 1;
    *(undefined1 *)(param_1 + 0x420b) = 1;
    iVar3 = *(int *)(DAT_008b82a0 + 0x14380);
    if (iVar3 < 1) {
      iVar3 = *(int *)(DAT_008b82a0 + 0x6d0);
    }
  }
  *(int *)(param_1 + 0x10) = iVar3;
LAB_005fd9fa:
  FUN_005e0b30(0);
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 4) == 5)) {
    *(undefined4 *)(param_1 + 0x41f8) = 1;
    FUN_005e1710();
  }
  else {
    *(undefined4 *)(param_1 + 0x41f8) = 2;
    FUN_005e0b30(1);
  }
  FUN_0055e980(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
  FUN_005cbdb0(0);
  FUN_005cbdb0(1);
  FUN_005d5b50();
  FUN_0059ce60();
  FUN_0059cbc0(0);
  FUN_0059cbc0(1);
  DAT_008b7fb0 = 1;
  return;
}

