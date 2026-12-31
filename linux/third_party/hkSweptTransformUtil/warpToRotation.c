// hkSweptTransformUtil::warpToRotation(hkQuaternionf const&, hkMotionState&)  Linux 0x13901f0

/* hkSweptTransformUtil::warpToRotation(hkQuaternionf const&, hkMotionState&) */

void hkSweptTransformUtil::warpToRotation(hkQuaternionf *param_1,hkMotionState *param_2)

{
  warpTo((hkVector4f *)(param_2 + 0x30),param_1,param_2);
  return;
}

