// TurkceEkler::ekle_sahis3_tekil(rglString const&)  Windows 0x49aa60

undefined4 FUN_0049aa60(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_240 [288];
  undefined1 local_120 [288];
  
  FUN_00499c60(local_240,param_2);
  cVar1 = FUN_004992a0(param_2);
  puVar2 = &DAT_0080e5c0;
  if (cVar1 == '\0') {
    puVar2 = &DAT_0080e604;
  }
  FUN_00452e60(puVar2);
  uVar3 = FUN_00452e60(&DAT_007c154c);
  uVar4 = param_1;
  FUN_004544a0(local_120,local_240);
  FUN_004544a0(uVar4,uVar3);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return param_1;
}

