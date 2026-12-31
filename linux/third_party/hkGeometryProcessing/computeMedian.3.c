// hkGeometryProcessing::computeMedian(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x13b0f30

/* hkGeometryProcessing::computeMedian(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f const&) */

undefined8
hkGeometryProcessing::computeMedian
          (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4)

{
  return CONCAT44((*(float *)(param_1 + 4) + *(float *)(param_2 + 4) +
                  *(float *)(param_3 + 4) + *(float *)(param_4 + 4)) * (float)0x3e800000,
                  (*(float *)param_1 + *(float *)param_2 + *(float *)param_3 + *(float *)param_4) *
                  (float)0x3e800000);
}

