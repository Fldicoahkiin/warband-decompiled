// TurkceEkler::ekle_ait(rglString const&)  Windows 0x499f90

undefined4 FUN_00499f90(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined1 local_240 [144];
  undefined1 local_1b0 [144];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_004994b0(local_1b0,param_2);
  FUN_004999c0(local_90,param_2);
  FUN_00452e40();
  cVar1 = FUN_00498d70(local_90);
  if (cVar1 == '\0') {
    cVar1 = FUN_004990f0(local_90);
    if (cVar1 == '\0') {
      puVar2 = (undefined *)FUN_00452e60(&DAT_0080e5a0);
    }
    else {
      puVar2 = &DAT_008b7d50;
    }
    FUN_00452fb0(puVar2);
    if (cVar1 != '\0') goto LAB_0049a069;
  }
  else {
    cVar1 = FUN_004990f0(local_90);
    if (cVar1 == '\0') {
      puVar2 = &DAT_008b7f00;
    }
    else {
      puVar2 = (undefined *)FUN_00452e60(&DAT_0080e5a8);
    }
    FUN_00452fb0(puVar2);
    if (cVar1 == '\0') goto LAB_0049a069;
  }
  FUN_00452ed0();
LAB_0049a069:
  FUN_00452e60(&DAT_0080e5d4);
  uVar3 = FUN_004544a0(local_120,local_240);
  FUN_00452fb0(uVar3);
  FUN_00452ed0();
  FUN_00452ed0();
  cVar1 = FUN_00498d70(local_1b0);
  if ((cVar1 != '\0') || (cVar1 = FUN_00498bf0(local_1b0), cVar1 != '\0')) {
    FUN_00452e60(&DAT_0080e5d4);
    FUN_00453740(param_1);
    FUN_00452fb0(local_240);
    FUN_00452ed0();
  }
  FUN_00452ed0();
  FUN_00452ed0();
  return param_1;
}

