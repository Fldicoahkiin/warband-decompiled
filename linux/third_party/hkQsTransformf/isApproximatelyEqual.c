// hkQsTransformf::isApproximatelyEqual(hkQsTransformf const&, float) const  Linux 0x138d1d0

/* hkQsTransformf::isApproximatelyEqual(hkQsTransformf const&, float) const */

bool hkQsTransformf::isApproximatelyEqual
               (void *result,hkQsTransformf *this,hkQsTransformf *param_3,float param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar8 = *(float *)((long)result + 0x10) * *(float *)(this + 0x10);
  fVar9 = *(float *)((long)result + 0x14) * *(float *)(this + 0x14);
  fVar10 = *(float *)((long)result + 0x18) * *(float *)(this + 0x18);
  fVar11 = *(float *)((long)result + 0x1c) * *(float *)(this + 0x1c);
  fVar6 = fVar10 + fVar8;
  fVar7 = fVar11 + fVar9;
  fVar8 = fVar8 + fVar10;
  fVar9 = fVar9 + fVar11;
  auVar1._4_4_ = -(uint)(ABS(*(float *)((long)result + 0x14) -
                             (float)((uint)(fVar6 + fVar7) & 0x80000000 ^
                                    (uint)*(float *)(this + 0x14))) <= param_4);
  auVar1._0_4_ = -(uint)(ABS(*(float *)((long)result + 0x10) -
                             (float)((uint)(fVar7 + fVar6) & 0x80000000 ^
                                    (uint)*(float *)(this + 0x10))) <= param_4);
  auVar1._8_4_ = -(uint)(ABS(*(float *)((long)result + 0x18) -
                             (float)((uint)(fVar9 + fVar8) & 0x80000000 ^
                                    (uint)*(float *)(this + 0x18))) <= param_4);
  auVar1._12_4_ =
       -(uint)(ABS(*(float *)((long)result + 0x1c) -
                   (float)((uint)(fVar8 + fVar9) & 0x80000000 ^ (uint)*(float *)(this + 0x1c))) <=
              param_4);
  iVar4 = movmskps((int)param_3,auVar1);
  if ((iVar4 == 0xf) &&
     (auVar2._4_4_ = -(uint)(ABS(*(float *)((long)result + 4) - *(float *)(this + 4)) <= param_4),
     auVar2._0_4_ = -(uint)(ABS(*(float *)result - *(float *)this) <= param_4),
     auVar2._8_4_ = -(uint)(ABS(*(float *)((long)result + 8) - *(float *)(this + 8)) <= param_4),
     auVar2._12_4_ =
          -(uint)(ABS(*(float *)((long)result + 0xc) - *(float *)(this + 0xc)) <= param_4),
     uVar5 = movmskps(0xf,auVar2), (uVar5 & 7) == 7)) {
    auVar3._4_4_ = -(uint)(ABS(*(float *)((long)result + 0x24) - *(float *)(this + 0x24)) <= param_4
                          );
    auVar3._0_4_ = -(uint)(ABS(*(float *)((long)result + 0x20) - *(float *)(this + 0x20)) <= param_4
                          );
    auVar3._8_4_ = -(uint)(ABS(*(float *)((long)result + 0x28) - *(float *)(this + 0x28)) <= param_4
                          );
    auVar3._12_4_ =
         -(uint)(ABS(*(float *)((long)result + 0x2c) - *(float *)(this + 0x2c)) <= param_4);
    uVar5 = movmskps(0,auVar3);
    return (uVar5 & 7) == 7;
  }
  return false;
}

