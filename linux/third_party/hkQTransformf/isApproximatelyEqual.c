// hkQTransformf::isApproximatelyEqual(hkQTransformf const&, float) const  Linux 0x138cc00

/* hkQTransformf::isApproximatelyEqual(hkQTransformf const&, float) const */

bool hkQTransformf::isApproximatelyEqual
               (void *result,hkQTransformf *this,hkQTransformf *param_3,float param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar7 = *(float *)result * *(float *)this;
  fVar8 = *(float *)((long)result + 4) * *(float *)(this + 4);
  fVar9 = *(float *)((long)result + 8) * *(float *)(this + 8);
  fVar10 = *(float *)((long)result + 0xc) * *(float *)(this + 0xc);
  fVar5 = fVar9 + fVar7;
  fVar6 = fVar10 + fVar8;
  fVar7 = fVar7 + fVar9;
  fVar8 = fVar8 + fVar10;
  auVar1._4_4_ = -(uint)(ABS(*(float *)((long)result + 4) -
                             (float)((uint)(fVar5 + fVar6) & 0x80000000 ^ (uint)*(float *)(this + 4)
                                    )) <= param_4);
  auVar1._0_4_ = -(uint)(ABS(*(float *)result -
                             (float)((uint)(fVar6 + fVar5) & 0x80000000 ^ (uint)*(float *)this)) <=
                        param_4);
  auVar1._8_4_ = -(uint)(ABS(*(float *)((long)result + 8) -
                             (float)((uint)(fVar8 + fVar7) & 0x80000000 ^ (uint)*(float *)(this + 8)
                                    )) <= param_4);
  auVar1._12_4_ =
       -(uint)(ABS(*(float *)((long)result + 0xc) -
                   (float)((uint)(fVar7 + fVar8) & 0x80000000 ^ (uint)*(float *)(this + 0xc))) <=
              param_4);
  iVar4 = movmskps((int)param_3,auVar1);
  if (iVar4 == 0xf) {
    auVar2._4_4_ = -(uint)(ABS(*(float *)((long)result + 0x14) - *(float *)(this + 0x14)) <= param_4
                          );
    auVar2._0_4_ = -(uint)(ABS(*(float *)((long)result + 0x10) - *(float *)(this + 0x10)) <= param_4
                          );
    auVar2._8_4_ = -(uint)(ABS(*(float *)((long)result + 0x18) - *(float *)(this + 0x18)) <= param_4
                          );
    auVar2._12_4_ =
         -(uint)(ABS(*(float *)((long)result + 0x1c) - *(float *)(this + 0x1c)) <= param_4);
    uVar3 = movmskps(0,auVar2);
    return (uVar3 & 7) == 7;
  }
  return false;
}

