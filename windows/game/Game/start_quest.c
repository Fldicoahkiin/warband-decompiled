// Game::start_quest(int, int)  Windows 0x545380

void __thiscall FUN_00545380(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_355;
  float local_354;
  int iStack_350;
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
  
  param_2 = param_2 * 0xcdc;
  *(undefined4 *)(param_2 + 0xcbc + *(int *)(param_1 + 0x14150)) = param_3;
  iStack_350 = ((&DAT_008b84cc)[*(int *)(param_1 + 0x14390) * 2] - *(int *)(param_1 + 0x1439c)) -
               (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2] <
                     *(uint *)(param_1 + 0x14398));
  local_354 = (float)((float10)CONCAT44(iStack_350,
                                        (&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2] -
                                        *(uint *)(param_1 + 0x14398)) / (float10)100000.0);
  *(float *)(param_2 + 0xcc0 + *(int *)(param_1 + 0x14150)) = local_354;
  iVar2 = *(int *)(param_1 + 0x14150) + param_2;
  if (((*(uint *)(*(int *)(param_1 + 0x14150) + 0x2d0 + param_2) >> 1 & 1) != 0) ||
     ((*(uint *)(iVar2 + 0x364) & 0x100) == 0)) {
    FUN_004536e0(param_2 + 0x240 + *(int *)(param_1 + 0x14150));
    FUN_00452e60("ui_new_quest_taken");
    uVar1 = FUN_00452f30();
    FUN_0045b0b0(local_290);
    uVar1 = FUN_00452f30(uVar1);
    FUN_00404380(local_200,0x200,uVar1);
    FUN_00452ed0();
    local_355 = 0;
    local_354 = -NAN;
    FUN_00452e60(local_200);
    FUN_00462a70(local_290,&local_354,&local_355);
    FUN_00452ed0();
    local_344 = 0;
    iStack_350 = 0;
    local_34c = 0;
    local_334 = 0;
    local_328 = 0x3f800000;
    local_330 = 0;
    local_338 = 0;
    local_340 = 0xffffffff;
    local_32c = local_348;
    local_324 = 0;
    local_33c = 1;
    local_354 = 0.0;
    FUN_004e0f00(2,&local_344,&local_354);
    *(undefined4 *)(iVar2 + 0x364) = 0x100;
    FUN_00452ed0();
  }
  return;
}

