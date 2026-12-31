// TurkceEkler::ekle_iyelik3_tekil(rglString const&)  Windows 0x49a560

undefined4 FUN_0049a560(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_00499c60(local_120,param_2);
  uVar3 = FUN_004994b0(local_90,param_2);
  cVar2 = FUN_00498d70(uVar3);
  if (cVar2 == '\0') {
    cVar2 = FUN_00498bf0(uVar3);
    if (cVar2 == '\0') {
      bVar1 = false;
      goto LAB_0049a5aa;
    }
  }
  bVar1 = true;
LAB_0049a5aa:
  FUN_00452ed0();
  if (bVar1) {
    puVar4 = local_120;
    uVar3 = param_1;
    FUN_00452e60(&DAT_0080e5b8);
    FUN_004544a0(uVar3,puVar4);
    FUN_00452ed0();
    FUN_00452ed0();
    return param_1;
  }
  FUN_004536e0(local_120);
  FUN_00452ed0();
  return param_1;
}

