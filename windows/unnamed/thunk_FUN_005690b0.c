// thunk_FUN_005690b0  Windows 0x569580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_005690b0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 uStack_391;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  int iStack_380;
  undefined4 uStack_37c;
  undefined4 auStack_378 [12];
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined1 auStack_338 [32];
  int iStack_318;
  int iStack_310;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 auStack_2c0 [74];
  undefined1 uStack_198;
  undefined4 uStack_194;
  undefined1 uStack_18e;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 uStack_143;
  undefined4 uStack_140;
  undefined1 uStack_13c;
  int iStack_138;
  int iStack_88;
  int iStack_84;
  
  if (*(char *)(*(int *)(param_1 + 0x150) + 0xa0) == '\0') {
    FUN_00455890();
  }
  if ((*(char *)(*(int *)(param_1 + 0x150) + 0xa0) != '\0') || (DAT_008613dd != '\0')) {
    iVar2 = FUN_00569020();
    iVar4 = *(int *)(param_1 + 0x164) * 0x168 + DAT_00dd9b94;
    iStack_380 = iVar4;
    FUN_004198c0();
    uStack_140 = 0x2000;
    uStack_2f0 = 0;
    uStack_2ec = 0;
    uStack_2e8 = *(undefined4 *)(iVar4 + 0xa0);
    uStack_2e4 = *(undefined4 *)(iVar4 + 0xa4);
    uStack_2e0 = 0;
    uStack_2d8 = 0;
    uStack_2dc = 0x3f800000;
    uStack_2d4 = 0;
    uStack_2d0 = *(undefined4 *)(iVar4 + 0xa0);
    uStack_2cc = *(undefined4 *)(iVar4 + 0xa4);
    uStack_2c8 = 0;
    uStack_143 = 1;
    uStack_2c4 = 0x3f800000;
    uStack_13c = 0;
    uStack_15c = 0x300;
    uStack_390 = 0x3f800000;
    uStack_38c = 0x3f800000;
    uStack_388 = 0x3f800000;
    uStack_18e = 0;
    *(undefined4 *)(iVar2 + 0x4cc) = 0;
    DAT_00dd9bb0 = 0;
    *(undefined4 *)(iVar2 + 0x4d0) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x4d4) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x4d8) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x4dc) = uStack_384;
    *(undefined4 *)(iVar2 + 0x378) = 0;
    *(undefined4 *)(iVar2 + 0x374) = 0;
    FUN_00448950();
    *(undefined4 *)(iVar2 + 0x4bc) = 0;
    *(undefined1 *)(iVar2 + 0x3a4) = 0;
    *(undefined4 *)(iVar2 + 0x4c0) = 0x43fa8000;
    *(undefined4 *)(iVar2 + 0x4ac) = 0xbf000000;
    *(undefined4 *)(iVar2 + 0x4b0) = 0x3f000000;
    *(undefined4 *)(iVar2 + 0x4b8) = 0xbec00000;
    *(undefined4 *)(iVar2 + 0x4b4) = 0x3ec00000;
    FUN_00417b70();
    FUN_004146c0(auStack_378);
    uStack_390 = 0;
    uStack_38c = 0;
    uStack_388 = 0x43c80000;
    uStack_348 = 0;
    uStack_344 = 0;
    uStack_33c = uStack_384;
    uStack_340 = 0x43c80000;
    puVar5 = auStack_378;
    puVar6 = (undefined4 *)(iVar2 + 0x46c);
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_00417b70();
    iStack_88 = *(int *)(param_1 + 0x168);
    iStack_84 = iStack_88 >> 0x1f;
    uStack_37c = 1;
    FUN_0053cf40(0xffffffbf,0,&uStack_37c,&iStack_88,0xffffffff);
    puVar5 = (undefined4 *)(iVar2 + 0x3a4);
    puVar6 = auStack_2c0;
    for (iVar4 = 0x4a; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    uStack_158 = *(undefined4 *)(iVar2 + 0x4cc);
    iStack_138 = iVar2 + 0xf8;
    uStack_198 = 1;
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
      uStack_194 = 1;
    }
    if (DAT_008613dd != '\0') {
      FUN_0046b630(1);
      FUN_0046b610(1);
      FUN_0046b610(1);
    }
    iStack_318 = *(int *)(param_1 + 0x150);
    if ((DAT_008613dd != '\0') && (*(char *)(iStack_318 + 0xa0) == '\0')) {
      FUN_004551b0();
    }
    iVar2 = *(int *)(iStack_380 + 0xa4);
    if (iVar2 < 0x201) {
      iVar2 = 0x200;
    }
    iVar4 = *(int *)(iStack_380 + 0xa0);
    if (iVar4 < 0x201) {
      iVar4 = 0x200;
    }
    iVar2 = FUN_00441960(iVar4,iVar2,0x50,0);
    if (iVar2 != 0) {
      iStack_310 = iVar2;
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
        FUN_0044c2d0(auStack_338,0);
        cVar1 = FUN_004162d0();
        if (cVar1 != '\0') {
          uStack_391 = 0;
          FUN_0041cf70(&uStack_391);
          FUN_00454ac0(10);
        }
        iVar2 = iVar2 + -1;
        cVar1 = FUN_004313c0(auStack_338);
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
    iStack_318 = 0;
    if (DAT_008613dd != '\0') {
      FUN_0046b630(1);
    }
    FUN_0042f0e0();
  }
  return;
}

