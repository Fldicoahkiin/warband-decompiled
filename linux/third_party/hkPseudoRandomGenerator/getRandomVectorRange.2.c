// hkPseudoRandomGenerator::getRandomVectorRange(hkVector4f const&, hkVector4f const&, hkVector4f&)  Linux 0x11242e0

/* hkPseudoRandomGenerator::getRandomVectorRange(hkVector4f const&, hkVector4f const&, hkVector4f&)
    */

void __thiscall
hkPseudoRandomGenerator::getRandomVectorRange
          (hkPseudoRandomGenerator *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3
          )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  getRandomVector01(this,(hkVector4f *)&local_28);
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  fVar4 = *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_2 + 8);
  fVar6 = *(float *)(param_2 + 0xc);
  *(float *)param_3 = (*(float *)param_2 - *(float *)param_1) * local_28 + *(float *)param_1;
  *(float *)(param_3 + 4) = (fVar4 - fVar1) * fStack_24 + fVar1;
  *(float *)(param_3 + 8) = (fVar5 - fVar2) * fStack_20 + fVar2;
  *(float *)(param_3 + 0xc) = (fVar6 - fVar3) * fStack_1c + fVar3;
  return;
}

