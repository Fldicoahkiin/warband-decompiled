// hkpMountedBallGun::hkpMountedBallGun(int)  Linux 0x1327540

/* hkpMountedBallGun::hkpMountedBallGun(int) */

void __thiscall hkpMountedBallGun::hkpMountedBallGun(hkpMountedBallGun *this,int param_1)

{
  hkpBallGun::hkpBallGun((hkpBallGun *)this,param_1);
  this[0xc] = (hkpMountedBallGun)0x4;
  *(undefined ***)this = &PTR__hkpMountedBallGun_019d15d0;
  hkStringPtr::operator=((hkStringPtr *)(this + 0x10),"MountedBallGun");
  *(undefined8 *)(this + 0x70) = 0x42c8000000000000;
  *(undefined8 *)(this + 0x78) = 0;
  return;
}

