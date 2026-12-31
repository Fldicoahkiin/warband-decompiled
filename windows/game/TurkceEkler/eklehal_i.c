// TurkceEkler::eklehal_i(rglString const&)  Windows 0x499d20

undefined4 FUN_00499d20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_00499c60(local_120,param_2);
  puVar2 = local_120;
  uVar1 = param_1;
  FUN_004998c0(local_90,param_2,puVar2,param_1,puVar2);
  FUN_004544a0(uVar1,puVar2);
  FUN_00452ed0();
  FUN_00452ed0();
  return param_1;
}

