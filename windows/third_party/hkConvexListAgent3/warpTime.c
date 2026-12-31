// hkConvexListAgent3::warpTime(hkpAgentEntry*, void*, float, float, hkpCollisionInput const&)  Windows 0x6f0060

void FUN_006f0060(undefined4 param_1,int param_2,undefined4 param_3)

{
  if ((*(byte *)(param_2 + 0xb) & 0x20) == 0) {
    FUN_006fb600(param_2 + 0x10,param_3);
  }
  return;
}

