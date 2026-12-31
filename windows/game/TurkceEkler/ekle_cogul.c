// TurkceEkler::ekle_cogul(rglString const&)  Windows 0x49a120

undefined4 FUN_0049a120(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_90 [144];
  
  uVar2 = FUN_004999c0(local_90,param_2);
  cVar1 = FUN_00498d70(uVar2);
  FUN_00452ed0();
  if (cVar1 == '\0') {
    FUN_00452e60(&DAT_0080e5d8);
    return param_1;
  }
  FUN_00452e60(&DAT_0080e5dc);
  return param_1;
}

