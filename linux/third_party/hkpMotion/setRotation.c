// hkpMotion::setRotation(hkQuaternionf const&)  Linux 0x12573f0

/* hkpMotion::setRotation(hkQuaternionf const&) */

void __thiscall hkpMotion::setRotation(hkpMotion *this,hkQuaternionf *param_1)

{
  hkSweptTransformUtil::warpToRotation(param_1,(hkMotionState *)(this + 0x20));
  return;
}

