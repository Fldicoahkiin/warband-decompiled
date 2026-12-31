// TurkceEkler::ekle_iyelik1_tekil(rglString const&)  Windows 0x49a360

undefined4 FUN_0049a360(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_004994b0(local_120,param_2);
  cVar1 = FUN_00498d70(local_120);
  if (cVar1 == '\0') {
    cVar1 = FUN_00498bf0(local_120);
    if (cVar1 == '\0') {
      uVar2 = FUN_004999c0(local_90,param_2);
      cVar1 = FUN_00498d70(uVar2);
      FUN_00452ed0();
      if (cVar1 == '\0') {
        FUN_00452e60(&DAT_0080e5f0);
        FUN_004544a0(param_1,local_90);
        FUN_00452ed0();
        FUN_00452ed0();
        return param_1;
      }
      FUN_00452e60(&DAT_0080e5ec);
      FUN_00452ed0();
      return param_1;
    }
  }
  FUN_00452e60(&DAT_0080e5f0);
  FUN_00452ed0();
  return param_1;
}

