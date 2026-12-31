// hkpMotion::setTransform(hkTransformf const&)  Linux 0x12573c0

/* hkpMotion::setTransform(hkTransformf const&) */

void __thiscall hkpMotion::setTransform(hkpMotion *this,hkTransformf *param_1)

{
  hkSweptTransformUtil::warpTo(param_1,(hkMotionState *)(this + 0x20));
  return;
}

