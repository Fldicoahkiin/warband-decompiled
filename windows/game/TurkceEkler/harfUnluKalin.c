// TurkceEkler::harfUnluKalin(rglString const&)  Windows 0x498bf0

undefined4 FUN_00498bf0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  int local_2d8;
  int local_2d4;
  undefined1 local_2d0 [144];
  undefined1 local_240 [144];
  undefined1 local_1b0 [432];
  
  FUN_00452e60(&DAT_0080d7ec);
  FUN_00452e60(&DAT_0080e5a4);
  FUN_00452e60(&DAT_0080e5a0);
  local_2d8 = *(int *)(param_1 + 0xc);
  local_2d4 = local_2d8 + -1;
  FUN_00453c40(local_2d0,&local_2d4,&local_2d8);
  iVar2 = 0;
  puVar3 = local_1b0;
  do {
    cVar1 = FUN_00453140(puVar3);
    if (cVar1 != '\0') {
      FUN_00452ed0();
      iVar2 = 2;
      do {
        FUN_00452ed0();
        iVar2 = iVar2 + -1;
      } while (-1 < iVar2);
      return 1;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x90;
  } while (iVar2 < 3);
  local_2d4 = local_2d8 + -2;
  FUN_00453c40(local_240,&local_2d4,&local_2d8);
  cVar1 = FUN_00453140(&DAT_008b7d50);
  if (cVar1 == '\0') {
    FUN_00452ed0();
    FUN_00452ed0();
    iVar2 = 2;
    do {
      FUN_00452ed0();
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
    return 0;
  }
  FUN_00452ed0();
  FUN_00452ed0();
  iVar2 = 2;
  do {
    FUN_00452ed0();
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return 1;
}

