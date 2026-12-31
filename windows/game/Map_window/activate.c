// Map_window::activate()  Windows 0x5fbf20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005fbf20(int param_1)

{
  uint *puVar1;
  char **ppcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 auStack_da [2];
  int *piStack_d8;
  char **ppcStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_c2 [2];
  char *pcStack_c0;
  undefined4 uStack_bc;
  char acStack_9a [2];
  char *local_98 [38];
  
  if (DAT_008b829c != 0) {
    FUN_004ed840();
  }
  FUN_004295d0();
  if ((*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 != 0) &&
     (*(int *)(*(int *)(DAT_008b82a0 + 0x7ac) + -8) == 0xf)) {
    *(undefined4 *)(DAT_00dd9b48 + 0x18) = 6;
    if (*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x7ac) + -4);
    }
    *(undefined4 *)(DAT_00dd9b48 + 4) = uVar3;
    FUN_00597000();
    FUN_00551890();
    return;
  }
  FUN_0045c160(0x86c2a8);
  DAT_0087ab04 = 1;
  *(undefined4 *)(DAT_008b82a0 + 0x1938c) = 0;
  FUN_00450ca0();
  *(undefined1 *)(DAT_008b82a0 + 0x6dc) = 1;
  *(undefined1 *)(param_1 + 0x418) = 0;
  *(undefined4 *)(param_1 + 0x41c) = 0xffffffff;
  iVar4 = FUN_00624936(0x380);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00452e60();
    uVar3 = FUN_0054d270();
  }
  *(undefined4 *)(param_1 + 0x13c) = uVar3;
  if (iVar4 != 0) {
    FUN_00452ed0();
  }
  local_98[0] = (char *)0x0;
  FUN_00456bf0();
  local_98[0] = (char *)0x3f400000;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x74))();
  FUN_0054e720();
  iVar4 = FUN_00624936(0x378);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00452e60();
    uVar3 = FUN_0059ad90();
  }
  *(undefined4 *)(param_1 + 0x144) = uVar3;
  if (iVar4 != 0) {
    FUN_00452ed0();
  }
  FUN_00456bf0();
  (**(code **)(**(int **)(param_1 + 0x144) + 0x74))();
  uStack_bc = 0x5fc145;
  FUN_00452e60();
  uStack_bc = 0x5fc154;
  FUN_0043d1e0(local_98);
  FUN_0041c2b0();
  FUN_00452ed0();
  uStack_bc = 0;
  pcStack_c0 = (char *)0x5fc178;
  (**(code **)(**(int **)(param_1 + 0x144) + 0x90))();
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  if (DAT_008619a4 != 0) {
    pcStack_c0 = "ui_terrain";
    FUN_00452e60();
    pcStack_c0 = (char *)0x3cf5c28f;
    uStack_d0 = (char *)0x5fc1cf;
    FUN_0045b0b0();
    uStack_d0 = *(char **)(param_1 + 0x144);
    ppcStack_d4 = (char **)0x5fc1dc;
    uVar3 = FUN_005c5730();
    *(undefined4 *)(param_1 + 0x158) = uVar3;
    pcStack_c0 = (char *)0x5fc1ee;
    FUN_00452ed0();
  }
  pcStack_c0 = "ui_camp";
  FUN_00452e60();
  pcStack_c0 = (char *)0x3cf5c28f;
  uStack_d0 = (char *)0x5fc22b;
  FUN_0045b0b0();
  uStack_d0 = *(char **)(param_1 + 0x144);
  ppcStack_d4 = (char **)0x5fc238;
  uVar3 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x15c) = uVar3;
  pcStack_c0 = (char *)0x5fc24a;
  FUN_00452ed0();
  pcStack_c0 = "ui_reports";
  FUN_00452e60();
  pcStack_c0 = (char *)0x3cf5c28f;
  uStack_d0 = (char *)0x5fc287;
  FUN_0045b0b0();
  uStack_d0 = *(char **)(param_1 + 0x144);
  ppcStack_d4 = (char **)0x5fc294;
  uVar3 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x148) = uVar3;
  pcStack_c0 = (char *)0x5fc2a6;
  FUN_00452ed0();
  pcStack_c0 = "ui_quests";
  FUN_00452e60();
  pcStack_c0 = (char *)0x3cf5c28f;
  uStack_d0 = (char *)0x5fc2e3;
  FUN_0045b0b0();
  uStack_d0 = *(char **)(param_1 + 0x144);
  ppcStack_d4 = (char **)0x5fc2f0;
  uVar3 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x160) = uVar3;
  pcStack_c0 = (char *)0x5fc302;
  FUN_00452ed0();
  pcStack_c0 = "ui_inventory";
  FUN_00452e60();
  pcStack_c0 = (char *)0x3cf5c28f;
  uStack_d0 = (char *)0x5fc33f;
  FUN_0045b0b0();
  uStack_d0 = *(char **)(param_1 + 0x144);
  ppcStack_d4 = (char **)0x5fc34c;
  uVar3 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x150) = uVar3;
  pcStack_c0 = (char *)0x5fc35e;
  FUN_00452ed0();
  pcStack_c0 = "ui_character";
  FUN_00452e60();
  pcStack_c0 = (char *)0x3cf5c28f;
  uStack_d0 = (char *)0x5fc39b;
  FUN_0045b0b0();
  uStack_d0 = *(char **)(param_1 + 0x144);
  ppcStack_d4 = (char **)0x5fc3a8;
  uVar3 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x154) = uVar3;
  pcStack_c0 = (char *)0x5fc3ba;
  FUN_00452ed0();
  pcStack_c0 = "ui_party";
  FUN_00452e60();
  pcStack_c0 = (char *)0x3cf5c28f;
  uStack_d0 = (char *)0x5fc3f7;
  FUN_0045b0b0();
  uStack_d0 = *(char **)(param_1 + 0x144);
  ppcStack_d4 = (char **)0x5fc404;
  uVar3 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x14c) = uVar3;
  pcStack_c0 = (char *)0x5fc416;
  FUN_00452ed0();
  iVar4 = *(int *)(param_1 + 0x13c);
  iVar9 = *(int *)(iVar4 + 0x364);
  if (iVar9 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(iVar4 + 0x36c) - iVar9 >> 2;
  }
  puVar7 = *(undefined4 **)(iVar4 + 0x368);
  if ((uint)((int)puVar7 - iVar9 >> 2) < uVar6) {
    *puVar7 = *(undefined4 *)(param_1 + 0x144);
    *(undefined4 **)(iVar4 + 0x368) = puVar7 + 1;
  }
  else {
    pcStack_c0 = acStack_9a + -10;
    FUN_00438900();
  }
  pcStack_c0 = "";
  FUN_00452e60();
  ppcStack_d4 = *(char ***)(param_1 + 0x144);
  pcStack_c0 = (char *)0x3cdd2f1b;
  uStack_d0 = acStack_9a + -6;
  piStack_d8 = (int *)0x5fc4b0;
  uVar3 = FUN_0057e730();
  *(undefined4 *)(param_1 + 0x16c) = uVar3;
  pcStack_c0 = (char *)0x5fc4c2;
  FUN_00452ed0();
  pcStack_c0 = acStack_9a + -10;
  (**(code **)(**(int **)(param_1 + 0x16c) + 0x84))();
  *(undefined1 *)(*(int *)(param_1 + 0x16c) + 499) = 1;
  FUN_00452e60();
  piStack_d8 = *(int **)(param_1 + 0x144);
  ppcStack_d4 = (char **)(acStack_9a + -10);
  uStack_d0 = (char *)0x3f4ccccd;
  uVar3 = FUN_0057e730();
  *(undefined4 *)(param_1 + 0x170) = uVar3;
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x170) + 0x84))();
  *(undefined1 *)(*(int *)(param_1 + 0x170) + 499) = 1;
  *(undefined4 *)(param_1 + 0x2a0) = 0xffffffff;
  FUN_00453000();
  iVar4 = FUN_00624936(0x588);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_005dcb10();
  }
  *(int *)(param_1 + 0x140) = iVar4;
  *(int *)(iVar4 + 0x2d0) = DAT_00dd7f94;
  puVar7 = (undefined4 *)(param_1 + 0x2ac);
  puVar8 = (undefined4 *)(*(int *)(param_1 + 0x140) + 0x34c);
  for (iVar4 = 0x4a; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_00456bf0();
  (**(code **)(**(int **)(param_1 + 0x140) + 0x74))();
  iVar4 = *(int *)(param_1 + 0x13c);
  iVar9 = *(int *)(iVar4 + 0x364);
  if (iVar9 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(iVar4 + 0x36c) - iVar9 >> 2;
  }
  ppcVar2 = *(char ***)(iVar4 + 0x368);
  if ((uint)((int)ppcVar2 - iVar9 >> 2) < uVar6) {
    *ppcVar2 = *(char **)(param_1 + 0x140);
    *(char ***)(iVar4 + 0x368) = ppcVar2 + 1;
  }
  else {
    uStack_d0 = (char *)0x1;
    piStack_d8 = (int *)0x5fc65c;
    ppcStack_d4 = ppcVar2;
    FUN_00438900();
  }
  puVar1 = (uint *)(*(int *)(param_1 + 0x140) + 0x4b0);
  *puVar1 = *puVar1 | 0x4100;
  *(undefined4 *)(*(int *)(param_1 + 0x140) + 0x4b4) = 0;
  uStack_d0 = (char *)0x5fc686;
  iVar4 = FUN_00624936(0x2d0);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_004593b0();
  }
  puVar7 = (undefined4 *)(param_1 + 0x164);
  *puVar7 = uVar3;
  uStack_d0 = (char *)0x5fc6c0;
  FUN_00456bf0();
  uStack_d0 = (char *)0x5fc6e2;
  (**(code **)(*(int *)*puVar7 + 0x74))();
  uStack_d0 = auStack_c2 + 0xe;
  ppcStack_d4 = (char **)0x5fc6fb;
  (**(code **)(*(int *)*puVar7 + 0xbc))();
  pcStack_c0 = (char *)0x3cf5c28f;
  uStack_bc = 0x3cf5c28f;
  ppcStack_d4 = &pcStack_c0;
  piStack_d8 = (int *)0x5fc717;
  (**(code **)(*(int *)*puVar7 + 0x7c))();
  piStack_d8 = (int *)0x81fc60;
  FUN_00452e60();
  iVar4 = *(int *)*puVar7;
  piStack_d8 = (int *)(auStack_c2 + 10);
  piStack_d8 = (int *)FUN_0045b0b0();
  (**(code **)(iVar4 + 200))();
  FUN_00452ed0();
  iVar4 = *(int *)(param_1 + 0x13c);
  iVar9 = *(int *)(iVar4 + 0x364);
  if (iVar9 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(iVar4 + 0x36c) - iVar9 >> 2;
  }
  puVar8 = *(undefined4 **)(iVar4 + 0x368);
  if ((uint)((int)puVar8 - iVar9 >> 2) < uVar6) {
    *puVar8 = *puVar7;
    *(undefined4 **)(iVar4 + 0x368) = puVar8 + 1;
  }
  else {
    FUN_00438900(puVar8,1);
  }
  iVar4 = FUN_00624936(0x2d0);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_004593b0();
  }
  puVar7 = (undefined4 *)(param_1 + 0x168);
  *puVar7 = uVar3;
  FUN_00456bf0();
  (**(code **)(*(int *)*puVar7 + 0x74))();
  (**(code **)(*(int *)*puVar7 + 0xbc))(auStack_c2 + -6);
  ppcStack_d4 = (char **)0x3c9374bc;
  uStack_d0 = (char *)0x3c9374bc;
  (**(code **)(*(int *)*puVar7 + 0x7c))(&ppcStack_d4);
  FUN_00452e60("ui_click_left_button_to_cancel_wait");
  iVar4 = *(int *)*puVar7;
  uVar3 = FUN_0045b0b0(auStack_c2 + -10);
  (**(code **)(iVar4 + 200))(&piStack_d8,uVar3);
  FUN_00452ed0();
  iVar4 = *(int *)(param_1 + 0x13c);
  iVar9 = *(int *)(iVar4 + 0x364);
  if (iVar9 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(iVar4 + 0x36c) - iVar9 >> 2;
  }
  puVar8 = *(undefined4 **)(iVar4 + 0x368);
  if ((uint)((int)puVar8 - iVar9 >> 2) < uVar6) {
    *puVar8 = *puVar7;
    *(undefined4 **)(iVar4 + 0x368) = puVar8 + 1;
  }
  else {
    FUN_00438900(puVar8,1,puVar7);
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
  iVar4 = DAT_008b82a0;
  uVar6 = *(uint *)(DAT_008b82a0 + 0x6cc);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar6) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar6);
  }
  uVar6 = FUN_004a1f70(uVar6);
  iVar5 = (uVar6 & 0xf) * 0x5d28;
  iVar9 = *(int *)(*(int *)(iVar4 + 0x140b8) + ((int)uVar6 >> 4) * 4);
  iVar4 = iVar9 + 0x130 + iVar5;
  *(undefined4 *)(param_1 + 0x3d4) = *(undefined4 *)(iVar9 + 0x130 + iVar5);
  *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(iVar4 + 4);
  *(undefined4 *)(param_1 + 0x3dc) = *(undefined4 *)(iVar4 + 8);
  *(undefined4 *)(param_1 + 0x3e0) = *(undefined4 *)(iVar4 + 0xc);
  *(float *)(param_1 + 0x3dc) = *(float *)(param_1 + 0x3dc) + 1.0;
  *(undefined4 *)(param_1 + 0x408) = 0;
  *(undefined4 *)(param_1 + 0x400) = 0;
  *(undefined4 *)(param_1 + 0x40c) = 0;
  *(undefined4 *)(param_1 + 0x404) = 0;
  FUN_00592db0();
  FUN_00594050(0);
  if (DAT_00dcf724 != DAT_00dd7f94) {
    if (DAT_008b8270 == 0) goto LAB_005fca7b;
    FUN_00503c40(DAT_00dd7f94);
    iVar4 = *(int *)(DAT_00dd7f94 + 0xd0);
    iVar5 = *(int *)(iVar4 + 8) - *(int *)(iVar4 + 4);
    iVar9 = iVar5 >> 0x1f;
    uVar6 = 0;
    if (iVar5 / 0x24 + iVar9 != iVar9) {
      iVar9 = 0;
      do {
        FUN_00503e20(*(int *)(iVar4 + 4) + iVar9);
        iVar4 = *(int *)(DAT_00dd7f94 + 0xd0);
        uVar6 = uVar6 + 1;
        iVar9 = iVar9 + 0x24;
      } while (uVar6 < (uint)((*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0x24));
    }
    FUN_004fe670(0xdcf460);
    FUN_00517b70();
  }
  if (DAT_008b8270 != 0) {
    FUN_00452e60("pfx_map_params");
    FUN_00431320(&ppcStack_d4);
    FUN_00452ed0();
  }
LAB_005fca7b:
  piStack_d8 = (int *)0x0;
  FUN_004fce40(0xc0a00000,0x42c80000,auStack_da + -6,&piStack_d8);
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

