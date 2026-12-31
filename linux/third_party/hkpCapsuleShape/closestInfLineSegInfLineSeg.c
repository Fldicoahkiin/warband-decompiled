// hkpCapsuleShape::closestInfLineSegInfLineSeg(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, float&, float&, float&, hkVector4f&, hkVector4f&)  Linux 0x11f5150

/* hkpCapsuleShape::closestInfLineSegInfLineSeg(hkVector4f const&, hkVector4f const&, hkVector4f
   const&, hkVector4f const&, float&, float&, float&, hkVector4f&, hkVector4f&) */

void hkpCapsuleShape::closestInfLineSegInfLineSeg
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
               float *param_5,float *param_6,float *param_7,hkVector4f *param_8,hkVector4f *param_9)

{
  float local_48;
  float local_44;
  float local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  hkLineSegmentUtil::closestPointInfLineInfLine
            (param_1,param_2,param_3,param_4,(ClosestPointInfLineInfLineResult *)&local_48);
  *(undefined8 *)param_8 = local_38;
  *(undefined8 *)(param_8 + 8) = uStack_30;
  *(undefined8 *)param_9 = local_28;
  *(undefined8 *)(param_9 + 8) = uStack_20;
  *param_6 = local_44;
  *param_7 = local_40;
  *param_5 = local_48;
  return;
}

