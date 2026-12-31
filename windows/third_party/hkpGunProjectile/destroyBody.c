// hkpGunProjectile::_destroyBody()  Windows 0x744600

void __fastcall FUN_00744600(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x10) + 8) != 0) {
      FUN_007445d0();
    }
    FUN_00644830();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

