// hkpFixedRigidMotion::hkpFixedRigidMotion(hkVector4f const&, hkQuaternionf const&)  Linux 0x12569a0

/* hkpFixedRigidMotion::hkpFixedRigidMotion(hkVector4f const&, hkQuaternionf const&) */

void __thiscall
hkpFixedRigidMotion::hkpFixedRigidMotion
          (hkpFixedRigidMotion *this,hkVector4f *param_1,hkQuaternionf *param_2)

{
  hkpKeyframedRigidMotion::hkpKeyframedRigidMotion((hkpKeyframedRigidMotion *)this,param_1,param_2);
  this[0xc] = (hkpFixedRigidMotion)0x5;
  *(undefined ***)this = &PTR__hkpFixedRigidMotion_019c9430;
  return;
}

