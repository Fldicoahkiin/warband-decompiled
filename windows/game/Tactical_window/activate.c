// Tactical_window::activate()  Windows 0x5e38c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005e38c0(int param_1)

{
  uint *puVar1;
  undefined *puVar2;
  char **ppcVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  undefined4 *puVar12;
  float10 fVar13;
  char ***pppcStack_1d0;
  char ***pppcStack_1cc;
  char ***pppcStack_1c8;
  char ***pppcStack_1c4;
  char ***pppcStack_1c0;
  char **ppcStack_1bc;
  undefined4 **ppuStack_1b8;
  char ***pppcStack_1b4;
  char ***pppcStack_1b0;
  char **ppcStack_1ac;
  char **ppcStack_1a8;
  char **ppcStack_1a4;
  char **ppcStack_1a0;
  char **ppcStack_19c;
  char **ppcStack_198;
  undefined4 *puStack_194;
  char **ppcStack_190;
  char *pcStack_18c;
  undefined4 uStack_188;
  char *pcStack_184;
  char **ppcStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  char *pcStack_170;
  undefined4 uStack_16c;
  char *pcStack_168;
  char *pcStack_164;
  undefined4 uStack_160;
  float *pfStack_15c;
  undefined4 *puStack_158;
  float *pfStack_154;
  float *pfStack_150;
  float local_13c;
  float local_138;
  uint local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined1 auStack_11c [28];
  char **appcStack_100 [10];
  char *apcStack_d8 [3];
  char acStack_cc [40];
  undefined1 auStack_a4 [8];
  undefined1 auStack_9c [8];
  undefined1 auStack_94 [4];
  undefined1 local_90 [144];
  
  local_134 = 0;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  local_13c = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  if (local_13c < 0.05) {
    pfStack_150 = (float *)0x5e391f;
    FUN_005b5950();
  }
  pfStack_150 = (float *)0x5e3929;
  FUN_0045c160();
  local_13c = (float)_DAT_00a6f1e8;
  DAT_0087ab04 = 1;
  if (_DAT_00861524 < local_13c) {
    _DAT_00861524 = local_13c;
  }
  *(undefined4 *)(DAT_008b82a0 + 0x194e4) = 0xffffffff;
  pfStack_150 = *(float **)(DAT_008b82a0 + 0x194f0);
  pfStack_154 = *(float **)(DAT_008b82a0 + 0x194ec);
  if ((int)pfStack_150 - (int)pfStack_154 >> 2 != 0) {
    puStack_158 = &local_130;
    pfStack_15c = (float *)0x5e3995;
    FUN_0041b100();
  }
  if (DAT_00dd7d71 == '\0') {
    if (*(char *)(param_1 + 0x42d) != '\0') {
      iVar5 = *(int *)(DAT_008b82a0 + 0x140f0);
      pfStack_150 = (float *)0x24;
      pfStack_154 = (float *)0x5e39f2;
      iVar9 = FUN_0048b460();
      local_13c = (float)(*(int *)(iVar5 + 0x270) + 0x23 + iVar9 * 2);
      local_138 = *(float *)(param_1 + 0x430);
      if (((int)local_138 < (int)local_13c) && (-1 < (int)DAT_008b829c[0x25])) {
        local_13c = (float)(int)local_13c;
        pfStack_150 = &local_138;
        local_138 = (*(float *)(*(int *)(DAT_008b829c[8] + ((uint)DAT_008b829c[0x25] >> 4) * 4) +
                                0x6000 + (DAT_008b829c[0x25] & 0xf) * 0x6200) + local_13c) -
                    (float)(int)local_138;
        pfStack_154 = (float *)0x5e3a7d;
        FUN_0049ee40();
        *(float *)(*(int *)(DAT_008b829c[8] + ((uint)DAT_008b829c[0x25] >> 4) * 4) + 0x5ffc +
                  (DAT_008b829c[0x25] & 0xf) * 0x6200) = local_13c;
      }
      *(undefined1 *)(param_1 + 0x42d) = 0;
    }
  }
  else {
    uVar7 = DAT_008b829c[0x25];
    if (-1 < (int)uVar7) {
      pfStack_150 = (float *)((uVar7 & 0xf) * 0x6200 + *(int *)(DAT_008b829c[8] + (uVar7 >> 4) * 4))
      ;
      pfStack_154 = (float *)0x5e39c7;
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
  pfStack_150 = (float *)0x380;
  *(undefined4 *)(DAT_008b82a0 + 0x1938c) = 0;
  pfStack_154 = (float *)0x5e3b74;
  iVar5 = FUN_00624936();
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    pfStack_150 = (float *)0x81d9d4;
    pfStack_154 = (float *)0x5e3b8e;
    FUN_00452e60();
    pfStack_150 = (float *)0x0;
    pfStack_154 = (float *)local_90;
    local_134 = 1;
    puStack_158 = (undefined4 *)0x5e3ba6;
    uVar6 = FUN_0054d270();
  }
  *(undefined4 *)(param_1 + 0x13c) = uVar6;
  if ((local_134 & 1) != 0) {
    local_134 = local_134 & 0xfffffffe;
    pfStack_150 = (float *)0x5e3bc8;
    FUN_00452ed0();
  }
  pfStack_150 = (float *)&local_130;
  local_130 = 0;
  local_12c = 0;
  pfStack_154 = (float *)0x5e3be2;
  FUN_00456bf0();
  local_130 = 0x3f800000;
  pfStack_150 = (float *)&local_130;
  local_12c = 0x3f400000;
  pfStack_154 = (float *)0x5e3c04;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x74))();
  local_13c = *(float *)(param_1 + 0x13c);
  DAT_00870be0 = 1;
  if (DAT_0086c2ac == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = DAT_0086c2b4 - DAT_0086c2ac >> 2;
  }
  if ((uint)((int)DAT_0086c2b0 - DAT_0086c2ac >> 2) < uVar7) {
    *DAT_0086c2b0 = local_13c;
    DAT_0086c2b0 = DAT_0086c2b0 + 1;
  }
  else {
    pfStack_154 = &local_13c;
    puStack_158 = (undefined4 *)0x1;
    pfStack_15c = DAT_0086c2b0;
    uStack_160 = 0x5e3c5e;
    FUN_00438900();
  }
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  pfStack_154 = (float *)0x378;
  *(undefined4 *)(param_1 + 0x194) = 0;
  puStack_158 = (undefined4 *)0x5e3ca6;
  puVar8 = (undefined4 *)FUN_00624936();
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    pfStack_154 = (float *)0x81d9c0;
    puStack_158 = (undefined4 *)0x5e3cc0;
    FUN_00452e60();
    local_138 = (float)((uint)local_138 | 2);
    pfStack_154 = (float *)0x5e3ccc;
    FUN_004593b0();
    *puVar8 = rglContainer_widget::vftable;
    pfStack_154 = (float *)0x5e3cdf;
    FUN_00452e40();
    pfStack_154 = (float *)auStack_94;
    puVar8[0xd9] = 0;
    puVar8[0xda] = 0;
    puVar8[0xdb] = 0;
    puStack_158 = (undefined4 *)0x5e3d00;
    FUN_00452fb0();
    puVar8[0xdc] = 0;
  }
  *(undefined4 **)(param_1 + 0x1a0) = puVar8;
  if (((uint)local_138 & 2) != 0) {
    local_138 = (float)((uint)local_138 & 0xfffffffd);
    pfStack_154 = (float *)0x5e3d2a;
    FUN_00452ed0();
  }
  FUN_00452e60("game_ui_container");
  FUN_00457160();
  iVar5 = FUN_00624936(0x2d0);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    pfStack_154 = (float *)0x5e3d62;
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
    pfStack_154 = (float *)0x5e3da4;
    uVar6 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x1a8) = uVar6;
  FUN_00452e60("game_ui_horse");
  FUN_00457160();
  pfStack_154 = (float *)0x81d970;
  puStack_158 = (undefined4 *)0x5e3de2;
  FUN_00452e60();
  pfStack_154 = (float *)auStack_94;
  puStack_158 = (undefined4 *)0x5e3df4;
  FUN_0043d1e0();
  pfStack_154 = (float *)0x5e3dfb;
  iVar5 = FUN_0041c2b0();
  pfStack_154 = (float *)0x5e3e09;
  FUN_00452ed0();
  *(undefined4 *)(iVar5 + 0x32c) = 0x10;
  *(undefined1 *)(iVar5 + 0x375) = 0;
  puStack_158 = (undefined4 *)0x0;
  pfStack_15c = (float *)0x5e3e2c;
  pfStack_154 = (float *)iVar5;
  (**(code **)(**(int **)(param_1 + 0x1a4) + 0x90))();
  pfStack_15c = (float *)0x81d958;
  uStack_160 = 0x5e3e3d;
  FUN_00452e60();
  pfStack_15c = (float *)auStack_9c;
  uStack_160 = 0x5e3e4f;
  FUN_0043d1e0();
  pfStack_15c = (float *)0x5e3e56;
  iVar5 = FUN_0041c2b0();
  pfStack_15c = (float *)0x5e3e64;
  FUN_00452ed0();
  *(undefined4 *)(iVar5 + 0x32c) = 0x10;
  *(undefined1 *)(iVar5 + 0x375) = 0;
  uStack_160 = 0;
  pcStack_164 = (char *)0x5e3e82;
  pfStack_15c = (float *)iVar5;
  (**(code **)(**(int **)(param_1 + 0x1a8) + 0x90))();
  pcStack_164 = (char *)0x2d0;
  pcStack_168 = (char *)0x5e3e8c;
  iVar5 = FUN_00624936();
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    pcStack_164 = (char *)0x5e3e9a;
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
    pcStack_164 = (char *)0x5e3edc;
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
    pcStack_164 = (char *)0x5e3f1e;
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
    pcStack_164 = (char *)0x5e3f60;
    uVar6 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x1c0) = uVar6;
  FUN_00452e60("game_ui_horse_health");
  FUN_00457160();
  pcStack_164 = "status_health_bar";
  pcStack_168 = (char *)0x5e3f9e;
  FUN_00452e60();
  pcStack_164 = auStack_a4;
  pcStack_168 = (char *)0x5e3fb0;
  uVar6 = FUN_0043d1e0();
  *(undefined4 *)(param_1 + 0x1f0) = uVar6;
  pcStack_164 = (char *)0x5e3fc2;
  FUN_00452ed0();
  pcStack_164 = (char *)0x5e3fcd;
  iVar9 = FUN_0041c2b0();
  pcStack_164 = (char *)0xff000000;
  pcStack_168 = (char *)0x5e3fdb;
  FUN_0045e470();
  *(undefined4 *)(iVar9 + 0x32c) = 4;
  *(undefined1 *)(iVar9 + 0x375) = 0;
  pcStack_164 = (char *)0x5e3ff6;
  uVar7 = FUN_0041c2b0();
  pcStack_164 = (char *)0xff000000;
  pcStack_168 = (char *)0x5e4004;
  FUN_0045e470();
  *(undefined4 *)(uVar7 + 0x32c) = 4;
  *(undefined1 *)(uVar7 + 0x375) = 0;
  pcStack_164 = (char *)0x5e401f;
  uVar6 = FUN_0041c2b0();
  *(undefined4 *)(param_1 + 0x1e8) = uVar6;
  pcStack_164 = (char *)0x5e4030;
  uVar6 = FUN_0041c2b0();
  *(undefined4 *)(param_1 + 0x1ec) = uVar6;
  iVar5 = *(int *)(param_1 + 0x1e8);
  *(undefined1 *)(iVar5 + 0x375) = 0;
  *(undefined4 *)(iVar5 + 0x32c) = 8;
  iVar5 = *(int *)(param_1 + 0x1ec);
  *(undefined4 *)(iVar5 + 0x32c) = 8;
  *(undefined1 *)(iVar5 + 0x375) = 0;
  pcStack_164 = *(char **)(param_1 + 0x1e8);
  pcStack_168 = (char *)0x0;
  uStack_16c = 0x5e4077;
  (**(code **)(**(int **)(param_1 + 0x1b4) + 0x90))();
  uStack_16c = *(undefined4 *)(param_1 + 0x1ec);
  pcStack_170 = (char *)0x0;
  iStack_174 = 0x5e408f;
  (**(code **)(**(int **)(param_1 + 0x1b8) + 0x90))();
  uStack_178 = 0;
  uStack_17c = 0x5e40a1;
  iStack_174 = iVar9;
  (**(code **)(**(int **)(param_1 + 0x1bc) + 0x90))();
  ppcStack_180 = (char **)0x0;
  pcStack_184 = (char *)0x5e40b3;
  uStack_17c = uVar7;
  (**(code **)(**(int **)(param_1 + 0x1c0) + 0x90))();
  pcStack_184 = (char *)0x2d0;
  uStack_188 = 0x5e40bd;
  iVar5 = FUN_00624936();
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    pcStack_184 = (char *)0x5e40cb;
    uVar6 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x1b0) = uVar6;
  FUN_00452e60("game_ui_ammo_status");
  FUN_00457160();
  iVar5 = FUN_00624936(0x378);
  if (iVar5 == 0) {
    pcStack_184 = (char *)0x0;
  }
  else {
    pcStack_184 = (char *)0x5e410d;
    pcStack_184 = (char *)FUN_0041c030();
  }
  *(char **)(param_1 + 0x1c4) = pcStack_184;
  uStack_188 = 0;
  pcStack_18c = (char *)0x5e4129;
  (**(code **)(**(int **)(param_1 + 0x1b0) + 0x94))();
  pcStack_18c = "mesh_status_ammo_ready";
  ppcStack_190 = (char **)0x5e413a;
  FUN_00452e60();
  pcVar11 = (char *)0x0;
  if (0 < DAT_02d5482c) {
    do {
      pcStack_18c = acStack_cc;
      ppcStack_190 = (char **)0x5e416a;
      cVar4 = FUN_00453140();
      if (cVar4 != '\0') goto LAB_005e4180;
      pcVar11 = pcVar11 + 1;
    } while ((int)pcVar11 < DAT_02d5482c);
  }
  pcVar11 = (char *)0xffffffff;
LAB_005e4180:
  pcStack_18c = (char *)0x5e418c;
  FUN_00452ed0();
  if ((int)pcVar11 < 0) {
    pcStack_18c = "status_ammo_ready";
    ppcStack_190 = (char **)0x5e41a1;
    FUN_00452e60();
    pcStack_18c = acStack_cc;
    ppcStack_190 = (char **)0x5e41b3;
    FUN_0043d1e0();
    pcStack_18c = (char *)0x5e41ba;
    uVar6 = FUN_0041c2b0();
    *(undefined4 *)(param_1 + 0x1cc) = uVar6;
    pcStack_18c = (char *)0x5e41cc;
    FUN_00452ed0();
  }
  else {
    ppcStack_190 = (char **)0x5e41d9;
    pcStack_18c = pcVar11;
    uVar6 = FUN_00555be0();
    *(undefined4 *)(param_1 + 0x1cc) = uVar6;
  }
  uStack_16c = 0x3f000000;
  puStack_194 = &uStack_16c;
  pcStack_168 = (char *)0x3f000000;
  pcStack_164 = (char *)0x3f000000;
  pcStack_18c = (char *)0x3f800000;
  ppcStack_190 = (char **)0x0;
  ppcStack_198 = (char **)0x5e4208;
  FUN_00444180();
  pcStack_18c = (char *)0x2d0;
  ppcStack_190 = (char **)0x5e4212;
  iVar5 = FUN_00624936();
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    pcStack_18c = (char *)0x5e4220;
    uVar6 = FUN_004593b0();
  }
  pcStack_18c = (char *)&uStack_16c;
  uStack_16c = 0x3e1bbd08;
  pcStack_168 = (char *)0x3db51105;
  *(undefined4 *)(param_1 + 0x1c8) = uVar6;
  ppcStack_190 = (char **)0x5e424a;
  FUN_00456bf0();
  uStack_16c = 0x3d23d70b;
  pcStack_18c = (char *)&uStack_16c;
  pcStack_168 = (char *)0x3d4ccccd;
  ppcStack_190 = (char **)0x5e4270;
  (**(code **)(**(int **)(param_1 + 0x1c8) + 0x74))();
  ppcStack_190 = *(char ***)(param_1 + 0x1cc);
  puStack_194 = (undefined4 *)0x0;
  ppcStack_198 = (char **)0x5e4288;
  (**(code **)(**(int **)(param_1 + 0x1c8) + 0x94))();
  ppcStack_198 = (char **)0x5e4298;
  (**(code **)(**(int **)(param_1 + 0x1c8) + 0xd8))();
  ppcStack_198 = (char **)0x2d0;
  ppcStack_19c = (char **)0x5e42a2;
  iVar5 = FUN_00624936();
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    ppcStack_198 = (char **)0x5e42b0;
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
    ppcStack_198 = (char **)0x81d89c;
    ppcStack_19c = (char **)0x5e42fe;
    FUN_00452e60();
    uStack_17c = uStack_17c | 4;
    ppcStack_198 = (char **)0x5e430a;
    FUN_004593b0();
    *puVar8 = rglContainer_widget::vftable;
    ppcStack_198 = (char **)0x5e431d;
    FUN_00452e40();
    ppcStack_198 = apcStack_d8;
    puVar8[0xd9] = 0;
    puVar8[0xda] = 0;
    puVar8[0xdb] = 0;
    ppcStack_19c = (char **)0x5e433e;
    FUN_00452fb0();
    puVar8[0xdc] = 0;
  }
  *(undefined4 **)(param_1 + 500) = puVar8;
  if ((uStack_17c & 4) != 0) {
    ppcStack_198 = (char **)0x5e4363;
    FUN_00452ed0();
  }
  pcStack_184 = *(char **)(param_1 + 500);
  iVar5 = *(int *)(param_1 + 0x13c);
  iVar9 = *(int *)(iVar5 + 0x364);
  if (iVar9 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(iVar5 + 0x36c) - iVar9 >> 2;
  }
  ppcVar3 = *(char ***)(iVar5 + 0x368);
  if ((uint)((int)ppcVar3 - iVar9 >> 2) < uVar7) {
    *ppcVar3 = pcStack_184;
    *(char ***)(iVar5 + 0x368) = ppcVar3 + 1;
  }
  else {
    ppcStack_198 = &pcStack_184;
    ppcStack_19c = (char **)0x1;
    ppcStack_1a4 = (char **)0x5e43b8;
    ppcStack_1a0 = ppcVar3;
    FUN_00438900();
  }
  FUN_00452e60("game_ui_orders_container");
  FUN_00457160();
  pcStack_184 = (char *)0x0;
  puVar8 = (undefined4 *)(param_1 + 0x1f8);
  do {
    pcVar11 = pcStack_184;
    ppcStack_198 = (char **)&DAT_007c0dd8;
    ppcStack_19c = (char **)0x5e43fe;
    FUN_00452e60();
    ppcStack_198 = (char **)0x81d874;
    ppcStack_19c = (char **)0x5e440f;
    FUN_00452e60();
    ppcStack_1ac = *(char ***)(param_1 + 500);
    ppcStack_198 = (char **)0x3ca3d70a;
    ppcStack_1a4 = &pcStack_168;
    ppcStack_1a8 = apcStack_d8;
    ppcStack_19c = (char **)(0.16 - (float)(int)pcStack_184 * 0.03);
    ppcStack_1a0 = (char **)0x0;
    pppcStack_1b0 = (char ***)0x5e4456;
    ppcStack_180 = ppcStack_19c;
    uVar6 = FUN_005c46f0();
    *puVar8 = uVar6;
    ppcStack_198 = (char **)0x5e4467;
    FUN_00452ed0();
    ppcStack_198 = (char **)0x5e4470;
    FUN_00452ed0();
    ppcStack_198 = (char **)0x5e447c;
    (**(code **)(*(int *)*puVar8 + 0xd8))();
    pcStack_184 = pcVar11 + 1;
    puVar8 = puVar8 + 1;
  } while ((int)pcStack_184 < 8);
  ppcStack_198 = (char **)0x5e449d;
  (**(code **)(**(int **)(param_1 + 500) + 0xd8))();
  if (*(char *)((int)DAT_008b829c + 0xbd31) != '\0') {
    ppcStack_198 = (char **)0x2d0;
    if (DAT_00a6f264 == 0) {
      ppcStack_19c = (char **)0x5e46d5;
      iVar5 = FUN_00624936();
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        ppcStack_198 = (char **)0x5e46e3;
        iVar5 = FUN_004593b0();
      }
      *(int *)(param_1 + 0x1d0) = iVar5;
      *(undefined4 *)(iVar5 + 0x19c) = 0x42c80000;
      *(undefined4 *)(iVar5 + 0x1a0) = 0x42c80000;
      uStack_178 = 0;
      iVar5 = *(int *)(param_1 + 0x1d0);
      iStack_174 = 0;
      *(undefined4 *)(iVar5 + 0x1ac) = 0;
      ppcStack_198 = (char **)&DAT_007c52f8;
      *(undefined4 *)(iVar5 + 0x1b0) = 0;
      ppcStack_19c = (char **)0x5e4741;
      FUN_00452e60();
      ppcStack_198 = &pcStack_168;
      ppcStack_19c = (char **)&uStack_178;
      ppcStack_1a0 = (char **)0x5e475b;
      (**(code **)(**(int **)(param_1 + 0x1d0) + 200))();
      ppcStack_1a0 = (char **)0x5e4764;
      FUN_00452ed0();
      ppcStack_1a0 = *(char ***)(param_1 + 0x1d0);
      ppcStack_1a4 = (char **)0x5e477b;
      (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
      ppcStack_1a4 = (char **)0x2d0;
      *(undefined4 *)(param_1 + 0x1dc) = 0;
      ppcStack_1a8 = (char **)0x5e478b;
      iVar5 = FUN_00624936();
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        ppcStack_1a4 = (char **)0x5e4799;
        uVar6 = FUN_004593b0();
      }
      ppcStack_1a4 = (char **)(*(int *)(param_1 + 0x1d0) + 0x1a4);
      *(undefined4 *)(param_1 + 0x1d4) = uVar6;
      ppcStack_1a8 = (char **)0x5e47b7;
      FUN_00456bf0();
      ppcStack_1a4 = (char **)(*(int *)(param_1 + 0x1d0) + 0x1ac);
      ppcStack_1a8 = (char **)0x5e47d0;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 0x74))();
      ppcStack_1a8 = (char **)(*(int *)(param_1 + 0x1d0) + 0x290);
      ppcStack_1ac = (char **)0x5e47ea;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 0x7c))();
      ppcStack_1ac = (char **)(*(int *)(param_1 + 0x1d0) + 0x29c);
      pppcStack_1b0 = (char ***)0x5e4806;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 0x84))();
      ppcStack_190 = (char **)0xff000000;
      pppcStack_1b0 = &ppcStack_190;
      pppcStack_1b4 = (char ***)0x5e4824;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 0xc0))();
      pppcStack_1b4 = (char ***)&DAT_007c52f8;
      ppuStack_1b8 = (undefined4 **)0x5e4832;
      FUN_00452e60();
      pppcStack_1b4 = (char ***)&pcStack_184;
      ppuStack_1b8 = &puStack_194;
      ppcStack_1bc = (char **)0x5e484c;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 200))();
      ppcStack_1bc = (char **)0x5e4855;
      FUN_00452ed0();
      if (DAT_0086c100 == 0) {
        ppcStack_1bc = (char **)0x7c4a6c;
        pppcStack_1c0 = (char ***)0x5e486b;
        FUN_00452e60();
        ppcStack_1bc = &pcStack_18c;
        pppcStack_1c0 = (char ***)0x5e487a;
        DAT_0086c100 = FUN_0043d050();
        ppcStack_1bc = (char **)0x5e4888;
        FUN_00452ed0();
      }
      *(int *)(*(int *)(*(int *)(param_1 + 0x1d4) + 0x1d8) + 0x134) = DAT_0086c100;
      ppcStack_1bc = *(char ***)(param_1 + 0x1d4);
      pppcStack_1c0 = (char ***)0x5e48b6;
      (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
      ppcStack_1a0 = (char **)0x0;
      pppcStack_1c0 = (char ***)0x81d858;
      ppcStack_1a8 = (char **)0x0;
      ppcStack_1ac = (char **)0xbf800000;
      ppcStack_1a4 = (char **)0xbf800000;
      pppcStack_1c4 = (char ***)0x5e48df;
      FUN_00452e60();
      pppcStack_1c0 = (char ***)0x81d844;
      pppcStack_1c4 = (char ***)0x5e48ed;
      FUN_00452e60();
      pppcStack_1c0 = &ppcStack_1a0;
      pppcStack_1c4 = &ppcStack_1a8;
      pppcStack_1c8 = &ppcStack_1ac;
      pppcStack_1cc = &ppcStack_1a4;
    }
    else {
      ppcStack_19c = (char **)0x5e44c5;
      iVar5 = FUN_00624936();
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        ppcStack_198 = (char **)0x5e44d3;
        uVar6 = FUN_004593b0();
      }
      *(undefined4 *)(param_1 + 0x1d0) = uVar6;
      FUN_00452e60("game_ui_gold");
      FUN_00457160();
      ppcStack_198 = (char **)&DAT_007c52f8;
      ppcStack_19c = (char **)0x5e450e;
      FUN_00452e60();
      ppcStack_198 = &pcStack_168;
      ppcStack_19c = (char **)&uStack_178;
      ppcStack_1a0 = (char **)0x5e4528;
      (**(code **)(**(int **)(param_1 + 0x1d0) + 200))();
      ppcStack_1a0 = (char **)0x5e4531;
      FUN_00452ed0();
      ppcStack_1a0 = *(char ***)(param_1 + 0x1d0);
      ppcStack_1a4 = (char **)0x5e4548;
      (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
      ppcStack_1a4 = (char **)0x2d0;
      *(undefined4 *)(param_1 + 0x1dc) = 0;
      ppcStack_1a8 = (char **)0x5e4558;
      iVar5 = FUN_00624936();
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        ppcStack_1a4 = (char **)0x5e4566;
        uVar6 = FUN_004593b0();
      }
      ppcStack_1a4 = (char **)(*(int *)(param_1 + 0x1d0) + 0x1a4);
      *(undefined4 *)(param_1 + 0x1d4) = uVar6;
      ppcStack_1a8 = (char **)0x5e4584;
      FUN_00456bf0();
      ppcStack_1a4 = (char **)(*(int *)(param_1 + 0x1d0) + 0x1ac);
      ppcStack_1a8 = (char **)0x5e459d;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 0x74))();
      ppcStack_1a8 = (char **)(*(int *)(param_1 + 0x1d0) + 0x290);
      ppcStack_1ac = (char **)0x5e45b7;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 0x7c))();
      ppcStack_1ac = (char **)(*(int *)(param_1 + 0x1d0) + 0x29c);
      pppcStack_1b0 = (char ***)0x5e45d3;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 0x84))();
      ppcStack_198 = (char **)0xff000000;
      pppcStack_1b0 = &ppcStack_198;
      pppcStack_1b4 = (char ***)0x5e45f1;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 0xc0))();
      pppcStack_1b4 = (char ***)&DAT_007c52f8;
      ppuStack_1b8 = (undefined4 **)0x5e45ff;
      FUN_00452e60();
      pppcStack_1b4 = (char ***)&pcStack_184;
      ppuStack_1b8 = &puStack_194;
      ppcStack_1bc = (char **)0x5e4619;
      (**(code **)(**(int **)(param_1 + 0x1d4) + 200))();
      ppcStack_1bc = (char **)0x5e4622;
      FUN_00452ed0();
      if (DAT_0086c100 == 0) {
        ppcStack_1bc = (char **)0x7c4a6c;
        pppcStack_1c0 = (char ***)0x5e4638;
        FUN_00452e60();
        ppcStack_1bc = &pcStack_18c;
        pppcStack_1c0 = (char ***)0x5e4647;
        DAT_0086c100 = FUN_0043d050();
        ppcStack_1bc = (char **)0x5e4655;
        FUN_00452ed0();
      }
      *(int *)(*(int *)(*(int *)(param_1 + 0x1d4) + 0x1d8) + 0x134) = DAT_0086c100;
      ppcStack_1bc = *(char ***)(param_1 + 0x1d4);
      pppcStack_1c0 = (char ***)0x5e4683;
      (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
      ppcStack_1a8 = (char **)0x0;
      pppcStack_1c0 = (char ***)0x81d858;
      ppcStack_1ac = (char **)0x0;
      ppcStack_1a4 = (char **)0xbf800000;
      ppcStack_1a0 = (char **)0xbf800000;
      pppcStack_1c4 = (char ***)0x5e46ac;
      FUN_00452e60();
      pppcStack_1c0 = (char ***)0x81d844;
      pppcStack_1c4 = (char ***)0x5e46ba;
      FUN_00452e60();
      pppcStack_1c0 = &ppcStack_1a8;
      pppcStack_1c4 = &ppcStack_1ac;
      pppcStack_1c8 = &ppcStack_1a4;
      pppcStack_1cc = &ppcStack_1a0;
    }
    pppcStack_1d0 = appcStack_100;
    uVar6 = FUN_005bec30(*(undefined4 *)(param_1 + 0x13c),&ppcStack_190);
    *(undefined4 *)(param_1 + 0x1d8) = uVar6;
    pppcStack_1c0 = (char ***)0x5e492c;
    FUN_00452ed0();
    pppcStack_1c0 = (char ***)0x5e4938;
    FUN_00452ed0();
    ppcStack_1a0 = (char **)0x0;
    pppcStack_1c0 = (char ***)&DAT_007c0dd8;
    ppcStack_1a8 = (char **)0xbf800000;
    ppcStack_1ac = (char **)0xbf800000;
    pppcStack_1c4 = (char ***)0x5e495d;
    FUN_00452e60();
    pppcStack_1c0 = (char ***)0x81d82c;
    pppcStack_1c4 = (char ***)0x5e496b;
    FUN_00452e60();
    pppcStack_1c0 = &ppcStack_1a0;
    pppcStack_1c4 = &ppcStack_1a8;
    pppcStack_1c8 = &ppcStack_1ac;
    pppcStack_1cc = appcStack_100;
    pppcStack_1d0 = &ppcStack_190;
    uVar6 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c));
    *(undefined4 *)(param_1 + 0x15c) = uVar6;
    pppcStack_1c0 = (char ***)0x5e49a5;
    FUN_00452ed0();
    pppcStack_1c0 = (char ***)0x5e49b1;
    FUN_00452ed0();
    pppcStack_1c0 = (char ***)0x2d0;
    pppcStack_1c4 = (char ***)0x5e49bb;
    iVar5 = FUN_00624936();
    if (iVar5 == 0) {
      uVar6 = 0;
    }
    else {
      pppcStack_1c0 = (char ***)0x5e49c9;
      uVar6 = FUN_004593b0();
    }
    pppcStack_1c0 = (char ***)(*(int *)(param_1 + 0x15c) + 0x1a4);
    *(undefined4 *)(param_1 + 0x160) = uVar6;
    pppcStack_1c4 = (char ***)0x5e49e7;
    FUN_00456bf0();
    pppcStack_1c0 = (char ***)(*(int *)(param_1 + 0x15c) + 0x1ac);
    pppcStack_1c4 = (char ***)0x5e4a00;
    (**(code **)(**(int **)(param_1 + 0x160) + 0x74))();
    pppcStack_1c4 = (char ***)(*(int *)(param_1 + 0x15c) + 0x290);
    pppcStack_1c8 = (char ***)0x5e4a1a;
    (**(code **)(**(int **)(param_1 + 0x160) + 0x7c))();
    pppcStack_1c8 = (char ***)(*(int *)(param_1 + 0x15c) + 0x29c);
    pppcStack_1cc = (char ***)0x5e4a36;
    (**(code **)(**(int **)(param_1 + 0x160) + 0x84))();
    ppcStack_1ac = (char **)0xff000000;
    pppcStack_1cc = &ppcStack_1ac;
    pppcStack_1d0 = (char ***)0x5e4a4f;
    (**(code **)(**(int **)(param_1 + 0x160) + 0xc0))();
    pppcStack_1d0 = (char ***)&DAT_007c0dd8;
    FUN_00452e60();
    pppcStack_1d0 = &ppcStack_1a0;
    (**(code **)(**(int **)(param_1 + 0x160) + 200))(&pppcStack_1b0);
    FUN_00452ed0();
    if (DAT_0086c100 == 0) {
      FUN_00452e60("ui_font_background");
      DAT_0086c100 = FUN_0043d050(&ppcStack_1a8);
      FUN_00452ed0();
    }
    *(int *)(*(int *)(*(int *)(param_1 + 0x160) + 0x1d8) + 0x134) = DAT_0086c100;
    (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(*(undefined4 *)(param_1 + 0x160));
    ppcStack_1bc = (char **)0x0;
    pppcStack_1c4 = (char ***)0xbf800000;
    pppcStack_1c8 = (char ***)0xbf800000;
    FUN_00452e60(&DAT_007c0dd8);
    FUN_00452e60("game_ui_watching");
    uVar6 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),&ppcStack_1ac,auStack_11c,&pppcStack_1c8,
                         &pppcStack_1c4,&ppcStack_1bc);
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
    pppcStack_1c8 = (char ***)0xff000000;
    (**(code **)(**(int **)(param_1 + 0x16c) + 0xc0))(&pppcStack_1c8);
    FUN_00452e60(&DAT_007c0dd8);
    (**(code **)(**(int **)(param_1 + 0x16c) + 200))(&pppcStack_1cc,&ppcStack_1bc);
    FUN_00452ed0();
    if (DAT_0086c100 == 0) {
      FUN_00452e60("ui_font_background");
      DAT_0086c100 = FUN_0043d050(&pppcStack_1c4);
      FUN_00452ed0();
    }
    *(int *)(*(int *)(*(int *)(param_1 + 0x16c) + 0x1d8) + 0x134) = DAT_0086c100;
    (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(*(undefined4 *)(param_1 + 0x16c));
  }
  ppcStack_198 = (char **)0x2d0;
  ppcStack_19c = (char **)0x5e4c9b;
  iVar5 = FUN_00624936();
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    ppcStack_198 = (char **)0x5e4ca9;
    uVar6 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x198) = uVar6;
  FUN_00452e60("game_ui_ammo");
  FUN_00457160();
  ppcStack_198 = (char **)&DAT_007c52f8;
  ppcStack_19c = (char **)0x5e4ce4;
  FUN_00452e60();
  ppcStack_198 = &pcStack_168;
  ppcStack_19c = (char **)&uStack_178;
  ppcStack_1a0 = (char **)0x5e4cfe;
  (**(code **)(**(int **)(param_1 + 0x198) + 200))();
  ppcStack_1a0 = (char **)0x5e4d07;
  FUN_00452ed0();
  if (DAT_0086c0f8 == 0) {
    ppcStack_1a0 = (char **)0x7c1600;
    ppcStack_1a4 = (char **)0x5e4d1d;
    FUN_00452e60();
    ppcStack_1a0 = &pcStack_170;
    ppcStack_1a4 = (char **)0x5e4d2c;
    DAT_0086c0f8 = FUN_0043d050();
    ppcStack_1a0 = (char **)0x5e4d3a;
    FUN_00452ed0();
  }
  ppcStack_1a0 = (char **)0x2d0;
  *(int *)(*(int *)(*(int *)(param_1 + 0x198) + 0x1d8) + 0x134) = DAT_0086c0f8;
  ppcStack_1a4 = (char **)0x5e4d5c;
  iVar5 = FUN_00624936();
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    ppcStack_1a0 = (char **)0x5e4d6a;
    uVar6 = FUN_004593b0();
  }
  ppcStack_1a0 = (char **)(*(int *)(param_1 + 0x198) + 0x1a4);
  *(undefined4 *)(param_1 + 0x19c) = uVar6;
  ppcStack_1a4 = (char **)0x5e4d88;
  FUN_00456bf0();
  ppcStack_1a0 = (char **)(*(int *)(param_1 + 0x198) + 0x1ac);
  ppcStack_1a4 = (char **)0x5e4da2;
  (**(code **)(**(int **)(param_1 + 0x19c) + 0x74))();
  ppcStack_1a4 = (char **)(*(int *)(param_1 + 0x198) + 0x290);
  ppcStack_1a8 = (char **)0x5e4dbb;
  (**(code **)(**(int **)(param_1 + 0x19c) + 0x7c))();
  ppcStack_1a8 = (char **)(*(int *)(param_1 + 0x198) + 0x29c);
  ppcStack_1ac = (char **)0x5e4dd8;
  (**(code **)(**(int **)(param_1 + 0x19c) + 0x84))();
  pcStack_18c = (char *)0xff000000;
  ppcStack_1ac = &pcStack_18c;
  pppcStack_1b0 = (char ***)0x5e4df1;
  (**(code **)(**(int **)(param_1 + 0x19c) + 0xc0))();
  pppcStack_1b0 = (char ***)&DAT_007c52f8;
  pppcStack_1b4 = (char ***)0x5e4dff;
  FUN_00452e60();
  pppcStack_1b0 = &ppcStack_180;
  pppcStack_1b4 = &ppcStack_190;
  ppuStack_1b8 = (undefined4 **)0x5e4e19;
  (**(code **)(**(int **)(param_1 + 0x19c) + 200))();
  ppuStack_1b8 = (undefined4 **)0x5e4e22;
  FUN_00452ed0();
  if (DAT_0086c100 == 0) {
    ppuStack_1b8 = (undefined4 **)0x7c4a6c;
    ppcStack_1bc = (char **)0x5e4e38;
    FUN_00452e60();
    ppuStack_1b8 = (undefined4 **)&uStack_188;
    ppcStack_1bc = (char **)0x5e4e47;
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
  ppcStack_1bc = (char **)0x5e4ea4;
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))();
  ppcStack_1bc = *(char ***)(param_1 + 0x1c0);
  pppcStack_1c0 = (char ***)0x5e4ebb;
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))();
  pppcStack_1c0 = *(char ****)(param_1 + 0x1b4);
  pppcStack_1c4 = (char ***)0x5e4ed2;
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))();
  pppcStack_1c4 = *(char ****)(param_1 + 0x1b8);
  pppcStack_1c8 = (char ***)0x5e4ee9;
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))();
  pppcStack_1c8 = *(char ****)(param_1 + 0x1a4);
  pppcStack_1cc = (char ***)0x5e4f00;
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))();
  pppcStack_1cc = *(char ****)(param_1 + 0x1a8);
  pppcStack_1d0 = (char ***)0x5e4f17;
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))();
  pppcStack_1d0 = *(char ****)(param_1 + 0x1ac);
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))();
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))(*(undefined4 *)(param_1 + 0x1b0));
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))(*(undefined4 *)(param_1 + 0x198));
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))(*(undefined4 *)(param_1 + 0x19c));
  (**(code **)(**(int **)(param_1 + 0x1a0) + 0xf0))(*(undefined4 *)(param_1 + 0x1c8));
  pppcStack_1c4 = *(char ****)(param_1 + 0x1a0);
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
    *puVar8 = pppcStack_1c4;
    *(undefined4 **)(iVar5 + 0x368) = puVar8 + 1;
  }
  else {
    FUN_00438900(puVar8,1,&pppcStack_1c4);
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
  pppcStack_1cc = (char ***)0x0;
  pppcStack_1c8 = (char ***)0x0;
  *(undefined4 *)(iVar5 + 0x2d0) = *DAT_008b829c;
  FUN_00456bf0(&pppcStack_1cc);
  pppcStack_1cc = (char ***)0x3f800000;
  pppcStack_1c8 = (char ***)0x3f400000;
  (**(code **)(**(int **)(param_1 + 0x150) + 0x74))(&pppcStack_1cc);
  if (DAT_00861910 != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x150) + 0x584) = 1;
  }
  puVar1 = (uint *)(*(int *)(param_1 + 0x150) + 0x4b0);
  *puVar1 = *puVar1 | 0x100;
  *(undefined4 *)(*(int *)(param_1 + 0x150) + 0x4b4) = 0;
  *(undefined4 *)(param_1 + 0x354) = 0x3fdf66f3;
  *(undefined4 *)(param_1 + 0x34c) = 0x3dcccccd;
  *(undefined1 *)(param_1 + 0x234) = 1;
  *(undefined4 *)(param_1 + 0x350) = 0x44480000;
  fVar13 = (float10)FUN_0062a2a0();
  pppcStack_1d0 = (char ***)(float)fVar13;
  *(float *)(param_1 + 0x33c) = (float)pppcStack_1d0 * -0.1;
  *(float *)(param_1 + 0x340) = (float)pppcStack_1d0 * 0.1;
  *(float *)(param_1 + 0x348) = (float)pppcStack_1d0 * -0.1 * 0.75;
  *(float *)(param_1 + 0x344) = (float)pppcStack_1d0 * 0.1 * 0.75;
  FUN_00417b70();
  puVar8 = (undefined4 *)(param_1 + 0x234);
  puVar12 = (undefined4 *)(*(int *)(param_1 + 0x150) + 0x34c);
  for (iVar5 = 0x4a; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar12 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar12 = puVar12 + 1;
  }
  iVar5 = *(int *)(param_1 + 0x13c);
  iVar9 = *(int *)(iVar5 + 0x364);
  pppcStack_1d0 = *(char ****)(param_1 + 0x150);
  if (iVar9 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(iVar5 + 0x36c) - iVar9 >> 2;
  }
  puVar8 = *(undefined4 **)(iVar5 + 0x368);
  if ((uint)((int)puVar8 - iVar9 >> 2) < uVar7) {
    *puVar8 = pppcStack_1d0;
    *(undefined4 **)(iVar5 + 0x368) = puVar8 + 1;
  }
  else {
    FUN_00438900(puVar8,1,&pppcStack_1d0);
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

