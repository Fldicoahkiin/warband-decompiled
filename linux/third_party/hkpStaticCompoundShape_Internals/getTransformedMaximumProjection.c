// hkpStaticCompoundShape_Internals::getTransformedMaximumProjection(hkpShape const*, hkQsTransformf const&, hkVector4f const&)  Linux 0x12efcb0

/* hkpStaticCompoundShape_Internals::getTransformedMaximumProjection(hkpShape const*, hkQsTransformf
   const&, hkVector4f const&) */

undefined8
hkpStaticCompoundShape_Internals::getTransformedMaximumProjection
          (hkpShape *param_1,hkQsTransformf *param_2,hkVector4f *param_3)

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
  float fVar13;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar9 = *(float *)(param_2 + 0x10);
  fVar10 = *(float *)(param_2 + 0x14);
  fVar1 = *(float *)(param_2 + 0x18);
  fVar2 = *(float *)(param_2 + 0x1c);
  fVar3 = *(float *)param_3;
  fVar4 = *(float *)(param_3 + 4);
  fVar5 = *(float *)(param_3 + 8);
  fVar6 = *(float *)(param_3 + 0xc);
  fVar11 = fVar9 * fVar3;
  fVar12 = fVar10 * fVar4;
  fVar13 = fVar1 * fVar5;
  fVar7 = (fVar2 * fVar2 - (float)0x3f000000) * fVar3 + (fVar13 + fVar12 + fVar11) * fVar9 +
          (fVar1 * fVar4 - fVar5 * fVar10) * fVar2;
  fVar8 = (fVar2 * fVar2 - (float)0x3f000000) * fVar4 + (fVar13 + fVar12 + fVar11) * fVar10 +
          (fVar9 * fVar5 - fVar3 * fVar1) * fVar2;
  fVar9 = (fVar2 * fVar2 - (float)0x3f000000) * fVar5 + (fVar13 + fVar12 + fVar11) * fVar1 +
          (fVar10 * fVar3 - fVar4 * fVar9) * fVar2;
  fVar10 = (fVar2 * fVar2 - (float)0x3f000000) * fVar6 + (fVar13 + fVar12 + fVar11) * fVar2 +
           (fVar2 * fVar6 - fVar6 * fVar2) * fVar2;
  local_28 = (fVar7 + fVar7) * *(float *)(param_2 + 0x20);
  fStack_24 = (fVar8 + fVar8) * *(float *)(param_2 + 0x24);
  fStack_20 = (fVar9 + fVar9) * *(float *)(param_2 + 0x28);
  fStack_1c = (fVar10 + fVar10) * *(float *)(param_2 + 0x2c);
  fVar9 = (float)(**(code **)(*(long *)param_1 + 0x88))(param_1,&local_28);
  return CONCAT44(*(float *)(param_3 + 8) * *(float *)(param_2 + 8) +
                  *(float *)(param_3 + 4) * *(float *)(param_2 + 4) +
                  *(float *)param_3 * *(float *)param_2,
                  *(float *)(param_3 + 8) * *(float *)(param_2 + 8) +
                  *(float *)(param_3 + 4) * *(float *)(param_2 + 4) +
                  *(float *)param_3 * *(float *)param_2 + fVar9);
}

