// Network_manager::get_request_to_join_event(MPL_event&, int const&, long long const&, rglString const&, rglString const&, int const&, int const&, unsigned long long const*, int const&, int const&)  Windows 0x483f80

void FUN_00483f80(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 uint *param_6,undefined4 param_7,int param_8,undefined4 *param_9,
                 undefined4 *param_10)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int local_614;
  undefined4 local_610;
  undefined4 uStack_60c;
  uint local_608 [2];
  undefined4 local_600;
  undefined4 local_5fc;
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  int local_14;
  undefined4 local_10 [2];
  undefined8 local_8;
  
  local_8 = 0;
  *(undefined2 *)(param_1 + 8) = 0x11;
  local_614 = *param_2;
  local_18 = local_5f8;
  local_600 = 0;
  local_5fc = 12000;
  local_1c = 0;
  local_10[0] = 0;
  local_14 = 0;
  local_608[0] = 0;
  local_610 = 0x20;
  FUN_0046dc10(&local_614,&local_610,local_608);
  local_614 = local_14 + 0x40;
  FUN_0046d550(&local_614);
  FUN_0046d5e0(local_18,local_10,param_3,0x40);
  local_14 = local_14 + 0x40;
  FUN_00488930(param_4,&DAT_0080daa4);
  FUN_00488930(param_5,&DAT_0080daa4);
  local_608[0] = *param_6;
  local_614 = 0;
  local_610 = 1;
  FUN_0046dc10(local_608,&local_610,&local_614);
  FUN_0047d4a0(param_7,&DAT_0080dab8,&DAT_0080dabc);
  iVar4 = 4;
  iVar1 = local_14;
  do {
    local_14 = iVar1;
    local_614 = local_14 + 0x40;
    FUN_0046d550(&local_614);
    FUN_0046d5e0(local_18,local_10,param_8,0x40);
    param_8 = param_8 + 8;
    iVar4 = iVar4 + -1;
    iVar1 = local_14 + 0x40;
  } while (iVar4 != 0);
  local_610 = *param_9;
  local_614 = local_14 + 0x42;
  local_14 = local_14 + 0x40;
  FUN_0046d550(&local_614);
  local_614 = 2;
  FUN_0046d6b0(local_18,local_10,&local_610,&local_614);
  local_610 = *param_10;
  local_614 = local_14 + 3;
  local_14 = local_14 + 2;
  FUN_0046d550(&local_614);
  local_614 = 1;
  FUN_0046d6b0(local_18,local_10,&local_610,&local_614);
  local_14 = local_14 + 1;
  iVar1 = SteamUser();
  if (iVar1 == 0) {
    local_614 = local_14 + 0x40;
    local_610 = 0;
    uStack_60c = 0;
    FUN_0046d550(&local_614);
    FUN_0046d5e0(local_18,local_10,&local_610,0x40);
    local_14 = local_14 + 0x40;
    local_614 = 0;
    local_610 = 0xb;
    local_608[0] = 0;
    FUN_0046dc10(local_608,&local_610,&local_614);
  }
  else {
    piVar2 = (int *)SteamUser();
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(local_608);
    local_610 = *puVar3;
    uStack_60c = puVar3[1];
    local_614 = local_14 + 0x40;
    FUN_0046d550(&local_614);
    FUN_0046d5e0(local_18,local_10,&local_610,0x40);
    local_14 = local_14 + 0x40;
    local_614 = 0;
    local_610 = 0xb;
    FUN_0046dc10(&DAT_01d9add4,&local_610,&local_614);
    uVar5 = 0;
    if (DAT_01d9add4 != 0) {
      local_610 = 8;
      do {
        local_608[0] = (uint)(byte)(&DAT_01d9a5d1)[uVar5];
        local_614 = local_14 + 8;
        FUN_0046d550(&local_614);
        FUN_0046d6b0(local_18,local_10,local_608,&local_610);
        local_14 = local_14 + 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < DAT_01d9add4);
    }
  }
  FUN_0047d1b0(&local_600);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

