// rglTexture::init(int, rglString const&)  Windows 0x4557f0

undefined4 __thiscall FUN_004557f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_a0;
  undefined4 local_9c [37];
  int local_8;
  undefined4 local_4;
  
  if (DAT_008613dd == '\0') {
    uVar1 = FUN_00454b80(param_2,param_3);
    return uVar1;
  }
  FUN_0046b610(1);
  FUN_00452e40(local_9c);
  local_a0 = 5;
  if (param_1 != 0) {
    local_8 = param_1;
  }
  local_4 = param_2;
  FUN_00409ad0(&local_a0);
  FUN_00452ed0();
  FUN_0046b630(1);
  return 0;
}

