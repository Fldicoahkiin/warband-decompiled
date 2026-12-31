// IConvexOverlapImpl::ShapeInterface::getSupportingVertices(void const*, hkVector4f const&, void const*, hkTransformf const&, hkcdVertex*, hkcdVertex*, hkVector4f*) const  Linux 0x13ea600

/* IConvexOverlapImpl::ShapeInterface::getSupportingVertices(void const*, hkVector4f const&, void
   const*, hkTransformf const&, hkcdVertex*, hkcdVertex*, hkVector4f*) const */

void __thiscall
IConvexOverlapImpl::ShapeInterface::getSupportingVertices
          (ShapeInterface *this,void *param_1,hkVector4f *param_2,void *param_3,
          hkTransformf *param_4,hkcdVertex *param_5,hkcdVertex *param_6,hkVector4f *param_7)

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
  float fVar14;
  float fVar15;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar13 = -*(float *)param_2;
  fVar14 = -*(float *)(param_2 + 4);
  fVar15 = -*(float *)(param_2 + 8);
  local_28 = fVar13 * *(float *)param_4 + *(float *)(param_4 + 4) * fVar14 +
             *(float *)(param_4 + 8) * fVar15;
  fStack_24 = fVar13 * *(float *)(param_4 + 0x10) + *(float *)(param_4 + 0x14) * fVar14 +
              *(float *)(param_4 + 0x18) * fVar15;
  fStack_20 = fVar13 * *(float *)(param_4 + 0x20) + *(float *)(param_4 + 0x24) * fVar14 +
              *(float *)(param_4 + 0x28) * fVar15;
  fStack_1c = fVar13 * *(float *)(param_4 + 0x24) + *(float *)(param_4 + 0x2c) * fVar14 +
              *(float *)(param_4 + 0x2c) * fVar15;
  (**(code **)(*(long *)param_1 + 0x18))(param_1,param_2,param_5);
  (**(code **)(*(long *)param_3 + 0x18))(param_3,&local_28,param_6);
  fVar13 = *(float *)param_6;
  fVar14 = *(float *)(param_6 + 4);
  fVar15 = *(float *)(param_6 + 8);
  fVar1 = *(float *)(param_4 + 4);
  fVar2 = *(float *)(param_4 + 8);
  fVar3 = *(float *)(param_4 + 0xc);
  fVar4 = *(float *)(param_4 + 0x14);
  fVar5 = *(float *)(param_4 + 0x18);
  fVar6 = *(float *)(param_4 + 0x1c);
  fVar7 = *(float *)(param_4 + 0x24);
  fVar8 = *(float *)(param_4 + 0x28);
  fVar9 = *(float *)(param_4 + 0x2c);
  fVar10 = *(float *)(param_4 + 0x34);
  fVar11 = *(float *)(param_4 + 0x38);
  fVar12 = *(float *)(param_4 + 0x3c);
  *(float *)param_7 =
       fVar13 * *(float *)param_4 + fVar14 * *(float *)(param_4 + 0x10) +
       fVar15 * *(float *)(param_4 + 0x20) + *(float *)(param_4 + 0x30);
  *(float *)(param_7 + 4) = fVar13 * fVar1 + fVar14 * fVar4 + fVar15 * fVar7 + fVar10;
  *(float *)(param_7 + 8) = fVar13 * fVar2 + fVar14 * fVar5 + fVar15 * fVar8 + fVar11;
  *(float *)(param_7 + 0xc) = fVar13 * fVar3 + fVar14 * fVar6 + fVar15 * fVar9 + fVar12;
  return;
}

