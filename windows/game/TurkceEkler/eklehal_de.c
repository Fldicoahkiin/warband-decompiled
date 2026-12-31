// TurkceEkler::eklehal_de(rglString const&)  Windows 0x499e30

undefined4 FUN_00499e30(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined1 local_1b0 [144];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_004994b0(local_90,param_2);
  FUN_004999c0(local_120,param_2);
  FUN_00452e60(&DAT_007c0dd8);
  cVar1 = FUN_00498d70(local_90);
  if (cVar1 != '\0') {
    FUN_00453000(&DAT_0080e5d4);
  }
  cVar1 = FUN_00498d70(local_120);
  if (cVar1 == '\0') {
    cVar1 = FUN_004992a0(param_2);
    puVar2 = &DAT_0080e5cc;
    if (cVar1 == '\0') {
      puVar2 = &DAT_007c0b98;
    }
    FUN_00452e60(puVar2);
  }
  else {
    cVar1 = FUN_004992a0(param_2);
    puVar2 = &DAT_0080e5d0;
    if (cVar1 == '\0') {
      puVar2 = &DAT_007c0b94;
    }
    FUN_00452e60(puVar2);
  }
  FUN_00453740(local_1b0);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return param_1;
}

