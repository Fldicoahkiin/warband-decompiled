// FUN_100900a74  macOS 0x100900a74

two_doubles FUN_100900a74(long param_1)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  two_doubles tVar5;
  
  fVar1 = *(float *)(param_1 + 0x90);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = *(ulong *)(param_1 + 0x50);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = *(ulong *)(param_1 + 0x60);
  auVar4 = maxps(auVar3,auVar4);
  tVar5.low._0_4_ = fVar1 + auVar4._0_4_;
  tVar5.low._4_4_ = fVar1 + auVar4._4_4_;
  fVar2 = *(float *)(param_1 + 0x58);
  if (*(float *)(param_1 + 0x58) <= *(float *)(param_1 + 0x68)) {
    fVar2 = *(float *)(param_1 + 0x68);
  }
  tVar5.high._0_4_ = fVar2 + fVar1;
  tVar5.high._4_4_ = 0;
  return tVar5;
}

