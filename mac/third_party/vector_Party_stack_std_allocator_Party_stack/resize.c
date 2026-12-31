// std::vector<Party_stack, std::allocator<Party_stack>>::resize(unsigned long)  macOS 0x10090f7e0

void FUN_10090f7e0(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 5;
  if (uVar1 < param_2) {
    FUN_10090f810(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 0x20;
  }
  return;
}

