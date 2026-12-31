// hkpGravityGun::hkpGravityGun()  Linux 0x1325860

/* hkpGravityGun::hkpGravityGun() */

void __thiscall hkpGravityGun::hkpGravityGun(hkpGravityGun *this)

{
  hkpFirstPersonGun::hkpFirstPersonGun((hkpFirstPersonGun *)this);
  this[0xc] = (hkpGravityGun)0x3;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x48) = 0x42480000;
  *(undefined4 *)(this + 0x50) = 0x42480000;
  *(undefined ***)this = &PTR__hkpGravityGun_019d1370;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined4 *)(this + 0x40) = 10;
  *(undefined4 *)(this + 0x44) = 0x43480000;
  *(undefined4 *)(this + 0x4c) = 0x42c80000;
  hkStringPtr::operator=((hkStringPtr *)(this + 0x10),"GravityGun");
  *(undefined8 *)(this + 0x60) = 0x3f19999a40200000;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x78) = 0;
  return;
}

