// hkpBoxMotion::hkpBoxMotion(hkVector4f const&, hkQuaternionf const&)  Linux 0x1281060

/* hkpBoxMotion::hkpBoxMotion(hkVector4f const&, hkQuaternionf const&) */

void __thiscall
hkpBoxMotion::hkpBoxMotion(hkpBoxMotion *this,hkVector4f *param_1,hkQuaternionf *param_2)

{
  hkpMotion::hkpMotion((hkpMotion *)this,param_1,param_2,false);
  this[0xc] = (hkpBoxMotion)0x3;
  *(undefined ***)this = &PTR__hkpBoxMotion_019cbd70;
  *(undefined8 *)(this + 0xd0) = 0x3f8000003f800000;
  *(undefined8 *)(this + 0xd8) = 0x3f8000003f800000;
  return;
}

