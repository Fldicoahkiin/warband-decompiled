// TurkceEkler::iyelikEkiSeslisiStr(rglString const&)  Windows 0x499c60

undefined4 FUN_00499c60(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined1 local_90 [144];
  
  FUN_004999c0(local_90,param_2);
  cVar1 = FUN_00498f30(local_90);
  if (cVar1 == '\0') {
    cVar1 = FUN_00498d70(local_90);
    if (cVar1 != '\0') {
      FUN_00452e60(&DAT_0080e5a8);
      FUN_00452ed0();
      return param_1;
    }
    puVar2 = &DAT_008b7d50;
  }
  else {
    cVar1 = FUN_00498d70(local_90);
    if (cVar1 == '\0') {
      FUN_00452e60(&DAT_0080e5a0);
      FUN_00452ed0();
      return param_1;
    }
    puVar2 = &DAT_008b7f00;
  }
  FUN_004536e0(puVar2);
  FUN_00452ed0();
  return param_1;
}

