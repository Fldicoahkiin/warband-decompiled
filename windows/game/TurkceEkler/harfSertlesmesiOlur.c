// TurkceEkler::harfSertlesmesiOlur(rglString const&)  Windows 0x4992a0

undefined4 FUN_004992a0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  int local_488;
  int local_484;
  undefined1 local_480 [144];
  undefined1 local_3f0 [144];
  undefined1 local_360 [864];
  
  FUN_00452e60(&DAT_0080e5c4);
  FUN_00452e60(&DAT_0080e5c0);
  FUN_00452e60(&DAT_0080e5bc);
  FUN_00452e60(&DAT_0080e5b8);
  FUN_00452e60(&DAT_0080e5b4);
  FUN_00452e60(&DAT_0080e5b0);
  local_488 = *(int *)(param_1 + 0xc);
  local_484 = local_488 + -1;
  FUN_00453c40(local_3f0,&local_484,&local_488);
  iVar2 = 0;
  puVar3 = local_360;
  do {
    cVar1 = FUN_00453140(puVar3);
    if (cVar1 != '\0') {
      FUN_00452ed0();
      iVar2 = 5;
      do {
        FUN_00452ed0();
        iVar2 = iVar2 + -1;
      } while (-1 < iVar2);
      return 1;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x90;
  } while (iVar2 < 6);
  local_484 = local_488 + -2;
  FUN_00453c40(local_480,&local_484,&local_488);
  cVar1 = FUN_00453140(&DAT_008b7c30);
  if (cVar1 != '\0') {
    FUN_00452ed0();
    FUN_00452ed0();
    iVar2 = 5;
    do {
      FUN_00452ed0();
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
    return 1;
  }
  cVar1 = FUN_00453140(&DAT_008b7e70);
  if (cVar1 == '\0') {
    FUN_00452ed0();
    FUN_00452ed0();
    iVar2 = 5;
    do {
      FUN_00452ed0();
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
    return 0;
  }
  FUN_00452ed0();
  FUN_00452ed0();
  iVar2 = 5;
  do {
    FUN_00452ed0();
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return 1;
}

