// rglRenderer::restore_hardcoded_fxs()  Windows 0x4308f0

void FUN_004308f0(void)

{
  undefined4 local_a0;
  undefined4 local_9c [38];
  undefined4 local_4;
  
  if (DAT_008b8270 != 0) {
    if (DAT_008613dd == '\0') {
      FUN_0042bb10();
      return;
    }
    FUN_0046b610(1);
    FUN_00452e40(local_9c);
    local_a0 = 9;
    local_4 = 0;
    FUN_00409ad0(&local_a0);
    FUN_00452ed0();
    FUN_0046b630(1);
  }
  return;
}

