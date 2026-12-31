// hkcdIntersectPointTriangle(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&, hkVector4f*)  Linux 0x13eb320

/* hkcdIntersectPointTriangle(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f
   const&, hkSimdFloat32 const&, hkVector4f*) */

void hkcdIntersectPointTriangle
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
               hkSimdFloat32 *param_5,hkVector4f *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar1 = *(float *)param_4 - *(float *)param_2;
  fVar2 = *(float *)(param_4 + 4) - *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_4 + 8) - *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_4 + 0xc) - *(float *)(param_2 + 0xc);
  fVar5 = *(float *)param_3 - *(float *)param_2;
  fVar6 = *(float *)(param_3 + 4) - *(float *)(param_2 + 4);
  fVar7 = *(float *)(param_3 + 8) - *(float *)(param_2 + 8);
  fVar8 = *(float *)(param_3 + 0xc) - *(float *)(param_2 + 0xc);
  fStack_10 = fVar2 * fVar5 - fVar6 * fVar1;
  local_18 = fVar3 * fVar6 - fVar7 * fVar2;
  fStack_14 = fVar1 * fVar7 - fVar5 * fVar3;
  fStack_c = fVar4 * fVar8 - fVar8 * fVar4;
  hkcdIntersectPointTriangle
            (param_1,param_2,param_3,param_4,(hkVector4f *)&local_18,param_5,param_6);
  return;
}

