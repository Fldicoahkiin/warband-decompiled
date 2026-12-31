// std::vector<rglCorner_skin_data, std::allocator<rglCorner_skin_data>>::_M_default_append(unsigned long)  macOS 0x1008d9e3c

void FUN_1008d9e3c(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  
  lVar2 = param_1[1] - *param_1 >> 2;
  uVar1 = lVar2 * -0x3333333333333333;
  if (uVar1 < param_2) {
    FUN_1008da194(param_1,param_2 + lVar2 * 0x3333333333333333);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 0x14;
  }
  return;
}

