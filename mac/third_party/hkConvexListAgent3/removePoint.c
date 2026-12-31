// hkConvexListAgent3::removePoint(hkpAgentEntry*, void*, unsigned short)  macOS 0x1008a74e0

void FUN_1008a74e0(undefined8 param_1,long param_2,undefined2 param_3)

{
  if ((*(byte *)(param_2 + 0xb) & 0x20) == 0) {
    return;
  }
  FUN_100898ab0(param_1,param_2,param_3);
  return;
}

