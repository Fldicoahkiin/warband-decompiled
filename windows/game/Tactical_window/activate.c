// Tactical_window::activate()  Windows 0x5e38c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005e38c0(int param_1)

{
  uint *puVar1;
  undefined *puVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  float10 extraout_ST0;
  undefined1 **ppuStack_1d0;
  undefined4 **ppuStack_1cc;
  undefined4 **ppuStack_1c8;
  undefined4 **ppuStack_1c4;
  char *pcStack_1bc;
  undefined4 **ppuStack_1b8;
  undefined4 *puStack_1b4;
  float *pfStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 uStack_188;
  float fStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  float local_138;
  undefined1 auStack_11c [28];
  undefined4 *apuStack_100 [10];
  undefined4 auStack_d8 [3];
  undefined1 auStack_cc [40];
  undefined1 auStack_a4 [8];
  undefined1 auStack_9c [8];
  undefined4 auStack_94 [37];
  
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  if ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.05) {
    FUN_005b5950();
  }
  FUN_0045c160(0x86c2a8);
  DAT_0087ab04 = 1;
  if (_DAT_00861524 < (float)_DAT_00a6f1e8) {
    _DAT_00861524 = (float)_DAT_00a6f1e8;
  }
  *(undefined4 *)(DAT_008b82a0 + 0x194e4) = 0xffffffff;
  if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
    FUN_0041b100();
  }
  if (DAT_00dd7d71 == '\0') {
    if (*(char *)(param_1 + 0x42d) != '\0') {
      iVar5 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar9 = FUN_0048b460();
      iVar5 = *(int *)(iVar5 + 0x270) + 0x23 + iVar9 * 2;
      local_138 = *(float *)(param_1 + 0x430);
      if (((int)local_138 < iVar5) && (-1 < (int)DAT_008b829c[0x25])) {
        fVar3 = (float)iVar5;
        local_138 = (*(float *)(*(int *)(DAT_008b829c[8] + ((uint)DAT_008b829c[0x25] >> 4) * 4) +
                                0x6000 + (DAT_008b829c[0x25] & 0xf) * 0x6200) + fVar3) -
                    (float)(int)local_138;
        FUN_0049ee40();
        *(float *)(*(int *)(DAT_008b829c[8] + ((uint)DAT_008b829c[0x25] >> 4) * 4) + 0x5ffc +
                  (DAT_008b829c[0x25] & 0xf) * 0x6200) = fVar3;
      }
      *(undefined1 *)(param_1 + 0x42d) = 0;
    }
  }
  else {
    if (-1 < (int)DAT_008b829c[0x25]) {
      FUN_00597060();
    }
    DAT_00dd7d71 = '\0';
  }
  puVar2 = (undefined *)(&DAT_008b84c8)[*(int *)(param_1 + 0x3f8) * 2];
  iVar5 = (&DAT_008b84cc)[*(int *)(param_1 + 0x3f8) * 2];
  *(undefined **)(param_1 + 0x400) = puVar2 + -10000000;
  *(uint *)(param_1 + 0x404) = iVar5 - (uint)(puVar2 < &DAT_00989680);
  *(undefined4 *)(param_1 + 0x408) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x414) = 0;
  *(undefined4 *)(param_1 + 0x40c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x420) = 0;
  *(undefined4 *)(param_1 + 0x424) = 0;
  *(undefined1 *)(param_1 + 0x42c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x418) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x41c) = 0xffffffff;
  DAT_00861520 = 0xffffffff;
  *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 0;
  *(undefined4 *)(param_1 + 0x218) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x21c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x220) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0x22c) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0x224) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x230) = 0xffffffff;
  *(undefined4 *)(DAT_008b82a0 + 0x1938c) = 0;
  iVar5 = FUN_00624936(0x380);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    FUN_00452e60();
    uVar6 = FUN_0054d270();
  }
  *(undefined4 *)(param_1 + 0x13c) = uVar6;
  if (iVar5 != 0) {
    FUN_00452ed0();
  }
  FUN_00456bf0();
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x74))();
  DAT_00870be0 = 1;
  if (DAT_0086c2ac == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = DAT_0086c2b4 - DAT_0086c2ac >> 2;
  }
  if ((uint)((int)DAT_0086c2b0 - DAT_0086c2ac >> 2) < uVar7) {
    *DAT_0086c2b0 = *(undefined4 *)(param_1 + 0x13c);
    DAT_0086c2b0 = DAT_0086c2b0 + 1;
  }
  else {
    FUN_00438900();
  }
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  puVar8 = (undefined4 *)FUN_00624936(0x378);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    FUN_00452e60();
    local_138 = (float)((uint)local_138 | 2);
    FUN_004593b0();
    *puVar8 = rglContainer_widget::vftable;
    FUN_00452e40(puVar8 + 0xb4);
    puVar8[0xd9] = 0;
    puVar8[0xda] = 0;
    puVar8[0xdb] = 0;
    FUN_00452fb0(puVar8 + 0xb4,auStack_94);
    puVar8[0xdc] = 0;
  }
  *(undefined4 **)(param_1 + 0x1a0) = puVar8;
  if (((uint)local_138 & 2) != 0) {
    FUN_00452ed0();
  }
  FUN_00452e60("game_ui_container");
  FUN_00457160();
  iVar5 = FUN_00624936(0x2d0);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x1a4) = uVar6;
  FUN_00452e60("game_ui_player");
  FUN_00457160();
  iVar5 = FUN_00624936(0x2d0);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x1a8) = uVar6;
  FUN_00452e60("game_ui_horse");
  FUN_00457160();
  FUN_00452e60();
  FUN_0043d1e0(auStack_94);
  iVar5 = FUN_0041c2b0();
  FUN_00452ed0();
  *(undefined4 *)(iVar5 + 0x32c) = 0x10;
  *(undefined1 *)(iVar5 + 0x375) = 0;
  (**(code **)(**(int **)(param_1 + 0x1a4) + 0x90))();
  FUN_00452e60();
  FUN_0043d1e0(auStack_9c);
  iVar5 = FUN_0041c2b0();
  FUN_00452ed0();
  *(undefined4 *)(iVar5 + 0x32c) = 0x10;
  *(undefined1 *)(iVar5 + 0x375) = 0;
  (**(code **)(**(int **)(param_1 + 0x1a8) + 0x90))();
  uStack_168 = 0x5e3e8c;
  iVar5 = FUN_00624936(0x2d0);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x1b4) = uVar6;
  FUN_00452e60("game_ui_player_health");
  FUN_00457160();
  iVar5 = FUN_00624936(0x2d0);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x1b8) = uVar6;
  FUN_00452e60("game_ui_horse_health");
  FUN_00457160();
  iVar5 = FUN_00624936(0x2d0);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x1bc) = uVar6;
  FUN_00452e60("game_ui_player_health");
  FUN_00457160();
  iVar5 = FUN_00624936(0x2d0);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x1c0) = uVar6;
  FUN_00452e60("game_ui_horse_health");
  FUN_00457160();
  uStack_168 = 0x5e3f9e;
  FUN_00452e60();
  uStack_168 = 0x5e3fb0;
  uVar6 = FUN_0043d1e0(auStack_a4);
  *(undefined4 *)(param_1 + 0x1f0) = uVar6;
  FUN_00452ed0();
  iVar9 = FUN_0041c2b0();
  uStack_168 = 0x5e3fdb;
  FUN_0045e470();
  *(undefined4 *)(iVar9 + 0x32c) = 4;
  *(undefined1 *)(iVar9 + 0x375) = 0;
  uVar7 = FUN_0041c2b0();
  uStack_168 = 0x5e4004;
  FUN_0045e470();
  *(undefined4 *)(uVar7 + 0x32c) = 4;
  *(undefined1 *)(uVar7 + 0x375) = 0;
  uVar6 = FUN_0041c2b0();
  *(undefined4 *)(param_1 + 0x1e8) = uVar6;
  uVar6 = FUN_0041c2b0();
  *(undefined4 *)(param_1 + 0x1ec) = uVar6;
  iVar5 = *(int *)(param_1 + 0x1e8);
  *(undefined1 *)(iVar5 + 0x375) = 0;
  *(undefined4 *)(iVar5 + 0x32c) = 8;
  iVar5 = *(int *)(param_1 + 0x1ec);
  *(undefined4 *)(iVar5 + 0x32c) = 8;
  *(undefined1 *)(iVar5 + 0x375) = 0;
  uStack_168 = 0;
  uStack_16c = 0x5e4077;
  (**(code **)(**(int **)(param_1 + 0x1b4) + 0x90))();
  uStack_16c = *(undefined4 *)(param_1 + 0x1ec);
  uStack_170 = 0;
  iStack_174 = 0x5e408f;
  (**(code **)(**(int **)(param_1 + 0x1b8) + 0x90))();
  uStack_178 = 0;
  uStack_17c = 0x5e40a1;
  iStack_174 = iVar9;
  (**(code **)(**(int **)(param_1 + 0x1bc) + 0x90))();
  fStack_180 = 0.0;
  uStack_17c = uVar7;
  (**(code **)(**(int **)(param_1 + 0x1c0) + 0x90))();
  uStack_188 = 0x5e40bd;
  iVar5 = FUN_00624936(0x2d0);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x1b0) = uVar6;
  FUN_00452e60("game_ui_ammo_status");
  FUN_00457160();
  iVar5 = FUN_00624936(0x378);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_0041c030();
  }
  *(undefined4 *)(param_1 + 0x1c4) = uVar6;
  uStack_188 = 0;
  (**(code **)(**(int **)(param_1 + 0x1b0) + 0x94))();
  uStack_190 = 0x5e413a;
  FUN_00452e60();
  iVar5 = 0;
  if (0 < DAT_02d5482c) {
    do {
      uStack_190 = 0x5e416a;
      cVar4 = FUN_00453140();
      if (cVar4 != '\0') goto LAB_005e4180;
      iVar5 = iVar5 + 1;
    } while (iVar5 < DAT_02d5482c);
  }
  iVar5 = -1;
LAB_005e4180:
  FUN_00452ed0();
  if (iVar5 < 0) {
    uStack_190 = 0x5e41a1;
    FUN_00452e60();
    uStack_190 = 0x5e41b3;
    FUN_0043d1e0(auStack_cc);
    uVar6 = FUN_0041c2b0();
    *(undefined4 *)(param_1 + 0x1cc) = uVar6;
    FUN_00452ed0();
  }
  else {
    uStack_190 = 0x5e41d9;
    uVar6 = FUN_00555be0();
    *(undefined4 *)(param_1 + 0x1cc) = uVar6;
  }
  uStack_16c = 0x3f000000;
  puStack_194 = &uStack_16c;
  uStack_168 = 0x3f000000;
  uStack_190 = 0;
  FUN_00444180();
  uStack_190 = 0x5e4212;
  iVar5 = FUN_00624936(0x2d0);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004593b0();
  }
  uStack_16c = 0x3e1bbd08;
  uStack_168 = 0x3db51105;
  *(undefined4 *)(param_1 + 0x1c8) = uVar6;
  uStack_190 = 0x5e424a;
  FUN_00456bf0();
  uStack_16c = 0x3d23d70b;
  uStack_168 = 0x3d4ccccd;
  uStack_190 = 0x5e4270;
  (**(code **)(**(int **)(param_1 + 0x1c8) + 0x74))();
  uStack_190 = *(undefined4 *)(param_1 + 0x1cc);
  puStack_194 = (undefined4 *)0x0;
  (**(code **)(**(int **)(param_1 + 0x1c8) + 0x94))();
  (**(code **)(**(int **)(param_1 + 0x1c8) + 0xd8))();
  iVar5 = FUN_00624936(0x2d0);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x1ac) = uVar6;
  FUN_00452e60("game_ui_shield_status");
  FUN_00457160();
  puVar8 = (undefined4 *)FUN_00624936(0x378);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    FUN_00452e60();
    uStack_17c = uStack_17c | 4;
    FUN_004593b0();
    *puVar8 = rglContainer_widget::vftable;
    FUN_00452e40(puVar8 + 0xb4);
    puVar8[0xd9] = 0;
    puVar8[0xda] = 0;
    puVar8[0xdb] = 0;
    FUN_00452fb0(puVar8 + 0xb4,auStack_d8);
    puVar8[0xdc] = 0;
  }
  *(undefined4 **)(param_1 + 500) = puVar8;
  if ((uStack_17c & 4) != 0) {
    FUN_00452ed0();
  }
  iVar5 = *(int *)(param_1 + 0x13c);
  iVar9 = *(int *)(iVar5 + 0x364);
  if (iVar9 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(iVar5 + 0x36c) - iVar9 >> 2;
  }
  puVar8 = *(undefined4 **)(iVar5 + 0x368);
  if ((uint)((int)puVar8 - iVar9 >> 2) < uVar7) {
    *puVar8 = *(undefined4 *)(param_1 + 500);
    *(undefined4 **)(iVar5 + 0x368) = puVar8 + 1;
  }
  else {
    FUN_00438900();
  }
  FUN_00452e60("game_ui_orders_container");
  FUN_00457160();
  iVar5 = 0;
  puVar8 = (undefined4 *)(param_1 + 0x1f8);
  do {
    iVar9 = iVar5;
    FUN_00452e60();
    FUN_00452e60();
    puStack_1ac = *(undefined4 **)(param_1 + 500);
    puStack_1a8 = auStack_d8;
    fStack_180 = 0.16 - (float)iVar9 * 0.03;
    pfStack_1b0 = (float *)0x5e4456;
    uVar6 = FUN_005c46f0();
    *puVar8 = uVar6;
    FUN_00452ed0();
    FUN_00452ed0();
    (**(code **)(*(int *)*puVar8 + 0xd8))();
    iVar5 = iVar5 + 1;
    puVar8 = puVar8 + 1;
  } while (iVar5 < 8);
  (**(code **)(**(int **)(param_1 + 500) + 0xd8))();
  if (*(char *)((int)DAT_008b829c + 0xbd31) != '\0') {
    if (DAT_00a6f264 == 0) {
      iVar5 = FUN_00624936(0x2d0);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_004593b0();
      }
      *(int *)(param_1 + 0x1d0) = iVar5;
      *(undefined4 *)(iVar5 + 0x19c) = 0x42c80000;
      *(undefined4 *)(iVar5 + 0x1a0) = 0x42c80000;
      uStack_178 = 0;
      iVar5 = *(int *)(param_1 + 0x1d0);
      iStack_174 = 0;
      *(undefined4 *)(iVar5 + 0x1ac) = 0;
      *(undefined4 *)(iVar5 + 0x1b0) = 0;
      FUN_00452e60();
      (**(code **)(**(int **)(param_1 + 0x1d0) + 200))();
      FUN_00452ed0();
      (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
      *(undefined4 *)(param_1 + 0x1dc) = 0;
      puStack_1a8 = (undefined4 *)0x5e478b;
      iVar5 = FUN_00624936(0x2d0);
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_004593b0();
      }
      *(undefined4 *)(param_1 + 0x1d4) = uVar6;
      puStack_1a8 = (undefined4 *)0x5e47b7;
      FUN_00456bf0();
      puStack_1a8 = (undefined4 *)0x5e47d0;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 0x74))();
      puStack_1a8 = (undefined4 *)(*(int *)(param_1 + 0x1d0) + 0x290);
      puStack_1ac = (undefined4 *)0x5e47ea;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 0x7c))();
      puStack_1ac = (undefined4 *)(*(int *)(param_1 + 0x1d0) + 0x29c);
      pfStack_1b0 = (float *)0x5e4806;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 0x84))();
      uStack_190 = 0xff000000;
      pfStack_1b0 = (float *)&uStack_190;
      puStack_1b4 = (undefined4 *)0x5e4824;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 0xc0))();
      puStack_1b4 = (undefined4 *)&DAT_007c52f8;
      ppuStack_1b8 = (undefined4 **)0x5e4832;
      FUN_00452e60();
      puStack_1b4 = (undefined4 *)(auStack_11c + -0x68);
      ppuStack_1b8 = &puStack_194;
      pcStack_1bc = (char *)0x5e484c;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 200))();
      pcStack_1bc = "9\x1d";
      FUN_00452ed0();
      if (DAT_0086c100 == 0) {
        pcStack_1bc = "ui_font_background";
        FUN_00452e60();
        pcStack_1bc = auStack_11c + -0x70;
        DAT_0086c100 = FUN_0043d050();
        pcStack_1bc = (char *)0x5e4888;
        FUN_00452ed0();
      }
      *(int *)(*(int *)(*(int *)(param_1 + 0x1d4) + 0x1d8) + 0x134) = DAT_0086c100;
      pcStack_1bc = *(char **)(param_1 + 0x1d4);
      (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
      puStack_1a8 = (undefined4 *)0x0;
      puStack_1ac = (undefined4 *)0xbf800000;
      ppuStack_1c4 = (undefined4 **)0x5e48df;
      FUN_00452e60();
      ppuStack_1c4 = (undefined4 **)0x5e48ed;
      FUN_00452e60();
      ppuStack_1c4 = &puStack_1a8;
      ppuStack_1c8 = &puStack_1ac;
      ppuStack_1cc = (undefined4 **)((int)register0x00000010 + -0x1a4);
    }
    else {
      iVar5 = FUN_00624936(0x2d0);
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_004593b0();
      }
      *(undefined4 *)(param_1 + 0x1d0) = uVar6;
      FUN_00452e60("game_ui_gold");
      FUN_00457160();
      FUN_00452e60();
      (**(code **)(**(int **)(param_1 + 0x1d0) + 200))();
      FUN_00452ed0();
      (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
      *(undefined4 *)(param_1 + 0x1dc) = 0;
      puStack_1a8 = (undefined4 *)0x5e4558;
      iVar5 = FUN_00624936(0x2d0);
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_004593b0();
      }
      *(undefined4 *)(param_1 + 0x1d4) = uVar6;
      puStack_1a8 = (undefined4 *)0x5e4584;
      FUN_00456bf0();
      puStack_1a8 = (undefined4 *)0x5e459d;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 0x74))();
      puStack_1a8 = (undefined4 *)(*(int *)(param_1 + 0x1d0) + 0x290);
      puStack_1ac = (undefined4 *)0x5e45b7;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 0x7c))();
      puStack_1ac = (undefined4 *)(*(int *)(param_1 + 0x1d0) + 0x29c);
      pfStack_1b0 = (float *)0x5e45d3;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 0x84))();
      pfStack_1b0 = (float *)(auStack_11c + -0x7c);
      puStack_1b4 = (undefined4 *)0x5e45f1;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 0xc0))();
      puStack_1b4 = (undefined4 *)&DAT_007c52f8;
      ppuStack_1b8 = (undefined4 **)0x5e45ff;
      FUN_00452e60();
      puStack_1b4 = (undefined4 *)(auStack_11c + -0x68);
      ppuStack_1b8 = &puStack_194;
      pcStack_1bc = (char *)0x5e4619;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 200))();
      pcStack_1bc = "9\x1d";
      FUN_00452ed0();
      if (DAT_0086c100 == 0) {
        pcStack_1bc = "ui_font_background";
        FUN_00452e60();
        pcStack_1bc = auStack_11c + -0x70;
        DAT_0086c100 = FUN_0043d050();
        pcStack_1bc = (char *)0x5e4655;
        FUN_00452ed0();
      }
      *(int *)(*(int *)(*(int *)(param_1 + 0x1d4) + 0x1d8) + 0x134) = DAT_0086c100;
      pcStack_1bc = *(char **)(param_1 + 0x1d4);
      (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
      puStack_1a8 = (undefined4 *)0x0;
      puStack_1ac = (undefined4 *)0x0;
      ppuStack_1c4 = (undefined4 **)0x5e46ac;
      FUN_00452e60();
      ppuStack_1c4 = (undefined4 **)0x5e46ba;
      FUN_00452e60();
      ppuStack_1c4 = &puStack_1ac;
      ppuStack_1c8 = (undefined4 **)((int)register0x00000010 + -0x1a4);
      ppuStack_1cc = (undefined4 **)((int)register0x00000010 + -0x1a0);
    }
    ppuStack_1d0 = (undefined1 **)apuStack_100;
    uVar6 = FUN_005bec30(*(undefined4 *)(param_1 + 0x13c),&uStack_190);
    *(undefined4 *)(param_1 + 0x1d8) = uVar6;
    FUN_00452ed0();
    FUN_00452ed0();
    puStack_1a8 = (undefined4 *)0xbf800000;
    puStack_1ac = (undefined4 *)0xbf800000;
    ppuStack_1c4 = (undefined4 **)0x5e495d;
    FUN_00452e60();
    ppuStack_1c4 = (undefined4 **)0x5e496b;
    FUN_00452e60();
    ppuStack_1c4 = &puStack_1a8;
    ppuStack_1c8 = &puStack_1ac;
    ppuStack_1cc = apuStack_100;
    ppuStack_1d0 = (undefined1 **)&uStack_190;
    uVar6 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c));
    *(undefined4 *)(param_1 + 0x15c) = uVar6;
    FUN_00452ed0();
    FUN_00452ed0();
    ppuStack_1c4 = (undefined4 **)0x5e49bb;
    iVar5 = FUN_00624936(0x2d0);
    if (iVar5 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_004593b0();
    }
    *(undefined4 *)(param_1 + 0x160) = uVar6;
    ppuStack_1c4 = (undefined4 **)0x5e49e7;
    FUN_00456bf0();
    ppuStack_1c4 = (undefined4 **)0x5e4a00;
    (**(code **)(**(int **)(param_1 + 0x160) + 0x74))();
    ppuStack_1c4 = (undefined4 **)(*(int *)(param_1 + 0x15c) + 0x290);
    ppuStack_1c8 = (undefined4 **)0x5e4a1a;
    (**(code **)(**(int **)(param_1 + 0x160) + 0x7c))();
    ppuStack_1c8 = (undefined4 **)(*(int *)(param_1 + 0x15c) + 0x29c);
    ppuStack_1cc = (undefined4 **)0x5e4a36;
    (**(code **)(**(int **)(param_1 + 0x160) + 0x84))();
    puStack_1ac = (undefined4 *)0xff000000;
    ppuStack_1cc = &puStack_1ac;
    ppuStack_1d0 = (undefined1 **)0x5e4a4f;
    (**(code **)(**(int **)(param_1 + 0x160) + 0xc0))();
    ppuStack_1d0 = (undefined1 **)&DAT_007c0dd8;
    FUN_00452e60();
    ppuStack_1d0 = (undefined1 **)((int)register0x00000010 + -0x1a0);
    (**(code **)(**(int **)(param_1 + 0x160) + 200))(&pfStack_1b0);
    FUN_00452ed0();
    if (DAT_0086c100 == 0) {
      FUN_00452e60("ui_font_background");
      DAT_0086c100 = FUN_0043d050(&puStack_1a8);
      FUN_00452ed0();
    }
    *(int *)(*(int *)(*(int *)(param_1 + 0x160) + 0x1d8) + 0x134) = DAT_0086c100;
    (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(*(undefined4 *)(param_1 + 0x160));
    pcStack_1bc = (char *)0x0;
    ppuStack_1c4 = (undefined4 **)0xbf800000;
    ppuStack_1c8 = (undefined4 **)0xbf800000;
    FUN_00452e60(&DAT_007c0dd8);
    FUN_00452e60("game_ui_watching");
    uVar6 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),&puStack_1ac,auStack_11c,&ppuStack_1c8,
                         &ppuStack_1c4,&pcStack_1bc);
    *(undefined4 *)(param_1 + 0x168) = uVar6;
    FUN_00452ed0();
    FUN_00452ed0();
    iVar5 = FUN_00624936(0x2d0);
    if (iVar5 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_004593b0();
    }
    *(undefined4 *)(param_1 + 0x16c) = uVar6;
    FUN_00456bf0(*(int *)(param_1 + 0x168) + 0x1a4);
    (**(code **)(**(int **)(param_1 + 0x16c) + 0x74))(*(int *)(param_1 + 0x168) + 0x1ac);
    (**(code **)(**(int **)(param_1 + 0x16c) + 0x7c))(*(int *)(param_1 + 0x168) + 0x290);
    (**(code **)(**(int **)(param_1 + 0x16c) + 0x84))(*(int *)(param_1 + 0x168) + 0x29c);
    ppuStack_1c8 = (undefined4 **)0xff000000;
    (**(code **)(**(int **)(param_1 + 0x16c) + 0xc0))(&ppuStack_1c8);
    FUN_00452e60(&DAT_007c0dd8);
    (**(code **)(**(int **)(param_1 + 0x16c) + 200))(&ppuStack_1cc,&pcStack_1bc);
    FUN_00452ed0();
    if (DAT_0086c100 == 0) {
      FUN_00452e60("ui_font_background");
      DAT_0086c100 = FUN_0043d050(&ppuStack_1c4);
      FUN_00452ed0();
    }
    *(int *)(*(int *)(*(int *)(param_1 + 0x16c) + 0x1d8) + 0x134) = DAT_0086c100;
    (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(*(undefined4 *)(param_1 + 0x16c));
  }
  iVar5 = FUN_00624936(0x2d0);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x198) = uVar6;
  FUN_00452e60("game_ui_ammo");
  FUN_00457160();
  FUN_00452e60();
  (**(code **)(**(int **)(param_1 + 0x198) + 200))();
  FUN_00452ed0();
  if (DAT_0086c0f8 == 0) {
    FUN_00452e60();
    DAT_0086c0f8 = FUN_0043d050();
    FUN_00452ed0();
  }
  *(int *)(*(int *)(*(int *)(param_1 + 0x198) + 0x1d8) + 0x134) = DAT_0086c0f8;
  iVar5 = FUN_00624936(0x2d0);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x19c) = uVar6;
  FUN_00456bf0();
  (**(code **)(**(int **)(param_1 + 0x19c) + 0x74))();
  puStack_1a8 = (undefined4 *)0x5e4dbb;
  (**(code **)(**(int **)(param_1 + 0x19c) + 0x7c))();
  puStack_1a8 = (undefined4 *)(*(int *)(param_1 + 0x198) + 0x29c);
  puStack_1ac = (undefined4 *)0x5e4dd8;
  (**(code **)(**(int **)(param_1 + 0x19c) + 0x84))();
  puStack_1ac = (undefined4 *)(auStack_11c + -0x70);
  pfStack_1b0 = (float *)0x5e4df1;
  (**(code **)(**(int **)(param_1 + 0x19c) + 0xc0))();
  pfStack_1b0 = (float *)&DAT_007c52f8;
  puStack_1b4 = (undefined4 *)0x5e4dff;
  FUN_00452e60();
  pfStack_1b0 = &fStack_180;
  puStack_1b4 = &uStack_190;
  ppuStack_1b8 = (undefined4 **)0x5e4e19;
  (**(code **)(**(int **)(param_1 + 0x19c) + 200))();
  ppuStack_1b8 = (undefined4 **)0x5e4e22;
  FUN_00452ed0();
  if (DAT_0086c100 == 0) {
    ppuStack_1b8 = (undefined4 **)0x7c4a6c;
    pcStack_1bc = (char *)0x5e4e38;
    FUN_00452e60();
    ppuStack_1b8 = (undefined4 **)&uStack_188;
    pcStack_1bc = (char *)0x5e4e47;
    DAT_0086c100 = FUN_0043d050();
    ppuStack_1b8 = (undefined4 **)0x5e4e55;
    FUN_00452ed0();
  }
  *(int *)(*(int *)(*(int *)(param_1 + 0x19c) + 0x1d8) + 0x134) = DAT_0086c100;
  ppuStack_1b8 = (undefined4 **)0x5e4e7d;
  (**(code **)(**(int **)(param_1 + 0x198) + 0xd8))();
  ppuStack_1b8 = (undefined4 **)0x5e4e8d;
  (**(code **)(**(int **)(param_1 + 0x19c) + 0xd8))();
  ppuStack_1b8 = *(undefined4 ***)(param_1 + 0x1bc);
  pcStack_1bc = (char *)0x5e4ea4;
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))();
  pcStack_1bc = *(char **)(param_1 + 0x1c0);
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))();
  ppuStack_1c4 = (undefined4 **)0x5e4ed2;
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))();
  ppuStack_1c4 = *(undefined4 ***)(param_1 + 0x1b8);
  ppuStack_1c8 = (undefined4 **)0x5e4ee9;
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))();
  ppuStack_1c8 = *(undefined4 ***)(param_1 + 0x1a4);
  ppuStack_1cc = (undefined4 **)0x5e4f00;
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))();
  ppuStack_1cc = *(undefined4 ***)(param_1 + 0x1a8);
  ppuStack_1d0 = (undefined1 **)0x5e4f17;
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))();
  ppuStack_1d0 = *(undefined1 ***)(param_1 + 0x1ac);
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))();
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))(*(undefined4 *)(param_1 + 0x1b0));
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))(*(undefined4 *)(param_1 + 0x198));
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))(*(undefined4 *)(param_1 + 0x19c));
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))(*(undefined4 *)(param_1 + 0x1c8));
  ppuStack_1c4 = *(undefined4 ***)(param_1 + 0x1a0);
  iVar5 = *(int *)(param_1 + 0x13c);
  iVar9 = *(int *)(iVar5 + 0x364);
  if (iVar9 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(iVar5 + 0x36c) - iVar9 >> 2;
  }
  puVar8 = *(undefined4 **)(iVar5 + 0x368);
  if ((uint)((int)puVar8 - iVar9 >> 2) < uVar7) {
    *puVar8 = ppuStack_1c4;
    *(undefined4 **)(iVar5 + 0x368) = puVar8 + 1;
  }
  else {
    FUN_00438900(puVar8,1,&ppuStack_1c4);
  }
  piVar10 = (int *)FUN_005c6000(*(undefined4 *)(param_1 + 0x13c),0x3e99999a,0x3e99999a,0x3ecccccd,
                                0x3cf5c28f);
  *(int **)(param_1 + 0x174) = piVar10;
  (**(code **)(*piVar10 + 0x48))(0);
  (**(code **)(**(int **)(param_1 + 0x174) + 0xd8))();
  piVar10 = (int *)FUN_005c6000(*(undefined4 *)(param_1 + 0x13c),0x3e99999a,0x3e99999a,0x3ecccccd,
                                0x3cf5c28f);
  *(int **)(param_1 + 0x178) = piVar10;
  (**(code **)(*piVar10 + 0x48))(0);
  (**(code **)(**(int **)(param_1 + 0x178) + 0xd8))();
  _DAT_01d9a1bc = 0xbf800000;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  iVar5 = *(int *)(DAT_008b82a0 + 0x19388);
  if (iVar5 != 0) {
    if (*(char *)((int)DAT_008b829c + 0xbd31) == '\0') {
LAB_005e50d3:
      if (iVar5 != 3) {
LAB_005e50e1:
        *(undefined4 *)(DAT_008b82a0 + 0x19388) = 0;
        goto LAB_005e50e7;
      }
    }
    else if ((iVar5 != 1) && (iVar5 != 2)) {
      if (*(char *)((int)DAT_008b829c + 0xbd31) == '\0') goto LAB_005e50d3;
      goto LAB_005e50e1;
    }
    FUN_005a03b0();
  }
LAB_005e50e7:
  iVar5 = FUN_00624936(0x588);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_005dcb10();
  }
  *(int *)(param_1 + 0x150) = iVar5;
  ppuStack_1cc = (undefined4 **)0x0;
  ppuStack_1c8 = (undefined4 **)0x0;
  *(undefined4 *)(iVar5 + 0x2d0) = *DAT_008b829c;
  FUN_00456bf0(&ppuStack_1cc);
  ppuStack_1cc = (undefined4 **)0x3f800000;
  ppuStack_1c8 = (undefined4 **)0x3f400000;
  (**(code **)(**(int **)(param_1 + 0x150) + 0x74))(&ppuStack_1cc);
  if (DAT_00861910 != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x150) + 0x584) = 1;
  }
  puVar1 = (uint *)(*(int *)(param_1 + 0x150) + 0x4b0);
  *puVar1 = *puVar1 | 0x100;
  *(undefined4 *)(*(int *)(param_1 + 0x150) + 0x4b4) = 0;
  *(undefined4 *)(param_1 + 0x354) = 0x3fdf66f3;
  pcVar11 = (char *)(param_1 + 0x234);
  *(undefined4 *)(param_1 + 0x34c) = 0x3dcccccd;
  *pcVar11 = '\x01';
  *(undefined4 *)(param_1 + 0x350) = 0x44480000;
  FUN_0062a2a0();
  ppuStack_1d0 = (undefined1 **)(float)extraout_ST0;
  *(float *)(param_1 + 0x33c) = (float)ppuStack_1d0 * -0.1;
  *(float *)(param_1 + 0x340) = (float)ppuStack_1d0 * 0.1;
  *(float *)(param_1 + 0x348) = (float)ppuStack_1d0 * -0.1 * 0.75;
  *(float *)(param_1 + 0x344) = (float)ppuStack_1d0 * 0.1 * 0.75;
  FUN_00417b70(pcVar11);
  puVar8 = (undefined4 *)(*(int *)(param_1 + 0x150) + 0x34c);
  for (iVar5 = 0x4a; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    puVar8 = puVar8 + 1;
  }
  iVar5 = *(int *)(param_1 + 0x13c);
  iVar9 = *(int *)(iVar5 + 0x364);
  ppuStack_1d0 = *(undefined1 ***)(param_1 + 0x150);
  if (iVar9 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(iVar5 + 0x36c) - iVar9 >> 2;
  }
  puVar8 = *(undefined4 **)(iVar5 + 0x368);
  if ((uint)((int)puVar8 - iVar9 >> 2) < uVar7) {
    *puVar8 = ppuStack_1d0;
    *(undefined4 **)(iVar5 + 0x368) = puVar8 + 1;
  }
  else {
    FUN_00438900(puVar8,1,&ppuStack_1d0);
  }
  FUN_005d9ee0();
  uVar7 = DAT_008b829c[0x25];
  if ((int)uVar7 < 0) {
LAB_005e5333:
    *(undefined4 *)(param_1 + 0x3c8) = 0;
    uVar6 = 0x3fcccccd;
  }
  else {
    if (-1 < *(int *)(*(int *)(DAT_008b829c[8] + (uVar7 >> 4) * 4) + 0x114 + (uVar7 & 0xf) * 0x6200)
       ) {
      *(undefined4 *)(param_1 + 0x3c8) = 0x3dcccccd;
      uVar7 = *(uint *)(*(int *)(DAT_008b829c[8] + ((uint)DAT_008b829c[0x25] >> 4) * 4) + 0x114 +
                       (DAT_008b829c[0x25] & 0xf) * 0x6200);
      *(float *)(param_1 + 0x3cc) =
           *(float *)(*(int *)(DAT_008b829c[8] + (uVar7 >> 4) * 4) + 0x288 + (uVar7 & 0xf) * 0x6200)
           * 1.35 + 1.0;
      goto LAB_005e5347;
    }
    if (((int)uVar7 < 0) ||
       (*(char *)(*(int *)(DAT_008b829c[8] + (uVar7 >> 4) * 4) + 300 + (uVar7 & 0xf) * 0x6200) ==
        '\0')) goto LAB_005e5333;
    *(undefined4 *)(param_1 + 0x3c8) = 0;
    uVar6 = 0x3f8ccccd;
  }
  *(undefined4 *)(param_1 + 0x3cc) = uVar6;
LAB_005e5347:
  uVar6 = 0;
  *(undefined4 *)(param_1 + 0x3b4) = 0;
  *(undefined4 *)(param_1 + 0x3b8) = 0;
  uVar7 = DAT_008b829c[0x25];
  if (((-1 < (int)uVar7) && ((int)uVar7 < (int)DAT_008b829c[2])) &&
     (*(int *)(*(int *)(DAT_008b829c[8] + (uVar7 >> 4) * 4) + 4 + (uVar7 & 0xf) * 0x6200) != 0)) {
    uVar6 = *(undefined4 *)
             (*(int *)(DAT_008b829c[8] + (uVar7 >> 4) * 4) + 0x20 + (uVar7 & 0xf) * 0x6200);
  }
  *(undefined4 *)(param_1 + 0x3ac) = uVar6;
  FUN_005d7b40(0x3a83126f);
  if (-1 < (int)DAT_008b829c[0x25]) {
    FUN_004ca190();
    if (*(int *)(DAT_008b82a0 + 0x140d4) == 0) {
      FUN_004a47a0();
    }
    else {
      FUN_004a4870();
    }
  }
  piVar10 = (int *)(DAT_008b829c[0x2dfe] * 0x1d8 + 0x1cc + DAT_008b8594);
  iVar5 = 0;
  if (0 < *piVar10) {
    do {
      FUN_00488440(0xffffffe8);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *piVar10);
  }
  cVar4 = FUN_004162d0();
  if (cVar4 != '\0') {
    FUN_005a48f0();
    FUN_00445ec0(param_1 + 0x39c);
  }
  return;
}

