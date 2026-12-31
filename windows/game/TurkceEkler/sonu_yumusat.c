// TurkceEkler::sonu_yumusat(rglString&)  Windows 0x499780

undefined4 FUN_00499780(int param_1)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  uint local_98;
  int local_94;
  undefined1 local_90 [144];
  
  local_98 = *(uint *)(param_1 + 0xc);
  if (1 < (int)local_98) {
    local_94 = local_98 - 2;
    FUN_00453c40(local_90,&local_94,&local_98);
    cVar1 = FUN_00453140(&DAT_008b7c30);
    if (cVar1 != '\0') {
      puVar2 = (undefined1 *)FUN_00452f50(local_98 - 2);
      *puVar2 = 99;
      puVar2 = (undefined1 *)FUN_00452f50(local_98 - 1);
      *puVar2 = 0;
      FUN_00452ed0();
      return 1;
    }
    pcVar3 = (char *)FUN_00452f50(local_98 - 1);
    if (*pcVar3 == 'p') {
      puVar2 = (undefined1 *)FUN_00452f50(local_98 - 1);
      *puVar2 = 0x62;
      FUN_00452ed0();
      return 1;
    }
    pcVar3 = (char *)FUN_00452f50(local_98 - 1);
    if (*pcVar3 == 't') {
      puVar2 = (undefined1 *)FUN_00452f50(local_98 - 1);
      *puVar2 = 100;
      FUN_00452ed0();
      return 1;
    }
    pcVar3 = (char *)FUN_00452f50(local_98 - 1);
    if (*pcVar3 == 'k') {
      puVar2 = (undefined1 *)FUN_00452f50(local_98 - 1);
      *puVar2 = 0;
      FUN_00453740(&DAT_008b7cc0);
      FUN_00452ed0();
      return 1;
    }
    FUN_00452ed0();
  }
  return 0;
}

