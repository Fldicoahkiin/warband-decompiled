// hkpProjectileGun::hkpProjectileGun(hkpWorld*, hkdWorld*)  Linux 0x132a890

/* hkpProjectileGun::hkpProjectileGun(hkpWorld*, hkdWorld*) */

void __thiscall
hkpProjectileGun::hkpProjectileGun(hkpProjectileGun *this,hkpWorld *param_1,hkdWorld *param_2)

{
  hkpFirstPersonGun::hkpFirstPersonGun((hkpFirstPersonGun *)this);
  *(hkpWorld **)(this + 0x50) = param_1;
  *(hkdWorld **)(this + 0x58) = param_2;
  *(undefined4 *)(this + 0x30) = 5;
  *(undefined4 *)(this + 0x34) = 0x3e99999a;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined ***)this = &PTR__hkpProjectileGun_019d1930;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  return;
}

