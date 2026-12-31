// TurkceEkler::eklehal_e(rglString const&)  Windows 0x499d90

undefined4 FUN_00499d90(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  uVar2 = FUN_004999c0(local_90,param_2);
  cVar1 = FUN_00498d70(uVar2);
  puVar3 = &DAT_0080e5ac;
  if (cVar1 == '\0') {
    puVar3 = &DAT_0080d7ec;
  }
  FUN_00452e60(puVar3);
  FUN_00452ed0();
  puVar4 = local_120;
  uVar2 = param_1;
  FUN_004998c0(local_90,param_2,puVar4,param_1,puVar4);
  FUN_004544a0(uVar2,puVar4);
  FUN_00452ed0();
  FUN_00452ed0();
  return param_1;
}

