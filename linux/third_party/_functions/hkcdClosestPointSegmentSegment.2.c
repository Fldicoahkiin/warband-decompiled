// hkcdClosestPointSegmentSegment(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f&, hkVector4f&, hkSimdFloat32&)  Linux 0x13eb510

/* hkcdClosestPointSegmentSegment(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkVector4f&, hkVector4f&, hkSimdFloat32&) */

undefined8
hkcdClosestPointSegmentSegment
          (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
          hkVector4f *param_5,hkVector4f *param_6,hkSimdFloat32 *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  hkcdClosestPointSegmentSegment
            (param_1,param_2,param_3,param_4,(hkSimdFloat32 *)&local_58,(hkSimdFloat32 *)&local_48);
  fVar1 = *(float *)param_4;
  fVar2 = *(float *)(param_4 + 4);
  fVar3 = *(float *)(param_4 + 8);
  fVar4 = *(float *)(param_4 + 0xc);
  fVar9 = *(float *)param_2 * local_58 + *(float *)param_1;
  fVar10 = *(float *)(param_2 + 4) * fStack_54 + *(float *)(param_1 + 4);
  fVar11 = *(float *)(param_2 + 8) * fStack_50 + *(float *)(param_1 + 8);
  fVar12 = *(float *)(param_2 + 0xc) * fStack_4c + *(float *)(param_1 + 0xc);
  fVar5 = *(float *)param_3;
  fVar6 = *(float *)(param_3 + 4);
  fVar7 = *(float *)(param_3 + 8);
  fVar8 = *(float *)(param_3 + 0xc);
  *(float *)param_5 = fVar9;
  *(float *)(param_5 + 4) = fVar10;
  *(float *)(param_5 + 8) = fVar11;
  *(float *)(param_5 + 0xc) = fVar12;
  fVar9 = fVar9 - (fVar1 * local_48 + fVar5);
  fVar10 = fVar10 - (fVar2 * fStack_44 + fVar6);
  fVar11 = fVar11 - (fVar3 * fStack_40 + fVar7);
  *(float *)param_6 = fVar9;
  *(float *)(param_6 + 4) = fVar10;
  *(float *)(param_6 + 8) = fVar11;
  *(float *)(param_6 + 0xc) = fVar12 - (fVar4 * fStack_3c + fVar8);
  fVar9 = fVar9 * fVar9;
  fVar10 = fVar10 * fVar10;
  fVar11 = fVar11 * fVar11;
  *(float *)param_7 = fVar11 + fVar10 + fVar9;
  *(float *)(param_7 + 4) = fVar11 + fVar10 + fVar9;
  *(float *)(param_7 + 8) = fVar11 + fVar10 + fVar9;
  *(float *)(param_7 + 0xc) = fVar11 + fVar10 + fVar9;
  return CONCAT44(-(uint)(local_58 == (float)0),-(uint)(local_58 == (float)0x3f800000));
}

