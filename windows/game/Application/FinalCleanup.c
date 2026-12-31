// Application::FinalCleanup()  Windows 0x5c0f80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c0f80(void)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcStack_44;
  char **ppcStack_40;
  char *pcStack_3c;
  undefined **ppuStack_38;
  undefined *puStack_34;
  char *pcStack_30;
  
  FUN_00573290();
  FUN_00450930();
  piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))();
  (**(code **)(*piVar3 + 0x1c))();
  if (DAT_008b829c != 0) {
    FUN_004ed840();
    FUN_0050cb90();
    *(undefined4 *)(DAT_008b829c + 0x94) = 0xffffffff;
  }
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  cVar2 = FUN_0047e5b0();
  if (cVar2 != '\0') {
    FUN_0047dc90();
    FUN_0046b5f0();
  }
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  if (DAT_008b82a0 != 0) {
    FUN_0054dab0();
    FUN_00624159();
    DAT_008b82a0 = 0;
  }
  if (DAT_008b829c != 0) {
    FUN_005b77f0();
    FUN_00624159();
    DAT_008b829c = 0;
  }
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  if (DAT_0087c338 != '\0') {
    FUN_00498830();
  }
  pcStack_30 = (char *)0x5c10a0;
  SteamAPI_Shutdown();
  if (DAT_008b8554 != 0) {
    pcVar1 = (char *)(DAT_008b8554 + -4);
    iVar5 = *(int *)(DAT_008b8554 + -4) + -1;
    if (-1 < iVar5) {
      do {
        pcStack_30 = (char *)0x5c10cd;
        FUN_00596010();
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
    }
    puStack_34 = (undefined *)0x5c10d8;
    pcStack_30 = pcVar1;
    FUN_00625b52();
  }
  if (DAT_008b8528 != 0) {
    pcStack_30 = (char *)0x3;
    puStack_34 = (undefined *)0x5c10ec;
    FUN_00590300();
  }
  if (DAT_008b857c != 0) {
    iVar5 = *(int *)(DAT_008b857c + -4);
    pcVar1 = (char *)(DAT_008b857c + -4);
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      pcStack_30 = (char *)0x5c1121;
      FUN_00452ed0();
      pcStack_30 = (char *)0x5c1128;
      FUN_00452ed0();
    }
    puStack_34 = (undefined *)0x5c1133;
    pcStack_30 = pcVar1;
    FUN_00625b52();
  }
  if (DAT_008b8594 != 0) {
    pcStack_30 = (char *)0x3;
    puStack_34 = (undefined *)0x5c1147;
    FUN_00585940();
  }
  if (DAT_008b8560 != 0) {
    pcStack_30 = (char *)0x3;
    puStack_34 = (undefined *)0x5c1158;
    FUN_005969c0();
  }
  if (DAT_008b8574 != 0) {
    iVar5 = *(int *)(DAT_008b8574 + -4);
    pcVar1 = (char *)(DAT_008b8574 + -4);
    iVar4 = iVar5 * 0xa8 + DAT_008b8574;
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      piVar3 = (int *)(iVar4 + -4);
      iVar4 = iVar4 + -0xa8;
      if (*piVar3 != 0) {
        pcStack_30 = (char *)0x3;
        puStack_34 = (undefined *)0x5c1194;
        FUN_0046bfa0();
      }
      pcStack_30 = (char *)0x5c119b;
      FUN_00452ed0();
    }
    puStack_34 = (undefined *)0x5c11a6;
    pcStack_30 = pcVar1;
    FUN_00625b52();
  }
  if (DAT_008b8584 != 0) {
    pcStack_30 = (char *)0x3;
    puStack_34 = (undefined *)0x5c11ba;
    FUN_005903c0();
  }
  if (DAT_008b858c != 0) {
    pcStack_30 = (char *)0x3;
    puStack_34 = (undefined *)0x5c11cb;
    FUN_00596aa0();
  }
  if (DAT_008b856c != 0) {
    iVar5 = *(int *)(DAT_008b856c + -4);
    pcVar1 = (char *)(DAT_008b856c + -4);
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      pcStack_30 = (char *)0x5c11fd;
      FUN_00452ed0();
    }
    puStack_34 = (undefined *)0x5c1208;
    pcStack_30 = pcVar1;
    FUN_00625b52();
  }
  pcStack_30 = (char *)0x5c1210;
  FUN_0056d400();
  pcStack_30 = (char *)0x5c121a;
  FUN_00599640();
  pcStack_30 = (char *)0x5c1224;
  FUN_0045c160(0x86c2a8);
  pcStack_30 = (char *)0x5c122e;
  FUN_005be830();
  pcStack_30 = (char *)0x5c1238;
  FUN_004fe5b0();
  pcStack_30 = (char *)0x5c1242;
  FUN_0042b380();
  _DAT_00a6ebf8 = 0;
  _DAT_00a6ebf4 = 0;
  pcStack_30 = (char *)0x5c1258;
  FUN_0043f490();
  iVar5 = DAT_008b82a8;
  DAT_0086c130 = 1;
  if (DAT_008b82a8 != 0) {
    if (*(int *)(DAT_008b82a8 + 0x58) != 0) {
      pcStack_30 = (char *)0x5c127b;
      FUN_00624159();
    }
    *(undefined4 *)(iVar5 + 0x58) = 0;
    *(undefined4 *)(iVar5 + 0x5c) = 0;
    *(undefined4 *)(iVar5 + 0x60) = 0;
    FUN_004dea70();
    pcStack_30 = (char *)0x5c1295;
    FUN_00624159();
  }
  pcStack_30 = (char *)0x5c12ad;
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  pcStack_30 = (char *)0x5c12b2;
  Ordinal_2();
  pcStack_30 = "Exiting physics manager... ";
  puStack_34 = (undefined *)0x5c12c7;
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  puStack_34 = (undefined *)0x5c12d1;
  FUN_004298b0();
  puStack_34 = &DAT_007c0918;
  ppuStack_38 = (undefined **)0x5c12e6;
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  ppuStack_38 = &PTR_vftable_008617a0;
  pcStack_3c = (char *)0x5c12f5;
  FUN_00441560();
  ppuStack_38 = (undefined **)0x81b690;
  pcStack_3c = (char *)0x5c130e;
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  pcStack_3c = "\n #Full textures: ";
  ppcStack_40 = (char **)0x5c1336;
  piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))();
  ppcStack_40 = &pcStack_30;
  pcStack_44 = (char *)0x5c1344;
  (**(code **)(*piVar3 + 0x1c))();
  puStack_34 = (undefined *)(DAT_0086c058 - _DAT_0086c054 >> 2);
  pcStack_44 = "\n #RT textures: ";
  piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))();
  (**(code **)(*piVar3 + 0x1c))(&ppuStack_38);
  pcStack_3c = (char *)(DAT_0086c078 - _DAT_0086c074 >> 2);
  piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("\n #RT materials: ");
  (**(code **)(*piVar3 + 0x1c))(&ppcStack_40);
  piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("\n #RT Memory usage: ");
  piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))(&pcStack_44);
  (**(code **)(*piVar3 + 0x28))(&DAT_007bf1fc);
  return;
}

