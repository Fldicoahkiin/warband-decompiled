// TurkceEkler::unlu_ile_baslar(rglString const&)  Windows 0x499720

undefined4 FUN_00499720(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_90 [144];
  
  uVar2 = FUN_004995e0(local_90,param_1);
  cVar1 = FUN_00498d70(uVar2);
  if (cVar1 == '\0') {
    cVar1 = FUN_00498bf0(uVar2);
    if (cVar1 == '\0') {
      FUN_00452ed0();
      return 0;
    }
  }
  FUN_00452ed0();
  return 1;
}

