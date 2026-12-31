// hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f&)  Windows 0x681ee0

float FUN_00681ee0(float *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_007568b0(param_2[2] * param_3[2] +
                                *param_2 * *param_3 + param_2[1] * param_3[1],
                                param_1[2] * param_3[2] +
                                *param_1 * *param_3 + param_1[1] * param_3[1]);
  return (float)fVar1;
}

