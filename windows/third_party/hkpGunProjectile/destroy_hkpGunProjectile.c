// hkpGunProjectile::~hkpGunProjectile()  Windows 0x744830

void __fastcall FUN_00744830(undefined4 *param_1)

{
  *param_1 = hkpGunProjectile::vftable;
  param_1[2] = hkpGunProjectile::vftable;
  FUN_00744600();
  param_1[2] = hkpCollisionListener::vftable;
  *param_1 = hkBaseObject::vftable;
  return;
}

