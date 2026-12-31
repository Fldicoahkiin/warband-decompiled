// TurkceEkler::eklehal_ce(rglString const&)  Windows 0x49a190

undefined4 * FUN_0049a190(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_2d0 [144];
  undefined1 local_240 [144];
  undefined1 local_1b0 [144];
  undefined1 local_120 [288];
  
  FUN_004536e0(param_2);
  FUN_004994b0(local_120,param_2);
  FUN_004999c0(local_1b0,param_2);
  FUN_00452e40(param_1);
  cVar1 = FUN_00498d70(local_1b0);
  if (cVar1 == '\0') {
    cVar1 = FUN_004992a0(param_2);
    if (cVar1 == '\0') {
      puVar2 = (undefined4 *)FUN_00452e60(&DAT_0080e5e0);
    }
    else {
      puVar2 = (undefined4 *)&DAT_008b7c30;
    }
    FUN_00452fb0(param_1,puVar2);
    if (cVar1 == '\0') {
      FUN_00452ed0();
    }
    FUN_00452e60(&DAT_0080d7ec);
  }
  else {
    cVar1 = FUN_004992a0(param_2);
    if (cVar1 == '\0') {
      puVar2 = (undefined4 *)FUN_00452e60(&DAT_0080e5e0);
    }
    else {
      puVar2 = (undefined4 *)&DAT_008b7c30;
    }
    FUN_00452fb0(param_1,puVar2);
    if (cVar1 == '\0') {
      FUN_00452ed0();
    }
    FUN_00452e60(&DAT_0080e5ac);
  }
  puVar2 = (undefined4 *)FUN_004544a0(local_240,local_2d0);
  FUN_00452fb0(param_1,puVar2);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return param_1;
}

