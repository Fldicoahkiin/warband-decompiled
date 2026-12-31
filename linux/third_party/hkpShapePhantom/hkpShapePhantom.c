// hkpShapePhantom::hkpShapePhantom(hkpShape const*, hkTransformf const&)  Linux 0x1262070

/* hkpShapePhantom::hkpShapePhantom(hkpShape const*, hkTransformf const&) */

void __thiscall
hkpShapePhantom::hkpShapePhantom(hkpShapePhantom *this,hkpShape *param_1,hkTransformf *param_2)

{
  hkQuaternionf ahStack_28 [16];
  
  hkpWorldObject::hkpWorldObject((hkpWorldObject *)this,param_1,2);
  this[0x40] = (hkpShapePhantom)0xe0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0x80000000;
  *(undefined ***)this = &PTR__hkpShapePhantom_019ca1b0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0x80000000;
  hkQuaternionf::set(ahStack_28,(hkRotationf *)param_2);
  hkMotionState::initMotionState
            ((hkMotionState *)(this + 0xf0),(hkVector4f *)(param_2 + 0x30),ahStack_28);
  *(hkMotionState **)(this + 0x30) = (hkMotionState *)(this + 0xf0);
  return;
}

