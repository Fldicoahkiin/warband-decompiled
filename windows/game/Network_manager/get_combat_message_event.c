// Network_manager::get_combat_message_event(MPL_event&, int const&, unsigned int const&, int const*, unsigned int const&)  Windows 0x481c80

void __thiscall
FUN_00481c80(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,uint *param_6
            )

{
  uint uVar1;
  undefined4 local_608;
  undefined4 local_604;
  undefined4 local_600;
  undefined4 local_5fc;
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_8;
  
  local_8 = 0;
  *(undefined2 *)(param_2 + 8) = 0x28;
  uVar1 = 0;
  local_18 = local_5f8;
  *(undefined4 *)(param_2 + 0x218) = 1;
  local_600 = 0;
  local_5fc = 12000;
  local_1c = 0;
  local_10 = 0;
  local_14 = 0;
  FUN_0047d4a0(param_3,param_1 + 0x38,&DAT_0080dac8);
  FUN_0046dc10(param_4,&DAT_0080dbb8,&DAT_0080dbbc);
  FUN_0046dc10(param_6,&DAT_0080dbc0,&DAT_0080dbc4);
  if (*param_6 != 0) {
    local_604 = 0;
    local_608 = 0x20;
    do {
      FUN_0047d4a0(param_5,&local_608,&local_604);
      uVar1 = uVar1 + 1;
      param_5 = param_5 + 4;
    } while (uVar1 < *param_6);
  }
  FUN_0047d1b0(&local_600);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

