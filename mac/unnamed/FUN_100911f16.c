// FUN_100911f16  macOS 0x100911f16

void FUN_100911f16(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  
  lVar2 = param_1[1] - *param_1 >> 2;
  uVar1 = lVar2 * -0x70a3d70a3d70a3d7;
  if (uVar1 < param_2) {
    FUN_100911f54(param_1,param_2 + lVar2 * 0x70a3d70a3d70a3d7);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 100;
  }
  return;
}

