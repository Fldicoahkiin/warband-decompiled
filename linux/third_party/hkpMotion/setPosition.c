// hkpMotion::setPosition(hkVector4f const&)  Linux 0x1257400

/* hkpMotion::setPosition(hkVector4f const&) */

void __thiscall hkpMotion::setPosition(hkpMotion *this,hkVector4f *param_1)

{
  hkSweptTransformUtil::warpToPosition(param_1,(hkMotionState *)(this + 0x20));
  return;
}

