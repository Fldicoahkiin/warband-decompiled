// restore_common_data()  Windows 0x5bc5c0

void FUN_005bc5c0(void)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined *puVar11;
  undefined1 auStack_540 [4];
  undefined1 auStack_53c [132];
  int iStack_4b8;
  undefined **local_4b4;
  int local_4b0;
  int iStack_4ac;
  undefined **ppuStack_4a8;
  undefined4 local_420;
  undefined1 local_41c;
  undefined4 local_418;
  undefined1 local_414;
  undefined4 local_410 [36];
  undefined4 local_380;
  undefined1 local_37c;
  char cStack_379;
  char local_378 [4];
  char local_374 [4];
  char local_370 [20];
  char acStack_35c [232];
  undefined1 auStack_274 [4];
  undefined **ppuStack_270;
  undefined **appuStack_26c [36];
  undefined4 uStack_1dc;
  undefined1 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 uStack_1d0;
  undefined4 auStack_1cc [36];
  undefined4 uStack_13c;
  undefined **ppuStack_138;
  undefined4 uStack_134;
  undefined **appuStack_130 [35];
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined4 auStack_94 [36];
  undefined4 uStack_4;
  
  local_4b4 = rglIO_Stream::vftable;
  FUN_00452e40(&local_4b0);
  FUN_00452e40(local_410);
  local_41c = 0;
  local_418 = 0;
  local_37c = 1;
  local_380 = 0;
  local_420 = 0;
  local_414 = 0;
  local_4b4 = rglInput_text_file_stream::vftable;
  FUN_004536e0(&DAT_02dab540);
  FUN_00452e60("Data/item_modifiers.txt");
  FUN_00453740(local_378);
  FUN_00452ed0();
  uVar4 = FUN_00452f30();
  cVar3 = FUN_00439d80(uVar4);
  if (cVar3 == '\0') {
    iVar5 = 0;
    do {
      cVar3 = (&DAT_007c0dd8)[iVar5];
      local_378[iVar5] = cVar3;
      iVar5 = iVar5 + 1;
    } while (cVar3 != '\0');
    pcVar2 = &cStack_379;
    do {
      pcVar7 = pcVar2;
      pcVar2 = pcVar7 + 1;
    } while (pcVar7[1] != '\0');
    builtin_strncpy(pcVar7 + 1,"Data/item_modifiers.txt",0x18);
    cVar3 = FUN_00439d80(local_378);
    if (cVar3 == '\0') {
      FUN_00455da0("Unable to open %s",(char)local_378);
    }
  }
  puVar8 = &DAT_01d9af08;
  do {
    (**(code **)(iStack_4ac + 0x54))(puVar8 + -0x24);
    (**(code **)(local_4b0 + 0x54))(puVar8 + -0x48);
    FUN_00453530();
    (*(code *)local_4b4[0xe])(puVar8);
    (**(code **)(iStack_4b8 + 0x38))(puVar8 + 1);
    puVar8 = puVar8 + 0x4a;
  } while ((int)puVar8 < 0x1d9e0c0);
  local_374[0] = '\x01';
  ppuStack_270 = rglIO_Stream::vftable;
  FUN_00452e40(appuStack_26c);
  FUN_00452e40(auStack_1cc);
  uStack_1d8 = 0;
  uStack_1d4 = 0;
  ppuStack_138 = (undefined **)CONCAT31(ppuStack_138._1_3_,1);
  uStack_13c = 0;
  uStack_1dc = 0;
  uStack_1d0 = 0;
  ppuStack_270 = rglInput_text_file_stream::vftable;
  FUN_00452fb0(auStack_53c,(undefined4 *)&DAT_02dab540);
  FUN_00452e60("Data/flora_kinds.txt");
  FUN_00453740(local_370);
  FUN_00452ed0();
  uVar4 = FUN_00452f30();
  cVar3 = FUN_00439d80(uVar4);
  if (cVar3 == '\0') {
    iVar5 = 0;
    do {
      cVar3 = (&DAT_007c0dd8)[iVar5];
      local_370[iVar5] = cVar3;
      iVar5 = iVar5 + 1;
    } while (cVar3 != '\0');
    pcVar2 = local_374 + 3;
    do {
      pcVar7 = pcVar2;
      pcVar2 = pcVar7 + 1;
    } while (pcVar7[1] != '\0');
    builtin_strncpy(pcVar7 + 1,"Data/flora_kinds.txt",0x15);
    cVar3 = FUN_00439d80(local_370);
    if (cVar3 == '\0') {
      FUN_00455da0("Unable to open %s",(char)local_370);
    }
  }
  (*(code *)ppuStack_270[0x13])(&DAT_008b8578);
  if (DAT_008b8574 != (int *)0x0) {
    iVar1 = *(int *)((int)DAT_008b8574 + -4);
    iVar5 = (int)DAT_008b8574 + -4;
    iVar9 = iVar1 * 0xa8 + (int)DAT_008b8574;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      piVar6 = (int *)(iVar9 + -4);
      iVar9 = iVar9 + -0xa8;
      if (*piVar6 != 0) {
        FUN_0046bfa0(3);
      }
      FUN_00452ed0();
    }
    FUN_00625b52(iVar5);
    DAT_008b8574 = (int *)0x0;
  }
  iVar5 = DAT_008b8578;
  piVar6 = (int *)FUN_00623e32();
  if (piVar6 == (int *)0x0) {
    DAT_008b8574 = (int *)0x0;
  }
  else {
    *piVar6 = iVar5;
    piVar10 = piVar6 + 1;
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      FUN_00452e40(piVar10);
      piVar10[0x27] = -0x40800000;
      piVar10[0x26] = 0;
      piVar10[0x28] = -0x40800000;
      piVar10[0x29] = 0;
      piVar10 = piVar10 + 0x2a;
    }
    DAT_008b8574 = piVar6 + 1;
  }
  iVar5 = 0;
  if (0 < DAT_008b8578) {
    do {
      FUN_00579860(auStack_274);
      iVar5 = iVar5 + 1;
    } while (iVar5 < DAT_008b8578);
  }
  uStack_13c = CONCAT31(uStack_13c._1_3_,1);
  ppuStack_138 = rglIO_Stream::vftable;
  FUN_00452e40(&uStack_134);
  FUN_00452e40(auStack_94);
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_4 = 0;
  uStack_a4 = 0;
  uStack_98 = 0;
  ppuStack_138 = rglInput_text_file_stream::vftable;
  FUN_00452fb0(auStack_540,(undefined4 *)&DAT_02dab540);
  FUN_00452e60("Data/ground_specs.txt");
  FUN_00453740(local_374);
  FUN_00452ed0();
  uVar4 = FUN_00452f30();
  cVar3 = FUN_00439d80(uVar4);
  if (cVar3 == '\0') {
    iVar5 = 0;
    do {
      cVar3 = (&DAT_007c0dd8)[iVar5];
      local_374[iVar5] = cVar3;
      iVar5 = iVar5 + 1;
    } while (cVar3 != '\0');
    pcVar2 = local_378 + 3;
    do {
      pcVar7 = pcVar2;
      pcVar2 = pcVar7 + 1;
    } while (pcVar7[1] != '\0');
    builtin_strncpy(pcVar7 + 1,"Data/ground_specs.txt",0x16);
    cVar3 = FUN_00439d80(local_374);
    if (cVar3 == '\0') {
      FUN_00455da0("Unable to open %s",(char)local_374);
    }
  }
  puVar11 = &DAT_02d54098;
  do {
    FUN_00572d60(appuStack_130);
    puVar11 = puVar11 + 0xb0;
  } while ((int)puVar11 < 0x2d54828);
  FUN_00578130();
  appuStack_130[0] = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  appuStack_26c[0] = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  ppuStack_4a8 = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

