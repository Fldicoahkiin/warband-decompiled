// hkpThinBoxMotion::hkpThinBoxMotion(hkVector4f const&, hkQuaternionf const&)  Linux 0x12667b0

/* hkpThinBoxMotion::hkpThinBoxMotion(hkVector4f const&, hkQuaternionf const&) */

void __thiscall
hkpThinBoxMotion::hkpThinBoxMotion
          (hkpThinBoxMotion *this,hkVector4f *param_1,hkQuaternionf *param_2)

{
  hkpBoxMotion::hkpBoxMotion((hkpBoxMotion *)this,param_1,param_2);
  this[0xc] = (hkpThinBoxMotion)0x6;
  *(undefined ***)this = &PTR__hkpThinBoxMotion_019c8ed0;
  return;
}

