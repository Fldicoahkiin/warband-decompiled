// hkpMotion::setCenterOfMassInLocal(hkVector4f const&)  Linux 0x1257410

/* hkpMotion::setCenterOfMassInLocal(hkVector4f const&) */

void __thiscall hkpMotion::setCenterOfMassInLocal(hkpMotion *this,hkVector4f *param_1)

{
  hkSweptTransformUtil::setCentreOfRotationLocal(param_1,(hkMotionState *)(this + 0x20));
  return;
}

