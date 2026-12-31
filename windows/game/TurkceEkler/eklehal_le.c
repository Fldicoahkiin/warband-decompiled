// TurkceEkler::eklehal_le(rglString const&)  Windows 0x49a300

undefined4 FUN_0049a300(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined1 local_90 [144];
  
  FUN_004999c0(local_90,param_2);
  cVar1 = FUN_00498d70(local_90);
  if (cVar1 == '\0') {
    puVar2 = &DAT_0080e5e4;
  }
  else {
    puVar2 = &DAT_0080e5e8;
  }
  FUN_00452e60(puVar2);
  FUN_00452ed0();
  return param_1;
}

