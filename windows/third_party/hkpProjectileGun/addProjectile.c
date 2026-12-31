// hkpProjectileGun::addProjectile(hkpGunProjectile*)  Windows 0x744870

void __thiscall FUN_00744870(int param_1,undefined4 param_2)

{
  FUN_00644790();
  if (*(uint *)(param_1 + 0x30) == (*(uint *)(param_1 + 0x34) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x2c),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4) = param_2;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  FUN_007445a0(*(undefined4 *)(param_1 + 0x38));
  return;
}

