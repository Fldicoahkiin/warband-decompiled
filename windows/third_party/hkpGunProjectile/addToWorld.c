// hkpGunProjectile::addToWorld(hkpWorld*)  Windows 0x7445a0

void __fastcall FUN_007445a0(int param_1)

{
  if ((*(byte *)(param_1 + 0xc) & 4) != 0) {
    FUN_006a3ce0(param_1 + 8);
  }
  FUN_006a5240(*(undefined4 *)(param_1 + 0x10),1);
  return;
}

