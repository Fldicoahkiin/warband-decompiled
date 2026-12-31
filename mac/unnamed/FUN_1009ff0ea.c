// FUN_1009ff0ea  macOS 0x1009ff0ea

void FUN_1009ff0ea(long param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  float fVar4;
  
  if (param_2 == 1) {
    param_2 = 2;
  }
  else if ((param_2 - 1 & param_2) != 0) {
    param_2 = std::__next_prime(param_2);
  }
  uVar1 = *(ulong *)(param_1 + 8);
  if (uVar1 < param_2) {
LAB_1009ff125:
    FUN_1009ff1f8(param_1,param_2);
    return;
  }
  if (param_2 < uVar1) {
    fVar4 = (float)_ceilf((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
    uVar3 = (long)fVar4;
    if (9.223372e+18 <= fVar4) {
      uVar3 = (long)(fVar4 - 9.223372e+18) ^ 0x8000000000000000;
    }
    if (uVar1 < 3 || (uVar1 - 1 & uVar1) != 0) {
      uVar3 = std::__next_prime(uVar3);
    }
    else if (1 < uVar3) {
      lVar2 = 0x3f;
      if (uVar3 - 1 != 0) {
        for (; uVar3 - 1 >> lVar2 == 0; lVar2 = lVar2 + -1) {
        }
      }
      uVar3 = 1L << ((char)lVar2 + 0x41U & 0x3f);
    }
    if (param_2 < uVar3) {
      param_2 = uVar3;
    }
    if (param_2 < uVar1) goto LAB_1009ff125;
  }
  return;
}

