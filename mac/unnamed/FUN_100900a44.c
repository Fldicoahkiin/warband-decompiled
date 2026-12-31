// FUN_100900a44  macOS 0x100900a44

float FUN_100900a44(long param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulong *)(param_1 + 0x50);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = *(ulong *)(param_1 + 0x60);
  auVar2 = minps(auVar1,auVar2);
  return auVar2._0_4_ - *(float *)(param_1 + 0x90);
}

