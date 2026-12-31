// TurkceEkler::harfUnluYuvarlak(rglString const&)  Windows 0x498f30

undefined4 FUN_00498f30(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  int local_248;
  int local_244;
  undefined1 local_240 [144];
  undefined1 local_1b0 [144];
  undefined1 local_120 [288];
  
  FUN_00452e60(&DAT_0080e5a4);
  FUN_00452e60(&DAT_0080e5a0);
  local_248 = *(int *)(param_1 + 0xc);
  local_244 = local_248 + -1;
  FUN_00453c40(local_1b0,&local_244,&local_248);
  iVar2 = 0;
  puVar3 = local_120;
  do {
    cVar1 = FUN_00453140(puVar3);
    if (cVar1 != '\0') {
      FUN_00452ed0();
      iVar2 = 1;
      do {
        FUN_00452ed0();
        iVar2 = iVar2 + -1;
      } while (-1 < iVar2);
      return 1;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x90;
  } while (iVar2 < 2);
  local_244 = local_248 + -2;
  FUN_00453c40(local_240,&local_244,&local_248);
  cVar1 = FUN_00453140(&DAT_008b7de0);
  if (cVar1 != '\0') {
    FUN_00452ed0();
    FUN_00452ed0();
    iVar2 = 1;
    do {
      FUN_00452ed0();
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
    return 1;
  }
  cVar1 = FUN_00453140(&DAT_008b7f00);
  if (cVar1 == '\0') {
    FUN_00452ed0();
    FUN_00452ed0();
    iVar2 = 1;
    do {
      FUN_00452ed0();
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
    return 0;
  }
  FUN_00452ed0();
  FUN_00452ed0();
  iVar2 = 1;
  do {
    FUN_00452ed0();
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return 1;
}

