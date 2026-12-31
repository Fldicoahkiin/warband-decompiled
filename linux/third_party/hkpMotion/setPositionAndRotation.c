// hkpMotion::setPositionAndRotation(hkVector4f const&, hkQuaternionf const&)  Linux 0x12573d0

/* hkpMotion::setPositionAndRotation(hkVector4f const&, hkQuaternionf const&) */

void __thiscall
hkpMotion::setPositionAndRotation(hkpMotion *this,hkVector4f *param_1,hkQuaternionf *param_2)

{
  hkSweptTransformUtil::warpTo(param_1,param_2,(hkMotionState *)(this + 0x20));
  return;
}

