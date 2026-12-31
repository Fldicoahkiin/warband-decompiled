// hkpKeyframedRigidMotion::hkpKeyframedRigidMotion(hkVector4f const&, hkQuaternionf const&)  Linux 0x1256f40

/* hkpKeyframedRigidMotion::hkpKeyframedRigidMotion(hkVector4f const&, hkQuaternionf const&) */

void __thiscall
hkpKeyframedRigidMotion::hkpKeyframedRigidMotion
          (hkpKeyframedRigidMotion *this,hkVector4f *param_1,hkQuaternionf *param_2)

{
  hkpMotion::hkpMotion((hkpMotion *)this,param_1,param_2,false);
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined2 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  this[0xc] = (hkpKeyframedRigidMotion)0x4;
  *(undefined ***)this = &PTR__hkpKeyframedRigidMotion_019c96b0;
  return;
}

