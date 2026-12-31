// hkpGskBaseAgent::invalidateTim(hkpCollisionInput const&)  Windows 0x69fac0

void __thiscall FUN_0069fac0(int param_1,float param_2,undefined4 param_3)

{
  if (param_2 == *(float *)(param_1 + 0x18)) {
    *(undefined4 *)(param_1 + 0x18) = param_3;
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}

