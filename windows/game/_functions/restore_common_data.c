// restore_common_data()  Windows 0x5bc5c0

void FUN_005bc5c0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint *puVar13;
  undefined *puVar14;
  int iStack_4c0;
  int iStack_4bc;
  int iStack_4b8;
  undefined4 local_380;
  char local_37c [4];
  char local_378 [20];
  char local_364 [232];
  undefined **ppuStack_27c;
  undefined **ppuStack_278;
  undefined4 uStack_1e4;
  undefined1 uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 uStack_1d8;
  undefined4 uStack_144;
  undefined **appuStack_140 [37];
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  FUN_00452e40();
  FUN_00452e40();
  local_37c[0] = '\x01';
  local_380 = 0;
  FUN_004536e0(&DAT_02dab540);
  FUN_00452e60("Data/item_modifiers.txt");
  FUN_00453740(local_378);
  FUN_00452ed0();
  uVar6 = FUN_00452f30();
  cVar5 = FUN_00439d80(uVar6);
  if (cVar5 == '\0') {
    iVar7 = 0;
    do {
      cVar5 = (&DAT_007c0dd8)[iVar7];
      local_378[iVar7] = cVar5;
      iVar7 = iVar7 + 1;
    } while (cVar5 != '\0');
    pcVar4 = local_37c + 3;
    do {
      pcVar9 = pcVar4;
      pcVar4 = pcVar9 + 1;
    } while (pcVar9[1] != '\0');
    builtin_strncpy(pcVar9 + 1,"Data/item_modifiers.txt",0x18);
    cVar5 = FUN_00439d80(local_378);
    if (cVar5 == '\0') {
      FUN_00455da0("Unable to open %s",local_378);
    }
  }
  puVar11 = &DAT_01d9af08;
  do {
    FUN_00439910(puVar11 + -0x24);
    (**(code **)(iStack_4b8 + 0x54))(puVar11 + -0x48);
    FUN_00453530();
    (**(code **)(iStack_4bc + 0x38))(puVar11);
    (**(code **)(iStack_4c0 + 0x38))(puVar11 + 1);
    puVar11 = puVar11 + 0x4a;
  } while ((int)puVar11 < 0x1d9e0c0);
  local_37c[0] = '\x01';
  ppuStack_278 = rglIO_Stream::vftable;
  FUN_00452e40();
  FUN_00452e40();
  uStack_1e0 = 0;
  uStack_1dc = 0;
  appuStack_140[0] = (undefined **)CONCAT31(appuStack_140[0]._1_3_,1);
  uStack_144 = 0;
  uStack_1e4 = 0;
  uStack_1d8 = 0;
  ppuStack_278 = rglInput_text_file_stream::vftable;
  FUN_00452fb0(&DAT_02dab540);
  FUN_00452e60("Data/flora_kinds.txt");
  FUN_00453740(local_378);
  FUN_00452ed0();
  uVar6 = FUN_00452f30();
  cVar5 = FUN_00439d80(uVar6);
  if (cVar5 == '\0') {
    iVar7 = 0;
    do {
      cVar5 = (&DAT_007c0dd8)[iVar7];
      local_378[iVar7] = cVar5;
      iVar7 = iVar7 + 1;
    } while (cVar5 != '\0');
    pcVar4 = local_37c + 3;
    do {
      pcVar9 = pcVar4;
      pcVar4 = pcVar9 + 1;
    } while (pcVar9[1] != '\0');
    builtin_strncpy(pcVar9 + 1,"Data/flora_kinds.txt",0x15);
    cVar5 = FUN_00439d80(local_378);
    if (cVar5 == '\0') {
      FUN_00455da0("Unable to open %s",local_378);
    }
  }
  (*(code *)ppuStack_278[0x13])(&DAT_008b8578);
  if (DAT_008b8574 != (uint *)0x0) {
    iVar2 = *(int *)((int)DAT_008b8574 + -4);
    iVar7 = (int)DAT_008b8574 + -4;
    iVar12 = iVar2 * 0xa8 + (int)DAT_008b8574;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      piVar1 = (int *)(iVar12 + -4);
      iVar12 = iVar12 + -0xa8;
      if (*piVar1 != 0) {
        FUN_0046bfa0(3);
      }
      FUN_00452ed0();
    }
    FUN_00625b52(iVar7);
    DAT_008b8574 = (uint *)0x0;
  }
  uVar3 = DAT_008b8578;
  uVar10 = -(uint)((int)((ulonglong)DAT_008b8578 * 0xa8 >> 0x20) != 0) |
           (uint)((ulonglong)DAT_008b8578 * 0xa8);
  puVar8 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar10) | uVar10 + 4);
  if (puVar8 == (uint *)0x0) {
    DAT_008b8574 = (uint *)0x0;
  }
  else {
    *puVar8 = uVar3;
    puVar13 = puVar8 + 1;
    while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
      FUN_00452e40();
      puVar13[0x27] = 0xbf800000;
      puVar13[0x26] = 0;
      puVar13[0x28] = 0xbf800000;
      puVar13[0x29] = 0;
      puVar13 = puVar13 + 0x2a;
    }
    DAT_008b8574 = puVar8 + 1;
  }
  iVar7 = 0;
  if (0 < (int)DAT_008b8578) {
    do {
      FUN_00579860(&ppuStack_27c);
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)DAT_008b8578);
  }
  uStack_144 = CONCAT31(uStack_144._1_3_,1);
  appuStack_140[0] = rglIO_Stream::vftable;
  FUN_00452e40();
  FUN_00452e40();
  uStack_a8 = 0;
  uStack_a4 = 0;
  uStack_8 = 1;
  uStack_c = 0;
  uStack_ac = 0;
  uStack_a0 = 0;
  appuStack_140[0] = rglInput_text_file_stream::vftable;
  FUN_00452fb0(&DAT_02dab540);
  FUN_00452e60("Data/ground_specs.txt");
  FUN_00453740(local_37c);
  FUN_00452ed0();
  uVar6 = FUN_00452f30();
  cVar5 = FUN_00439d80(uVar6);
  if (cVar5 == '\0') {
    iVar7 = 0;
    do {
      cVar5 = (&DAT_007c0dd8)[iVar7];
      local_37c[iVar7] = cVar5;
      iVar7 = iVar7 + 1;
    } while (cVar5 != '\0');
    pcVar4 = (char *)((int)&local_380 + 3);
    do {
      pcVar9 = pcVar4;
      pcVar4 = pcVar9 + 1;
    } while (pcVar9[1] != '\0');
    builtin_strncpy(pcVar9 + 1,"Data/ground_specs.txt",0x16);
    cVar5 = FUN_00439d80(local_37c);
    if (cVar5 == '\0') {
      FUN_00455da0("Unable to open %s",local_37c);
    }
  }
  puVar14 = &DAT_02d54098;
  do {
    FUN_00572d60(appuStack_140);
    puVar14 = puVar14 + 0xb0;
  } while ((int)puVar14 < 0x2d54828);
  uStack_8 = 1;
  FUN_00578130();
  appuStack_140[0] = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  ppuStack_27c = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

