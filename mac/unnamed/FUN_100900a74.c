// FUN_100900a74  macOS 0x100900a74

undefined8 FUN_100900a74(long param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulong *)(param_1 + 0x50);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = *(ulong *)(param_1 + 0x60);
  auVar2 = maxps(auVar1,auVar2);
  return CONCAT44(*(float *)(param_1 + 0x90) + auVar2._4_4_,
                  *(float *)(param_1 + 0x90) + auVar2._0_4_);
}

