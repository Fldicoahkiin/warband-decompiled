// Network_manager::get_request_to_join_granted_event(MPL_event&, int const&, int const&, int const&, unsigned int const&, int const&, int const&, int const&, int const&, rglString const&, rglString const&, unsigned long long const&, unsigned long long const&)  Windows 0x482c40

void __thiscall
FUN_00482c40(int param_1,int param_2,undefined4 param_3,undefined4 param_4,ushort *param_5,
            undefined4 param_6,ushort *param_7,int *param_8,int *param_9,undefined4 param_10,
            undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14)

{
  int local_60c [5];
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  int local_14;
  undefined4 local_10 [2];
  undefined8 local_8;
  
  local_8 = 0;
  *(undefined2 *)(param_2 + 8) = 0x3f;
  local_18 = local_5f8;
  local_60c[1] = 1;
  local_60c[0] = 1;
  local_60c[3] = 0;
  local_60c[4] = 12000;
  local_1c = 0;
  local_10[0] = 0;
  local_14 = 0;
  local_60c[2] = 0;
  FUN_0046dc10(local_60c,local_60c + 1,local_60c + 2);
  FUN_0047d4a0(param_3,param_1 + 0x38,&DAT_0080dac8);
  FUN_0047d4a0(param_4,&DAT_0080dae8,&DAT_0080daec);
  local_60c[2] = (int)*param_5;
  local_60c[0] = 0;
  local_60c[1] = 0x10;
  FUN_0046db60(local_60c + 2,local_60c + 1,local_60c);
  local_60c[0] = 0;
  local_60c[1] = 0x20;
  FUN_0046dc10(param_6,local_60c + 1,local_60c);
  local_60c[2] = (int)*param_7;
  local_60c[0] = 0;
  local_60c[1] = 0x10;
  FUN_0046db60(local_60c + 2,local_60c + 1,local_60c);
  local_60c[0] = *param_8;
  FUN_0046dc10(local_60c,&DAT_0087c320,&DAT_0080dad0);
  local_60c[0] = *param_9;
  FUN_0046dc10(local_60c,&DAT_0087c320,&DAT_0080dad0);
  local_60c[0] = 0;
  local_60c[1] = 0x20;
  FUN_0047d4a0(param_10,local_60c + 1,local_60c);
  local_60c[0] = local_14 + 0x40;
  FUN_0046d550(local_60c);
  FUN_0046d5e0(local_18,local_10,param_13,0x40);
  local_60c[0] = local_14 + 0x80;
  local_14 = local_14 + 0x40;
  FUN_0046d550(local_60c);
  FUN_0046d5e0(local_18,local_10,param_14,0x40);
  local_14 = local_14 + 0x40;
  FUN_00488930(param_12,&DAT_0080daa8);
  FUN_00488930(param_11,&DAT_0080dab0);
  FUN_0047d1b0(local_60c + 3);
  if (local_1c != 0) {
    FUN_00624159(local_1c);
  }
  return;
}

