// hkMatrix3f::isApproximatelyEqual(hkMatrix3f const&, float) const  Linux 0x1110310

/* hkMatrix3f::isApproximatelyEqual(hkMatrix3f const&, float) const */

bool hkMatrix3f::isApproximatelyEqual
               (void *result,hkMatrix3f *this,hkMatrix3f *param_3,float param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  
  auVar1._4_4_ = -(uint)(ABS(*(float *)((long)result + 4) - *(float *)(this + 4)) <= param_4);
  auVar1._0_4_ = -(uint)(ABS(*(float *)result - *(float *)this) <= param_4);
  auVar1._8_4_ = -(uint)(ABS(*(float *)((long)result + 8) - *(float *)(this + 8)) <= param_4);
  auVar1._12_4_ = -(uint)(ABS(*(float *)((long)result + 0xc) - *(float *)(this + 0xc)) <= param_4);
  uVar4 = movmskps((int)param_3,auVar1);
  if (((uVar4 & 7) == 7) &&
     (auVar2._4_4_ = -(uint)(ABS(*(float *)((long)result + 0x14) - *(float *)(this + 0x14)) <=
                            param_4),
     auVar2._0_4_ = -(uint)(ABS(*(float *)((long)result + 0x10) - *(float *)(this + 0x10)) <=
                           param_4),
     auVar2._8_4_ = -(uint)(ABS(*(float *)((long)result + 0x18) - *(float *)(this + 0x18)) <=
                           param_4),
     auVar2._12_4_ =
          -(uint)(ABS(*(float *)((long)result + 0x1c) - *(float *)(this + 0x1c)) <= param_4),
     uVar4 = movmskps(7,auVar2), (uVar4 & 7) == 7)) {
    auVar3._4_4_ = -(uint)(ABS(*(float *)((long)result + 0x24) - *(float *)(this + 0x24)) <= param_4
                          );
    auVar3._0_4_ = -(uint)(ABS(*(float *)((long)result + 0x20) - *(float *)(this + 0x20)) <= param_4
                          );
    auVar3._8_4_ = -(uint)(ABS(*(float *)((long)result + 0x28) - *(float *)(this + 0x28)) <= param_4
                          );
    auVar3._12_4_ =
         -(uint)(ABS(*(float *)((long)result + 0x2c) - *(float *)(this + 0x2c)) <= param_4);
    uVar4 = movmskps(0,auVar3);
    return (uVar4 & 7) == 7;
  }
  return false;
}

