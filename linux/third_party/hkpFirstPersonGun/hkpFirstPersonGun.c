// hkpFirstPersonGun::hkpFirstPersonGun()  Linux 0x13205a0

/* hkpFirstPersonGun::hkpFirstPersonGun() */

void __thiscall hkpFirstPersonGun::hkpFirstPersonGun(hkpFirstPersonGun *this)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpFirstPersonGun)0x0;
  *(undefined ***)this = &PTR__hkpFirstPersonGun_019d0390;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x10),"");
  this[0x18] = (hkpFirstPersonGun)0x71;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  return;
}

