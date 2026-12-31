// hkPseudoRandomGenerator::getRandomVector11(hkVector4f&)  Linux 0x1124160

/* hkPseudoRandomGenerator::getRandomVector11(hkVector4f&) */

void __thiscall
hkPseudoRandomGenerator::getRandomVector11(hkPseudoRandomGenerator *this,hkVector4f *param_1)

{
  float fVar1;
  
  fVar1 = (float)getRandReal01(this);
  *(float *)param_1 = (fVar1 + fVar1) - 1.0;
  fVar1 = (float)getRandReal01(this);
  *(float *)(param_1 + 4) = (fVar1 + fVar1) - 1.0;
  fVar1 = (float)getRandReal01(this);
  *(float *)(param_1 + 8) = (fVar1 + fVar1) - 1.0;
  fVar1 = (float)getRandReal01(this);
  *(float *)(param_1 + 0xc) = (fVar1 + fVar1) - 1.0;
  return;
}

