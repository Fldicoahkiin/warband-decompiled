// Map_window::activate()  Windows 0x5fbf20

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005fbf20(int param_1)

{
  uint *puVar1;
  undefined4 ****ppppuVar2;
  undefined1 **ppuVar3;
  undefined4 **ppuVar4;
  undefined4 uVar5;
  int iVar6;
  char **ppcVar7;
  undefined4 ***pppuVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  char ****ppppcStack_e0;
  int **ppiStack_dc;
  char ***pppcStack_d8;
  char **ppcStack_d4;
  undefined1 **ppuStack_d0;
  char ***pppcStack_cc;
  undefined1 **ppuStack_c8;
  int *piStack_c4;
  char *pcStack_c0;
  undefined4 uStack_bc;
  undefined4 ***pppuStack_b8;
  undefined1 *puStack_b4;
  char **ppcStack_b0;
  undefined4 local_9c;
  char **local_98;
  undefined1 auStack_94 [4];
  undefined1 local_90 [144];
  
  local_9c = 0;
  if (DAT_008b829c != 0) {
    FUN_004ed840();
  }
  ppcStack_b0 = (char **)0x5fbf4e;
  FUN_004295d0();
  if ((*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 != 0) &&
     (*(int *)(*(int *)(DAT_008b82a0 + 0x7ac) + -8) == 0xf)) {
    *(undefined4 *)(DAT_00dd9b48 + 0x18) = 6;
    if (*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x7ac) + -4);
    }
    *(undefined4 *)(DAT_00dd9b48 + 4) = uVar5;
    FUN_00597000();
    ppcStack_b0 = (char **)0x5fbfc9;
    FUN_00551890();
    return;
  }
  ppcStack_b0 = (char **)0x5fbfde;
  FUN_0045c160();
  DAT_0087ab04 = 1;
  ppcStack_b0 = (char **)0x0;
  *(undefined4 *)(DAT_008b82a0 + 0x1938c) = 0;
  puStack_b4 = (undefined1 *)0x5fbffb;
  FUN_00450ca0();
  *(undefined1 *)(DAT_008b82a0 + 0x6dc) = 1;
  ppcStack_b0 = (char **)0x380;
  *(undefined1 *)(param_1 + 0x418) = 0;
  *(undefined4 *)(param_1 + 0x41c) = 0xffffffff;
  puStack_b4 = (undefined1 *)0x5fc022;
  iVar6 = FUN_00624936();
  if (iVar6 == 0) {
    uVar5 = 0;
  }
  else {
    ppcStack_b0 = (char **)&DAT_0081fce0;
    puStack_b4 = (undefined1 *)0x5fc039;
    FUN_00452e60();
    ppcStack_b0 = (char **)0x0;
    puStack_b4 = local_90;
    pppuStack_b8 = (undefined4 ***)0x5fc04b;
    uVar5 = FUN_0054d270();
  }
  *(undefined4 *)(param_1 + 0x13c) = uVar5;
  if (iVar6 != 0) {
    ppcStack_b0 = (char **)0x5fc066;
    FUN_00452ed0();
  }
  ppcStack_b0 = (char **)&local_9c;
  local_9c = 0;
  local_98 = (char **)0x0;
  puStack_b4 = (undefined1 *)0x5fc080;
  FUN_00456bf0();
  local_9c = 0x3f800000;
  ppcStack_b0 = (char **)&local_9c;
  local_98 = (char **)0x3f400000;
  puStack_b4 = (undefined1 *)0x5fc0a2;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x74))();
  puStack_b4 = *(undefined1 **)(param_1 + 0x13c);
  pppuStack_b8 = (undefined4 ***)0x5fc0b3;
  FUN_0054e720();
  puStack_b4 = (undefined1 *)0x378;
  pppuStack_b8 = (undefined4 ***)0x5fc0bd;
  iVar6 = FUN_00624936();
  if (iVar6 == 0) {
    uVar5 = 0;
  }
  else {
    puStack_b4 = &DAT_0081fcdc;
    pppuStack_b8 = (undefined4 ***)0x5fc0d4;
    FUN_00452e60();
    puStack_b4 = auStack_94;
    pppuStack_b8 = (undefined4 ***)0x5fc0e3;
    uVar5 = FUN_0059ad90();
  }
  *(undefined4 *)(param_1 + 0x144) = uVar5;
  if (iVar6 != 0) {
    puStack_b4 = (undefined1 *)0x5fc0fb;
    FUN_00452ed0();
  }
  puStack_b4 = auStack_94 + -0xc;
  local_9c = 0;
  pppuStack_b8 = (undefined4 ***)0x5fc115;
  FUN_00456bf0();
  puStack_b4 = auStack_94 + -0xc;
  local_9c = 0x3d4ccccd;
  pppuStack_b8 = (undefined4 ***)0x5fc137;
  (**(code **)(**(int **)(param_1 + 0x144) + 0x74))();
  pppuStack_b8 = (undefined4 ***)0x81fcd4;
  uStack_bc = 0x5fc145;
  FUN_00452e60();
  pppuStack_b8 = (undefined4 ***)&local_98;
  uStack_bc = 0x5fc154;
  FUN_0043d1e0();
  pppuStack_b8 = (undefined4 ***)0x5fc15b;
  ppcVar7 = (char **)FUN_0041c2b0();
  pppuStack_b8 = (undefined4 ***)0x5fc166;
  FUN_00452ed0();
  uStack_bc = 0;
  pcStack_c0 = (char *)0x5fc178;
  pppuStack_b8 = (undefined4 ***)ppcVar7;
  (**(code **)(**(int **)(param_1 + 0x144) + 0x90))();
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  if (DAT_008619a4 != 0) {
    pcStack_c0 = "ui_terrain";
    piStack_c4 = (int *)0x5fc1a0;
    FUN_00452e60();
    pcStack_c0 = (char *)0x3cf5c28f;
    pppcStack_cc = (char ***)(auStack_94 + -0xc);
    piStack_c4 = (int *)0x3bc49ba6;
    ppuStack_c8 = (undefined1 **)0x3b03126f;
    ppuStack_d0 = (undefined1 **)0x5fc1cf;
    pppcStack_cc = (char ***)FUN_0045b0b0();
    ppuStack_d0 = *(undefined1 ***)(param_1 + 0x144);
    ppcStack_d4 = (char **)0x5fc1dc;
    uVar5 = FUN_005c5730();
    *(undefined4 *)(param_1 + 0x158) = uVar5;
    pcStack_c0 = (char *)0x5fc1ee;
    FUN_00452ed0();
  }
  pcStack_c0 = "ui_camp";
  piStack_c4 = (int *)0x5fc1fc;
  FUN_00452e60();
  pcStack_c0 = (char *)0x3cf5c28f;
  pppcStack_cc = (char ***)(auStack_94 + -0xc);
  piStack_c4 = (int *)0x3bc49ba6;
  ppuStack_c8 = (undefined1 **)0x3dcccccd;
  ppuStack_d0 = (undefined1 **)0x5fc22b;
  pppcStack_cc = (char ***)FUN_0045b0b0();
  ppuStack_d0 = *(undefined1 ***)(param_1 + 0x144);
  ppcStack_d4 = (char **)0x5fc238;
  uVar5 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x15c) = uVar5;
  pcStack_c0 = (char *)0x5fc24a;
  FUN_00452ed0();
  pcStack_c0 = "ui_reports";
  piStack_c4 = (int *)0x5fc258;
  FUN_00452e60();
  pcStack_c0 = (char *)0x3cf5c28f;
  pppcStack_cc = (char ***)(auStack_94 + -0xc);
  piStack_c4 = (int *)0x3bc49ba6;
  ppuStack_c8 = (undefined1 **)0x3e5d2f1b;
  ppuStack_d0 = (undefined1 **)0x5fc287;
  pppcStack_cc = (char ***)FUN_0045b0b0();
  ppuStack_d0 = *(undefined1 ***)(param_1 + 0x144);
  ppcStack_d4 = (char **)0x5fc294;
  uVar5 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x148) = uVar5;
  pcStack_c0 = (char *)0x5fc2a6;
  FUN_00452ed0();
  pcStack_c0 = "ui_quests";
  piStack_c4 = (int *)0x5fc2b4;
  FUN_00452e60();
  pcStack_c0 = (char *)0x3cf5c28f;
  pppcStack_cc = (char ***)(auStack_94 + -0xc);
  piStack_c4 = (int *)0x3bc49ba6;
  ppuStack_c8 = (undefined1 **)0x3ea9fbe7;
  ppuStack_d0 = (undefined1 **)0x5fc2e3;
  pppcStack_cc = (char ***)FUN_0045b0b0();
  ppuStack_d0 = *(undefined1 ***)(param_1 + 0x144);
  ppcStack_d4 = (char **)0x5fc2f0;
  uVar5 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x160) = uVar5;
  pcStack_c0 = (char *)0x5fc302;
  FUN_00452ed0();
  pcStack_c0 = "ui_inventory";
  piStack_c4 = (int *)0x5fc310;
  FUN_00452e60();
  pcStack_c0 = (char *)0x3cf5c28f;
  pppcStack_cc = (char ***)(auStack_94 + -0xc);
  piStack_c4 = (int *)0x3bc49ba6;
  ppuStack_c8 = (undefined1 **)0x3ee56042;
  ppuStack_d0 = (undefined1 **)0x5fc33f;
  pppcStack_cc = (char ***)FUN_0045b0b0();
  ppuStack_d0 = *(undefined1 ***)(param_1 + 0x144);
  ppcStack_d4 = (char **)0x5fc34c;
  uVar5 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x150) = uVar5;
  pcStack_c0 = (char *)0x5fc35e;
  FUN_00452ed0();
  pcStack_c0 = "ui_character";
  piStack_c4 = (int *)0x5fc36c;
  FUN_00452e60();
  pcStack_c0 = (char *)0x3cf5c28f;
  pppcStack_cc = (char ***)(auStack_94 + -0xc);
  piStack_c4 = (int *)0x3bc49ba6;
  ppuStack_c8 = (undefined1 **)0x3f10624e;
  ppuStack_d0 = (undefined1 **)0x5fc39b;
  pppcStack_cc = (char ***)FUN_0045b0b0();
  ppuStack_d0 = *(undefined1 ***)(param_1 + 0x144);
  ppcStack_d4 = (char **)0x5fc3a8;
  uVar5 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x154) = uVar5;
  pcStack_c0 = (char *)0x5fc3ba;
  FUN_00452ed0();
  pcStack_c0 = "ui_party";
  piStack_c4 = (int *)0x5fc3c8;
  FUN_00452e60();
  pcStack_c0 = (char *)0x3cf5c28f;
  pppcStack_cc = (char ***)(auStack_94 + -0xc);
  piStack_c4 = (int *)0x3bc49ba6;
  ppuStack_c8 = (undefined1 **)0x3f2e147b;
  ppuStack_d0 = (undefined1 **)0x5fc3f7;
  pppcStack_cc = (char ***)FUN_0045b0b0();
  ppuStack_d0 = *(undefined1 ***)(param_1 + 0x144);
  ppcStack_d4 = (char **)0x5fc404;
  uVar5 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x14c) = uVar5;
  pcStack_c0 = (char *)0x5fc416;
  FUN_00452ed0();
  iVar6 = *(int *)(param_1 + 0x13c);
  iVar13 = *(int *)(iVar6 + 0x364);
  if (iVar13 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(int *)(iVar6 + 0x36c) - iVar13 >> 2;
  }
  ppuVar3 = *(undefined1 ***)(iVar6 + 0x368);
  if ((uint)((int)ppuVar3 - iVar13 >> 2) < uVar10) {
    *ppuVar3 = *(undefined1 **)(param_1 + 0x144);
    *(undefined1 ***)(iVar6 + 0x368) = ppuVar3 + 1;
  }
  else {
    pcStack_c0 = auStack_94 + -0x10;
    piStack_c4 = (int *)0x1;
    pppcStack_cc = (char ***)0x5fc467;
    ppuStack_c8 = ppuVar3;
    FUN_00438900();
  }
  pcStack_c0 = "";
  piStack_c4 = (int *)0x5fc475;
  FUN_00452e60();
  ppcStack_d4 = *(char ***)(param_1 + 0x144);
  pcStack_c0 = (char *)0x3cdd2f1b;
  ppuStack_d0 = (undefined1 **)(auStack_94 + -0xc);
  piStack_c4 = (int *)0x3e4ccccd;
  ppuStack_c8 = (undefined1 **)0xbbc49ba6;
  pppcStack_cc = (char ***)0x3f4ccccd;
  pppcStack_d8 = (char ***)0x5fc4b0;
  uVar5 = FUN_0057e730();
  *(undefined4 *)(param_1 + 0x16c) = uVar5;
  pcStack_c0 = (char *)0x5fc4c2;
  FUN_00452ed0();
  pcStack_c0 = auStack_94 + -0x10;
  piStack_c4 = (int *)0x5fc4e0;
  (**(code **)(**(int **)(param_1 + 0x16c) + 0x84))();
  *(undefined1 *)(*(int *)(param_1 + 0x16c) + 499) = 1;
  piStack_c4 = (int *)&DAT_007c0dd8;
  ppuStack_c8 = (undefined1 **)0x5fc4fb;
  FUN_00452e60();
  pppcStack_d8 = *(char ****)(param_1 + 0x144);
  piStack_c4 = (int *)0x3cdd2f1b;
  ppcStack_d4 = (char **)(auStack_94 + -0x10);
  ppuStack_c8 = (undefined1 **)0x3e4ccccd;
  pppcStack_cc = (char ***)0x3c75c28f;
  ppuStack_d0 = (undefined1 **)0x3f4ccccd;
  ppiStack_dc = (int **)0x5fc536;
  uVar5 = FUN_0057e730();
  *(undefined4 *)(param_1 + 0x170) = uVar5;
  piStack_c4 = (int *)0x5fc548;
  FUN_00452ed0();
  piStack_c4 = (int *)(auStack_94 + -0x14);
  ppuStack_c8 = (undefined1 **)0x5fc561;
  (**(code **)(**(int **)(param_1 + 0x170) + 0x84))();
  *(undefined1 *)(*(int *)(param_1 + 0x170) + 499) = 1;
  ppuStack_c8 = (undefined1 **)&DAT_007c0dd8;
  *(undefined4 *)(param_1 + 0x2a0) = 0xffffffff;
  pppcStack_cc = (char ***)0x5fc588;
  FUN_00453000();
  ppuStack_c8 = (undefined1 **)0x588;
  pppcStack_cc = (char ***)0x5fc592;
  iVar6 = FUN_00624936();
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    ppuStack_c8 = (undefined1 **)0x5fc5a0;
    iVar6 = FUN_005dcb10();
  }
  *(int *)(param_1 + 0x140) = iVar6;
  puStack_b4 = (undefined1 *)0x0;
  *(int *)(iVar6 + 0x2d0) = DAT_00dd7f94;
  ppcStack_b0 = (char **)0x0;
  ppuStack_c8 = &puStack_b4;
  puVar11 = (undefined4 *)(param_1 + 0x2ac);
  puVar12 = (undefined4 *)(*(int *)(param_1 + 0x140) + 0x34c);
  for (iVar6 = 0x4a; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar12 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
  }
  pppcStack_cc = (char ***)0x5fc5e9;
  FUN_00456bf0();
  ppuStack_c8 = &puStack_b4;
  puStack_b4 = (undefined1 *)0x3f800000;
  ppcStack_b0 = (char **)0x3f400000;
  pppcStack_cc = (char ***)0x5fc60b;
  (**(code **)(**(int **)(param_1 + 0x140) + 0x74))();
  iVar6 = *(int *)(param_1 + 0x13c);
  iVar13 = *(int *)(iVar6 + 0x364);
  ppcStack_b0 = *(char ***)(param_1 + 0x140);
  if (iVar13 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(int *)(iVar6 + 0x36c) - iVar13 >> 2;
  }
  ppcVar7 = *(char ***)(iVar6 + 0x368);
  if ((uint)((int)ppcVar7 - iVar13 >> 2) < uVar10) {
    *ppcVar7 = (char *)ppcStack_b0;
    *(char ***)(iVar6 + 0x368) = ppcVar7 + 1;
  }
  else {
    pppcStack_cc = &ppcStack_b0;
    ppuStack_d0 = (undefined1 **)0x1;
    pppcStack_d8 = (char ***)0x5fc65c;
    ppcStack_d4 = ppcVar7;
    FUN_00438900();
  }
  puVar1 = (uint *)(*(int *)(param_1 + 0x140) + 0x4b0);
  *puVar1 = *puVar1 | 0x4100;
  pppcStack_cc = (char ***)0x2d0;
  *(undefined4 *)(*(int *)(param_1 + 0x140) + 0x4b4) = 0;
  ppuStack_d0 = (undefined1 **)0x5fc686;
  iVar6 = FUN_00624936();
  if (iVar6 == 0) {
    pppuVar8 = (undefined4 ***)0x0;
  }
  else {
    pppcStack_cc = (char ***)0x5fc694;
    pppuVar8 = (undefined4 ***)FUN_004593b0();
  }
  pppcStack_cc = (char ***)&pppuStack_b8;
  pppuStack_b8 = (undefined4 ***)0x3ee3d70a;
  ppppuVar2 = (undefined4 ****)(param_1 + 0x164);
  puStack_b4 = (undefined1 *)0x3d75c28f;
  *ppppuVar2 = pppuVar8;
  ppuStack_d0 = (undefined1 **)0x5fc6c0;
  FUN_00456bf0();
  pppuStack_b8 = (undefined4 ***)0x3db851ec;
  pppcStack_cc = (char ***)&pppuStack_b8;
  puStack_b4 = (undefined1 *)0x3d23d70a;
  ppuStack_d0 = (undefined1 **)0x5fc6e2;
  (*(code *)(**ppppuVar2)[0x1d])();
  puStack_b4 = (undefined1 *)0xffffffff;
  ppuStack_d0 = &puStack_b4;
  ppcStack_d4 = (char **)0x5fc6fb;
  (*(code *)(**ppppuVar2)[0x2f])();
  pcStack_c0 = (char *)0x3cf5c28f;
  uStack_bc = 0x3cf5c28f;
  ppcStack_d4 = &pcStack_c0;
  pppcStack_d8 = (char ***)0x5fc717;
  (*(code *)(**ppppuVar2)[0x1f])();
  pppcStack_d8 = (char ***)0x81fc60;
  ppiStack_dc = (int **)0x5fc725;
  FUN_00452e60();
  ppuVar4 = **ppppuVar2;
  pppcStack_d8 = (char ***)&pppuStack_b8;
  ppiStack_dc = (int **)0x5fc73e;
  pppcStack_d8 = (char ***)FUN_0045b0b0();
  ppiStack_dc = &piStack_c4;
  ppppcStack_e0 = (char ****)0x5fc74a;
  (*(code *)ppuVar4[0x32])();
  ppppcStack_e0 = (char ****)0x5fc753;
  FUN_00452ed0();
  iVar6 = *(int *)(param_1 + 0x13c);
  iVar13 = *(int *)(iVar6 + 0x364);
  if (iVar13 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(int *)(iVar6 + 0x36c) - iVar13 >> 2;
  }
  puVar11 = *(undefined4 **)(iVar6 + 0x368);
  if ((uint)((int)puVar11 - iVar13 >> 2) < uVar10) {
    *puVar11 = *ppppuVar2;
    *(undefined4 **)(iVar6 + 0x368) = puVar11 + 1;
  }
  else {
    ppppcStack_e0 = (char ****)ppppuVar2;
    FUN_00438900(puVar11,1);
  }
  ppppcStack_e0 = (char ****)0x2d0;
  iVar6 = FUN_00624936();
  if (iVar6 == 0) {
    uVar5 = 0;
  }
  else {
    ppppcStack_e0 = (char ****)0x5fc7b0;
    uVar5 = FUN_004593b0();
  }
  ppppcStack_e0 = &pppcStack_cc;
  pppcStack_cc = (char ***)0x3f3ae148;
  puVar11 = (undefined4 *)(param_1 + 0x168);
  ppuStack_c8 = (undefined1 **)0x3d3851ec;
  *puVar11 = uVar5;
  FUN_00456bf0();
  pppcStack_cc = (char ***)0x3e8a3d71;
  ppppcStack_e0 = &pppcStack_cc;
  ppuStack_c8 = (undefined1 **)0x3cf5c28f;
  (**(code **)(*(int *)*puVar11 + 0x74))();
  ppuStack_c8 = (undefined1 **)0xffffffff;
  (**(code **)(*(int *)*puVar11 + 0xbc))(&ppuStack_c8);
  ppcStack_d4 = (char **)0x3c9374bc;
  ppuStack_d0 = (undefined1 **)0x3c9374bc;
  (**(code **)(*(int *)*puVar11 + 0x7c))(&ppcStack_d4);
  FUN_00452e60("ui_click_left_button_to_cancel_wait");
  iVar6 = *(int *)*puVar11;
  uVar5 = FUN_0045b0b0(&pppcStack_cc);
  (**(code **)(iVar6 + 200))(&pppcStack_d8,uVar5);
  FUN_00452ed0();
  iVar6 = *(int *)(param_1 + 0x13c);
  iVar13 = *(int *)(iVar6 + 0x364);
  if (iVar13 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(int *)(iVar6 + 0x36c) - iVar13 >> 2;
  }
  puVar12 = *(undefined4 **)(iVar6 + 0x368);
  if ((uint)((int)puVar12 - iVar13 >> 2) < uVar10) {
    *puVar12 = *puVar11;
    *(undefined4 **)(iVar6 + 0x368) = puVar12 + 1;
  }
  else {
    FUN_00438900(puVar12,1,puVar11);
  }
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  if (*(int *)(DAT_008b82a0 + 0x19388) != 0) {
    if (*(int *)(DAT_008b82a0 + 0x19388) == 3) {
      FUN_00589fb0();
    }
    else {
      *(undefined4 *)(DAT_008b82a0 + 0x19388) = 0;
    }
  }
  iVar6 = DAT_008b82a0;
  uVar10 = *(uint *)(DAT_008b82a0 + 0x6cc);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
    FUN_00455da0("Hash vector failed at index %d",uVar10);
  }
  uVar10 = FUN_004a1f70(uVar10);
  iVar9 = (uVar10 & 0xf) * 0x5d28;
  iVar13 = *(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar10 >> 4) * 4);
  iVar6 = iVar13 + 0x130 + iVar9;
  *(undefined4 *)(param_1 + 0x3d4) = *(undefined4 *)(iVar13 + 0x130 + iVar9);
  *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(iVar6 + 4);
  *(undefined4 *)(param_1 + 0x3dc) = *(undefined4 *)(iVar6 + 8);
  *(undefined4 *)(param_1 + 0x3e0) = *(undefined4 *)(iVar6 + 0xc);
  *(float *)(param_1 + 0x3dc) = *(float *)(param_1 + 0x3dc) + 1.0;
  ppppcStack_e0 = (char ****)0x0;
  ppiStack_dc = (int **)0x0;
  *(undefined4 *)(param_1 + 0x408) = 0;
  *(undefined4 *)(param_1 + 0x400) = 0;
  *(undefined4 *)(param_1 + 0x40c) = 0;
  *(undefined4 *)(param_1 + 0x404) = 0;
  FUN_00592db0();
  FUN_00594050(0);
  if (DAT_00dcf724 != DAT_00dd7f94) {
    if (DAT_008b8270 == 0) goto LAB_005fca7b;
    FUN_00503c40(DAT_00dd7f94);
    iVar6 = *(int *)(DAT_00dd7f94 + 0xd0);
    iVar9 = *(int *)(iVar6 + 8) - *(int *)(iVar6 + 4);
    iVar13 = iVar9 >> 0x1f;
    uVar10 = 0;
    if (iVar9 / 0x24 + iVar13 != iVar13) {
      iVar13 = 0;
      do {
        FUN_00503e20(*(int *)(iVar6 + 4) + iVar13);
        iVar6 = *(int *)(DAT_00dd7f94 + 0xd0);
        uVar10 = uVar10 + 1;
        iVar13 = iVar13 + 0x24;
      } while (uVar10 < (uint)((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 0x24));
    }
    FUN_004fe670();
    FUN_00517b70();
  }
  if (DAT_008b8270 != 0) {
    FUN_00452e60("pfx_map_params");
    FUN_00431320(&ppcStack_d4);
    FUN_00452ed0();
  }
LAB_005fca7b:
  pppcStack_d8 = (char ***)0x0;
  ppppcStack_e0 = (char ****)0xff334455;
  FUN_004fce40(0xc0a00000,0x42c80000,&ppppcStack_e0,&pppcStack_d8);
  FUN_00445ec0(param_1 + 0x3a4);
  FUN_0051c2e0(0xffffffb5);
  *(undefined1 *)(param_1 + 0x424) = 1;
  if ((DAT_00a6ebe8 != '\0') &&
     ((DAT_00870be8 == '\0' || ((DAT_00870be9 == '\0' && (_DAT_0086152c < _DAT_0087aa80)))))) {
    FUN_00459100(0);
    DAT_0086cd91 = 0;
  }
  return;
}

