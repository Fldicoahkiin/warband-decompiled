// hkConvexListAgent3::invalidateTim(hkpAgentEntry*, void*, hkpCollisionInput const&)  Windows 0x6f0080

void FUN_006f0080(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if ((*(byte *)(param_2 + 0xb) & 0x20) == 0) {
    FUN_006fb6e0(param_2 + 0x10,param_3,param_4,param_5);
  }
  return;
}

