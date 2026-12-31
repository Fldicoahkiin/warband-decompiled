// RestartCleanup(rglString const&)  Windows 0x5c29c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c29c0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  char *_Source;
  char *_Source_00;
  HANDLE hFindFile;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  size_t _Count;
  undefined4 uStack_308;
  char *apcStack_304 [5];
  undefined1 auStack_2f0 [144];
  undefined1 local_260 [144];
  undefined1 auStack_1d0 [144];
  _WIN32_FIND_DATAA _Stack_140;
  
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
    FUN_0046b610(1);
    FUN_0046b610(1);
  }
  FUN_00401340();
  cVar4 = FUN_0047e5b0();
  if (cVar4 != '\0') {
    FUN_0047dc90();
    FUN_0046b5f0(DAT_0087c380);
  }
  FUN_00450940();
  iVar7 = 0;
  FUN_00450ca0(0);
  DAT_008b8544 = 0;
  FUN_00452fb0(param_1);
  FUN_004536e0(&DAT_02dab5d0);
  cVar4 = FUN_005666c0();
  if (cVar4 == '\0') {
    iVar6 = 0;
    DAT_008b8041 = 0;
    if (0 < DAT_008b82a4) {
      puVar9 = &DAT_00dcf728;
      do {
        FUN_004536e0(puVar9);
        cVar4 = FUN_005666c0();
        if (cVar4 != '\0') {
          FUN_004536e0(puVar9);
          uVar5 = FUN_00566720(local_260);
          cVar4 = FUN_004530d0(uVar5);
          FUN_00452ed0();
          if (cVar4 != '\0') {
            FUN_00452fb0(&DAT_00dcf728 + iVar6 * 0x90);
            goto LAB_005c2b53;
          }
        }
        iVar6 = iVar6 + 1;
        puVar9 = puVar9 + 0x90;
      } while (iVar6 < DAT_008b82a4);
    }
  }
  else {
    FUN_004536e0(&DAT_02dab5d0);
    uVar5 = FUN_00566720(local_260);
    FUN_00452fb0(uVar5);
    FUN_00452ed0();
LAB_005c2b53:
    DAT_008b8041 = 1;
  }
  FUN_0056d330(&DAT_02dab540);
  iVar6 = DAT_008b82a0;
  if (DAT_008b82a0 != 0) {
    FUN_0054dab0();
    FUN_00624159(iVar6);
    DAT_008b82a0 = 0;
  }
  iVar6 = DAT_008b829c;
  if (DAT_008b829c != 0) {
    FUN_005b77f0();
    FUN_00624159(iVar6);
    DAT_008b829c = 0;
  }
  DAT_008b8578 = 0;
  if (DAT_008b8574 != 0) {
    iVar2 = *(int *)(DAT_008b8574 + -4);
    iVar6 = DAT_008b8574 + -4;
    iVar8 = iVar2 * 0xa8 + DAT_008b8574;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      piVar1 = (int *)(iVar8 + -4);
      iVar8 = iVar8 + -0xa8;
      if (*piVar1 != 0) {
        FUN_0046bfa0(3);
      }
      FUN_00452ed0();
    }
    FUN_00625b52(iVar6);
    DAT_008b8574 = 0;
  }
  if (DAT_008b8560 != 0) {
    FUN_005969c0(3);
    DAT_008b8560 = 0;
  }
  if (DAT_008b8528 != 0) {
    FUN_00590300(3);
    DAT_008b8528 = 0;
  }
  if (DAT_008b8584 != 0) {
    FUN_005903c0(3);
    DAT_008b8584 = 0;
  }
  if (DAT_008b8554 != 0) {
    iVar2 = *(int *)(DAT_008b8554 + -4);
    iVar6 = DAT_008b8554 + -4;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_00596010();
    }
    FUN_00625b52(iVar6);
    DAT_008b8554 = 0;
  }
  if (DAT_008b8594 != 0) {
    FUN_00585940(3);
    DAT_008b8594 = 0;
  }
  if (DAT_008b858c != 0) {
    FUN_00596aa0(3);
    DAT_008b858c = 0;
  }
  if (DAT_008b856c != 0) {
    iVar2 = *(int *)(DAT_008b856c + -4);
    iVar6 = DAT_008b856c + -4;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_00452ed0();
    }
    FUN_00625b52(iVar6);
    DAT_008b856c = 0;
  }
  FUN_00452fb0(&DAT_02dab540);
  FUN_005be830();
  if (DAT_00dcf468 != (int *)0x0) {
    (**(code **)(*DAT_00dcf468 + 8))(DAT_00dcf468);
    DAT_00dcf468 = (int *)0x0;
  }
  FUN_0042b630();
  if (DAT_00dcf464 != 0) {
    FUN_0043b090(DAT_00dcf464);
    DAT_00dcf464 = 0;
  }
  if (DAT_00dcf460 != 0) {
    FUN_0043b090(DAT_00dcf460);
    DAT_00dcf460 = 0;
  }
  FUN_0042b380();
  _DAT_00a6ebf8 = 0;
  _DAT_00a6ebf4 = 0;
  FUN_00436840();
  FUN_0043f490();
  FUN_00450ee0();
  FUN_00452fb0(&DAT_02dab540);
  FUN_00452fb0(&DAT_0086c134);
  FUN_005996d0();
  FUN_00452e60(&DAT_007c0dd8);
  FUN_005ac1f0(auStack_2f0);
  FUN_00452ed0();
  FUN_005ac1f0(&DAT_02dab540);
  iVar6 = DAT_008b82a8;
  if (DAT_008b82a8 != 0) {
    if (*(int *)(DAT_008b82a8 + 0x58) != 0) {
      FUN_00624159(*(int *)(DAT_008b82a8 + 0x58));
    }
    *(undefined4 *)(iVar6 + 0x58) = 0;
    *(undefined4 *)(iVar6 + 0x5c) = 0;
    *(undefined4 *)(iVar6 + 0x60) = 0;
    FUN_004dea70();
    FUN_00624159(iVar6);
    DAT_008b82a8 = 0;
  }
  iVar6 = FUN_00624936(0x3874);
  if (iVar6 == 0) {
    DAT_008b82a8 = 0;
  }
  else {
    DAT_008b82a8 = FUN_005bd050();
  }
  cVar4 = FUN_00453050(&DAT_007c0ba4);
  if (cVar4 == '\0') {
    cVar4 = FUN_00453050(&DAT_007c0ba0);
    if (cVar4 == '\0') {
      cVar4 = FUN_00453050(&DAT_007c0b60);
      if ((cVar4 == '\0') && (cVar4 = FUN_00453050(&DAT_007c0b5c), cVar4 == '\0')) {
        uStack_308 = 0x3f800000;
      }
      else {
        uStack_308 = 0x3f000000;
      }
    }
    else {
      uStack_308 = 0x3e99999a;
    }
  }
  else {
    uStack_308 = 0x3f266666;
  }
  *(undefined4 *)(DAT_008b82a8 + 0x3870) = uStack_308;
  FUN_00452e60("Data/languages/");
  FUN_004536e0(&DAT_008e23d0);
  FUN_00453740(auStack_2f0);
  FUN_00452ed0();
  FUN_00452e60("/font_data.xml");
  FUN_00453740(auStack_2f0);
  FUN_00452ed0();
  FUN_00452e60("Data/font_data.xml");
  FUN_005be280(&DAT_02dab540,auStack_1d0,auStack_2f0);
  FUN_00452ed0();
  iVar6 = FUN_00624936(0x56a90);
  if (iVar6 == 0) {
    DAT_008b829c = 0;
  }
  else {
    DAT_008b829c = FUN_005b7380();
  }
  apcStack_304[0] = "core_shaders";
  apcStack_304[1] = "core_textures";
  apcStack_304[2] = "core_materials";
  apcStack_304[3] = "core_ui_meshes";
  apcStack_304[4] = "core_pictures";
  do {
    FUN_00452e60("Resource/");
    pcVar3 = apcStack_304[iVar7];
    FUN_00452e60(pcVar3);
    FUN_00453740(local_260);
    FUN_00452ed0();
    FUN_00452e60(&DAT_007c3f8c);
    FUN_00453740(local_260);
    FUN_00452ed0();
    _Source = (char *)FUN_00452f30();
    _Count = 0xff;
    DAT_02dabbd0 = 0;
    _Source_00 = (char *)FUN_00452f30();
    _strncpy(&DAT_02dabbd0,_Source_00,_Count);
    _strncat(&DAT_02dabbd0,_Source,0xff);
    hFindFile = FindFirstFileA(&DAT_02dabbd0,&_Stack_140);
    if (hFindFile == (HANDLE)0xffffffff) {
      FUN_00452e60(pcVar3);
    }
    else {
      FindClose(hFindFile);
      FUN_00452e60(pcVar3);
    }
    FUN_00443cc0(local_260,hFindFile != (HANDLE)0xffffffff,0);
    FUN_00452ed0();
    FUN_00452ed0();
    iVar7 = iVar7 + 1;
  } while (iVar7 < 5);
  FUN_00438bf0(&DAT_0086c040);
  uStack_308 = 0xffffffff;
  FUN_00442b60(1,&DAT_02dab540,&uStack_308);
  FUN_00401340();
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
  }
  FUN_00452ed0();
  return;
}

