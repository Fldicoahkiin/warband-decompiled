// tableau_manager_callback_Imp(rglMaterial*)  Windows 0x5690b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005690b0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined1 local_391;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  int local_380;
  undefined4 local_37c;
  undefined4 local_378 [12];
  undefined4 local_348;
  undefined4 local_344;
  undefined4 local_340;
  undefined4 local_33c;
  undefined1 local_338 [32];
  int local_318;
  int local_310;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0 [74];
  undefined1 local_198;
  undefined4 local_194;
  undefined1 local_18e;
  undefined4 local_15c;
  undefined4 local_158;
  undefined1 local_143;
  undefined4 local_140;
  undefined1 local_13c;
  int local_138;
  int local_88;
  int local_84;
  
  if (*(char *)(*(int *)(param_1 + 0x150) + 0xa0) == '\0') {
    FUN_00455890();
  }
  if ((*(char *)(*(int *)(param_1 + 0x150) + 0xa0) != '\0') || (DAT_008613dd != '\0')) {
    iVar2 = FUN_00569020();
    iVar4 = *(int *)(param_1 + 0x164) * 0x168 + DAT_00dd9b94;
    local_380 = iVar4;
    FUN_004198c0();
    local_140 = 0x2000;
    local_2f0 = 0;
    local_2ec = 0;
    local_2e8 = *(undefined4 *)(iVar4 + 0xa0);
    local_2e4 = *(undefined4 *)(iVar4 + 0xa4);
    local_2e0 = 0;
    local_2d8 = 0;
    local_2dc = 0x3f800000;
    local_2d4 = 0;
    local_2d0 = *(undefined4 *)(iVar4 + 0xa0);
    local_2cc = *(undefined4 *)(iVar4 + 0xa4);
    local_2c8 = 0;
    local_143 = 1;
    local_2c4 = 0x3f800000;
    local_13c = 0;
    local_15c = 0x300;
    local_390 = 0x3f800000;
    local_38c = 0x3f800000;
    local_388 = 0x3f800000;
    local_18e = 0;
    *(undefined4 *)(iVar2 + 0x4cc) = 0;
    DAT_00dd9bb0 = 0;
    *(undefined4 *)(iVar2 + 0x4d0) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x4d4) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x4d8) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x4dc) = local_384;
    *(undefined4 *)(iVar2 + 0x378) = 0;
    *(undefined4 *)(iVar2 + 0x374) = 0;
    FUN_00448950();
    *(undefined4 *)(iVar2 + 0x4bc) = 0;
    *(char *)(iVar2 + 0x3a4) = '\0';
    *(undefined4 *)(iVar2 + 0x4c0) = 0x43fa8000;
    *(undefined4 *)(iVar2 + 0x4ac) = 0xbf000000;
    *(undefined4 *)(iVar2 + 0x4b0) = 0x3f000000;
    *(undefined4 *)(iVar2 + 0x4b8) = 0xbec00000;
    *(undefined4 *)(iVar2 + 0x4b4) = 0x3ec00000;
    FUN_00417b70((char *)(iVar2 + 0x3a4));
    FUN_004146c0(local_378);
    local_390 = 0;
    local_38c = 0;
    local_388 = 0x43c80000;
    local_348 = 0;
    local_344 = 0;
    local_33c = local_384;
    local_340 = 0x43c80000;
    puVar5 = local_378;
    puVar7 = (undefined4 *)(iVar2 + 0x46c);
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_00417b70((char *)(iVar2 + 0x3a4));
    local_88 = *(int *)(param_1 + 0x168);
    local_84 = local_88 >> 0x1f;
    local_37c = 1;
    FUN_0053cf40(0xffffffbf,0,&local_37c,&local_88,0xffffffff);
    pcVar6 = (char *)(iVar2 + 0x3a4);
    puVar5 = local_2c0;
    for (iVar4 = 0x4a; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      puVar5 = puVar5 + 1;
    }
    local_158 = *(undefined4 *)(iVar2 + 0x4cc);
    local_138 = iVar2 + 0xf8;
    local_198 = 1;
    FUN_00438bf0(iVar2 + 0xd8);
    *(undefined4 *)(iVar2 + 0x68) = *(undefined4 *)(iVar2 + 0x4d0);
    *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(iVar2 + 0x4d4);
    *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(iVar2 + 0x4d8);
    *(undefined4 *)(iVar2 + 0x74) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x78) = *(undefined4 *)(iVar2 + 0x68);
    *(undefined4 *)(iVar2 + 0x7c) = *(undefined4 *)(iVar2 + 0x6c);
    *(undefined4 *)(iVar2 + 0x80) = *(undefined4 *)(iVar2 + 0x70);
    *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(iVar2 + 0x74);
    FUN_0044aba0(0);
    if (DAT_00dd9bb0 != 0) {
      local_194 = 1;
    }
    if (DAT_008613dd != '\0') {
      FUN_0046b630(1);
      FUN_0046b610(1);
      FUN_0046b610(1);
    }
    local_318 = *(int *)(param_1 + 0x150);
    if ((DAT_008613dd != '\0') && (*(char *)(local_318 + 0xa0) == '\0')) {
      FUN_004551b0();
    }
    iVar2 = *(int *)(local_380 + 0xa4);
    if (iVar2 < 0x201) {
      iVar2 = 0x200;
    }
    iVar4 = *(int *)(local_380 + 0xa0);
    if (iVar4 < 0x201) {
      iVar4 = 0x200;
    }
    iVar2 = FUN_00441960(iVar4,iVar2,0x50,0);
    if (iVar2 != 0) {
      local_310 = iVar2;
      FUN_004551b0();
    }
    if (*(char *)(*(int *)(param_1 + 0x150) + 0xa0) == '\0') {
      FUN_00455e60("!mater->textures[rgl_mtk_diffusemap]->valid");
    }
    else {
      _DAT_0086c258 = 4;
      iVar2 = 0x14;
      do {
        if (iVar2 < 1) break;
        FUN_0044c2d0(local_338,0);
        cVar1 = FUN_004162d0();
        if (cVar1 != '\0') {
          local_391 = 0;
          FUN_0041cf70(&local_391);
          FUN_00454ac0(10);
        }
        iVar2 = iVar2 + -1;
        cVar1 = FUN_004313c0(local_338);
      } while (cVar1 == '\0');
      piVar3 = (int *)(*(int *)(param_1 + 0x150) + 0xf8);
      *piVar3 = *piVar3 + 1;
      iVar2 = *(int *)(DAT_00dd9ba4 + -4 + (DAT_00dd9ba8 - DAT_00dd9ba4 >> 2) * 4);
      if (iVar2 != 0) {
        FUN_0050bf60();
        FUN_00624159(iVar2);
      }
      if ((DAT_00dd9ba8 - DAT_00dd9ba4 & 0xfffffffcU) != 0) {
        DAT_00dd9ba8 = DAT_00dd9ba8 + -4;
      }
      if (*(int *)(*(int *)(param_1 + 0x150) + 0xbc) != 0) {
        piVar3 = (int *)FUN_00454b40();
        (**(code **)(*piVar3 + 0x38))(piVar3,2);
        piVar3 = (int *)FUN_00454b40();
        (**(code **)(*piVar3 + 0x40))(piVar3);
      }
    }
    local_318 = 0;
    if (DAT_008613dd != '\0') {
      FUN_0046b630(1);
    }
    FUN_0042f0e0();
  }
  return;
}

