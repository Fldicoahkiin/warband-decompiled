// hkpConvexListAgent::invalidateTim(hkpCollisionInput const&)  Windows 0x68c4e0

void __thiscall FUN_0068c4e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(param_1 + 0x84) == '\0') {
    FUN_006fb6e0(param_1 + 0x30,param_2,param_3,param_4);
    return;
  }
  FUN_0069fac0(param_2,param_3,param_4);
  return;
}

