// std::vector<int, std::allocator<int>>::resize(unsigned long)  macOS 0x100921250

void FUN_100921250(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 2;
  if (uVar1 < param_2) {
    FUN_10092127c(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 4;
  }
  return;
}

