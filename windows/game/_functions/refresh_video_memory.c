// refresh_video_memory()  Windows 0x5b5950

void FUN_005b5950(void)

{
  undefined1 uVar1;
  undefined4 local_a0;
  undefined4 local_9c [38];
  undefined4 local_4;
  
  uVar1 = DAT_008613dd;
  FUN_0046b610(DAT_008613dd);
  FUN_00452e40(local_9c);
  local_a0 = 0xc;
  local_4 = 0;
  FUN_00409ad0(&local_a0);
  FUN_00452ed0();
  FUN_0046b630(uVar1);
  return;
}

