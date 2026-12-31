// hkStringBuf::hkStringBuf(hkStringPtr const&)  macOS 0x10080f2d0

void FUN_10080f2d0(long *param_1,ulong *param_2)

{
  *param_1 = (long)(param_1 + 2);
  param_1[1] = -0x7fffff8000000000;
  FUN_10080f230(param_1,*param_2 & 0xfffffffffffffffe);
  return;
}

