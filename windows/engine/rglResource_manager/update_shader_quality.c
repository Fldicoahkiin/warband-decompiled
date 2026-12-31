// rglResource_manager::update_shader_quality()  Windows 0x442170

void FUN_00442170(void)

{
  undefined4 local_a0;
  undefined4 local_9c [38];
  undefined4 local_4;
  
  if (DAT_008613dd == '\0') {
    FUN_0043e4e0();
    FUN_0056d2f0(1);
    return;
  }
  FUN_0046b610(1);
  FUN_00452e40(local_9c);
  local_a0 = 0xb;
  local_4 = 0;
  FUN_00409ad0(&local_a0);
  FUN_00452ed0();
  FUN_0046b630(1);
  return;
}

