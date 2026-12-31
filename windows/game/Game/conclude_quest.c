// Game::conclude_quest(int)  Windows 0x5459e0

void __thiscall FUN_005459e0(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 local_358;
  undefined4 local_354;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined1 local_290 [144];
  undefined1 local_200 [512];
  
  puVar1 = (uint *)(*(int *)(param_1 + 0x14150) + 0x364 + param_2 * 0xcdc);
  *puVar1 = *puVar1 | 0x1000;
  FUN_004536e0(param_2 * 0xcdc + 0x240 + *(int *)(param_1 + 0x14150));
  FUN_00452e60("ui_quest_concluded_value");
  uVar2 = FUN_00452f30();
  FUN_0045b0b0(local_290);
  uVar2 = FUN_00452f30(uVar2);
  FUN_00404380(local_200,0x200,uVar2);
  FUN_00452ed0();
  FUN_00452e60(local_200);
  FUN_004591a0(local_290,0xffd02028);
  FUN_00452ed0();
  local_354 = 0;
  local_350 = 0;
  local_34c = 0;
  local_338 = 0;
  local_328 = 0x3f800000;
  local_344 = 0;
  local_324 = 0;
  local_358 = 0;
  local_330 = 0;
  local_334 = 0;
  local_340 = 0xffffffff;
  local_32c = local_348;
  local_33c = 1;
  FUN_004e0f00(5,&local_344,&local_358);
  FUN_00452ed0();
  return;
}

