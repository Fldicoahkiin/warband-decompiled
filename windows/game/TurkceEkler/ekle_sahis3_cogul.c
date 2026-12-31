// TurkceEkler::ekle_sahis3_cogul(rglString const&)  Windows 0x49ac70

undefined4 FUN_0049ac70(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 local_5a0 [288];
  undefined1 local_480 [144];
  undefined1 local_3f0 [144];
  undefined1 local_360 [288];
  undefined1 local_240 [288];
  undefined1 local_120 [288];
  
  FUN_00499c60(local_480,param_2);
  cVar1 = FUN_004992a0(param_2);
  puVar2 = &DAT_0080e5c0;
  if (cVar1 == '\0') {
    puVar2 = &DAT_0080e604;
  }
  FUN_00452e60(puVar2);
  uVar3 = FUN_004999c0(local_5a0,param_2);
  cVar1 = FUN_00498d70(uVar3);
  puVar2 = &DAT_0080e5ac;
  if (cVar1 == '\0') {
    puVar2 = &DAT_0080d7ec;
  }
  FUN_00452e60(puVar2);
  FUN_00452ed0();
  uVar4 = FUN_00452e60(&DAT_007c154c);
  puVar10 = local_3f0;
  puVar9 = local_5a0;
  uVar3 = param_1;
  uVar5 = FUN_00452e60(&DAT_0080e608);
  puVar8 = local_360;
  uVar6 = FUN_00452e60(&DAT_007c154c);
  puVar7 = local_240;
  FUN_004544a0(local_120,local_480);
  FUN_004544a0(puVar7,uVar6);
  FUN_004544a0(puVar8,uVar5);
  FUN_004544a0(puVar9,puVar10);
  FUN_004544a0(uVar3,uVar4);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return param_1;
}

