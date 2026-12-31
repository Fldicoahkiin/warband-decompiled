// TurkceEkler::ekle_sahis2_tekil(rglString const&)  Windows 0x49a9c0

undefined4 FUN_0049a9c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_240 [144];
  undefined1 local_1b0 [432];
  
  FUN_00499c60(local_240,param_2);
  uVar1 = FUN_00452e60(&DAT_0080e5f0);
  puVar3 = local_240;
  puVar2 = local_1b0;
  uVar4 = param_1;
  FUN_00452e60(&DAT_0080e5b8);
  FUN_004544a0(puVar2,puVar3);
  FUN_004544a0(uVar4,uVar1);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return param_1;
}

