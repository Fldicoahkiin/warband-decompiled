// hkpGunProjectile::setHitListening(bool)  Windows 0x744660

void __thiscall FUN_00744660(int param_1,byte param_2)

{
  if (param_2 == (*(byte *)(param_1 + 0xc) >> 2 & 1)) {
    return;
  }
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(*(int *)(param_1 + 0x10) + 8) != 0)) {
    if (param_2 == 0) {
      FUN_006a3910(param_1 + 8);
      goto LAB_007446a0;
    }
    FUN_006a3ce0(param_1 + 8);
  }
  if (param_2 != 0) {
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 4;
    return;
  }
LAB_007446a0:
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xfb;
  return;
}

