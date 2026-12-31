// Network_manager::get_create_new_player_event(MPL_event&, int const&, rglString const&, unsigned int const&, int const&, unsigned long long const*, int const&, int const&, unsigned long long const&)  Windows 0x47fcd0

void __thiscall
FUN_0047fcd0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int local_608 [4];
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  int local_14;
  undefined4 local_10 [2];
  undefined8 local_8;
  
  local_8 = 0;
  *(undefined2 *)(param_2 + 8) = 3;
  local_18 = local_5f8;
  local_608[2] = 0;
  local_608[3] = 12000;
  local_1c = 0;
  local_10[0] = 0;
  local_14 = 0;
  FUN_0047d4a0(param_3,param_1 + 0x38,&DAT_0080dac8);
  FUN_00488930(param_4,&DAT_0080daa4);
  local_608[1] = 0;
  local_608[0] = 1;
  FUN_0046dc10(param_5,local_608,local_608 + 1);
  FUN_0047d4a0(param_6,&DAT_0080dab8,&DAT_0080dabc);
  iVar1 = 4;
  do {
    local_608[0] = local_14 + 0x40;
    FUN_0046d550(local_608);
    FUN_0046d5e0(local_18,local_10,param_7,0x40);
    local_14 = local_14 + 0x40;
    param_7 = param_7 + 8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0047d4a0(param_8,param_1 + 0x3c,&DAT_0080dacc);
  FUN_0047d4a0(param_9,param_1 + 0x44,&DAT_0080db28);
  FUN_0047d1b0(local_608 + 2);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

