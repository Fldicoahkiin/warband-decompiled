// hkpGunProjectile::onHit(hkpContactPointEvent const&)  Linux 0x132ac40

/* hkpGunProjectile::onHit(hkpContactPointEvent const&) */

void hkpGunProjectile::onHit(hkpContactPointEvent *param_1)

{
  param_1[0x18] = (hkpContactPointEvent)((byte)param_1[0x18] | 2);
  return;
}

