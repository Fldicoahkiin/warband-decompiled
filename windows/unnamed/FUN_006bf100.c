// FUN_006bf100  Windows 0x6bf100

void FUN_006bf100(void)

{
  undefined4 *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_40 = *in_stack_00000010;
  local_3c = in_stack_00000010[1];
  local_38 = in_stack_00000010[2];
  local_34 = in_stack_00000010[3];
  local_30 = in_stack_00000010[4];
  local_2c = in_stack_00000010[5];
  local_28 = in_stack_00000010[6];
  local_24 = in_stack_00000010[7];
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0x3f800000;
  FUN_00781f10(&local_40,in_stack_00000014,in_stack_00000018);
  local_20 = 0;
  local_1c = 0x3f800000;
  FUN_00781f10(&local_40,in_stack_00000014,in_stack_00000018);
  local_1c = 0;
  local_18 = 0x3f800000;
  FUN_00781f10(&local_40,in_stack_00000014,in_stack_00000018);
  in_stack_00000010[0x2e] = in_stack_00000010[0x2e] + 3;
  return;
}

