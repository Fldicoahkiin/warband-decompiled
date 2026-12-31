// hkSweptTransformUtil::setTimeInformation(float, float, hkMotionState&)  Linux 0x138ffe0

/* hkSweptTransformUtil::setTimeInformation(float, float, hkMotionState&) */

void hkSweptTransformUtil::setTimeInformation(float param_1,float param_2,hkMotionState *param_3)

{
  *(float *)(param_3 + 0x4c) = param_1;
  *(float *)(param_3 + 0x5c) = param_2;
  return;
}

