// TurkceEkler::ekle_iyelik2_cogul(rglString const&)  Windows 0x49a780

undefined4 FUN_0049a780(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 local_2d0 [144];
  undefined1 local_240 [144];
  undefined1 local_1b0 [144];
  undefined1 local_120 [288];
  
  FUN_00499c60(local_2d0,param_2);
  uVar3 = FUN_004994b0(local_240,param_2);
  cVar2 = FUN_00498d70(uVar3);
  if (cVar2 == '\0') {
    cVar2 = FUN_00498bf0(uVar3);
    if (cVar2 == '\0') {
      bVar1 = false;
      goto LAB_0049a7ca;
    }
  }
  bVar1 = true;
LAB_0049a7ca:
  FUN_00452ed0();
  if (bVar1) {
    uVar4 = FUN_00452e60(&DAT_0080e5f8);
    puVar7 = local_2d0;
    puVar6 = local_240;
    uVar3 = param_1;
    FUN_00452e60(&DAT_0080e5d4);
    FUN_004544a0(puVar6,puVar7);
    FUN_004544a0(uVar3,uVar4);
    FUN_00452ed0();
    FUN_00452ed0();
  }
  else {
    uVar4 = FUN_00452e60(&DAT_0080e5f8);
    puVar7 = local_2d0;
    puVar6 = local_120;
    uVar3 = param_1;
    uVar5 = FUN_00452e60(&DAT_0080e5d4);
    FUN_004544a0(local_1b0,uVar5);
    FUN_004544a0(puVar6,puVar7);
    FUN_004544a0(uVar3,uVar4);
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
  }
  FUN_00452ed0();
  FUN_00452ed0();
  return param_1;
}

