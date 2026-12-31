// TurkceEkler::kaynastirma(rglString const&, rglString const&)  Windows 0x4998c0

undefined4 FUN_004998c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  bVar2 = false;
  bVar1 = false;
  cVar4 = FUN_00453120(&DAT_007c0dd8);
  if (cVar4 == '\0') {
LAB_0049994f:
    bVar3 = false;
  }
  else {
    bVar2 = true;
    bVar1 = false;
    uVar5 = FUN_004994b0(local_90,param_2);
    cVar4 = FUN_00498d70(uVar5);
    if (cVar4 == '\0') {
      cVar4 = FUN_00498bf0(uVar5);
      if (cVar4 == '\0') goto LAB_0049994f;
    }
    bVar2 = true;
    bVar1 = true;
    uVar5 = FUN_004995e0(local_120,param_3);
    cVar4 = FUN_00498d70(uVar5);
    if (cVar4 == '\0') {
      cVar4 = FUN_00498bf0(uVar5);
      if (cVar4 == '\0') goto LAB_0049994f;
    }
    bVar3 = true;
  }
  if (bVar1) {
    FUN_00452ed0();
  }
  if (bVar2) {
    FUN_00452ed0();
  }
  if (bVar3) {
    FUN_00452e60(&DAT_0080e5c8);
    return param_1;
  }
  FUN_00452e60(&DAT_007c0dd8);
  return param_1;
}

