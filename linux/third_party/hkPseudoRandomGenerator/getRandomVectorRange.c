// hkPseudoRandomGenerator::getRandomVectorRange(float, hkVector4f&)  Linux 0x11241e0

/* hkPseudoRandomGenerator::getRandomVectorRange(float, hkVector4f&) */

void __thiscall
hkPseudoRandomGenerator::getRandomVectorRange
          (hkPseudoRandomGenerator *this,float param_1,hkVector4f *param_2)

{
  float fVar1;
  
  fVar1 = (float)getRandReal01(this);
  *(float *)param_2 = (fVar1 + fVar1 + -1.0) * param_1;
  fVar1 = (float)getRandReal01(this);
  *(float *)(param_2 + 4) = (fVar1 + fVar1 + -1.0) * param_1;
  fVar1 = (float)getRandReal01(this);
  *(float *)(param_2 + 8) = (fVar1 + fVar1 + -1.0) * param_1;
  fVar1 = (float)getRandReal01(this);
  *(float *)(param_2 + 0xc) = (fVar1 + fVar1 + -1.0) * param_1;
  return;
}

