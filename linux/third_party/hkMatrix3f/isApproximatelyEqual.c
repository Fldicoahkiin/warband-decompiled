// hkMatrix3f::isApproximatelyEqual(hkMatrix3f const&, float) const  Linux 0x1110310

/* hkMatrix3f::isApproximatelyEqual(hkMatrix3f const&, float) const */

bool hkMatrix3f::isApproximatelyEqual(hkMatrix3f *param_1,float param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 in_EDX;
  uint uVar4;
  float *in_RSI;
  
  auVar1._4_4_ = -(uint)(ABS(*(float *)(param_1 + 4) - in_RSI[1]) <= param_2);
  auVar1._0_4_ = -(uint)(ABS(*(float *)param_1 - *in_RSI) <= param_2);
  auVar1._8_4_ = -(uint)(ABS(*(float *)(param_1 + 8) - in_RSI[2]) <= param_2);
  auVar1._12_4_ = -(uint)(ABS(*(float *)(param_1 + 0xc) - in_RSI[3]) <= param_2);
  uVar4 = movmskps(in_EDX,auVar1);
  if (((uVar4 & 7) == 7) &&
     (auVar2._4_4_ = -(uint)(ABS(*(float *)(param_1 + 0x14) - in_RSI[5]) <= param_2),
     auVar2._0_4_ = -(uint)(ABS(*(float *)(param_1 + 0x10) - in_RSI[4]) <= param_2),
     auVar2._8_4_ = -(uint)(ABS(*(float *)(param_1 + 0x18) - in_RSI[6]) <= param_2),
     auVar2._12_4_ = -(uint)(ABS(*(float *)(param_1 + 0x1c) - in_RSI[7]) <= param_2),
     uVar4 = movmskps(7,auVar2), (uVar4 & 7) == 7)) {
    auVar3._4_4_ = -(uint)(ABS(*(float *)(param_1 + 0x24) - in_RSI[9]) <= param_2);
    auVar3._0_4_ = -(uint)(ABS(*(float *)(param_1 + 0x20) - in_RSI[8]) <= param_2);
    auVar3._8_4_ = -(uint)(ABS(*(float *)(param_1 + 0x28) - in_RSI[10]) <= param_2);
    auVar3._12_4_ = -(uint)(ABS(*(float *)(param_1 + 0x2c) - in_RSI[0xb]) <= param_2);
    uVar4 = movmskps(0,auVar3);
    return (uVar4 & 7) == 7;
  }
  return false;
}

