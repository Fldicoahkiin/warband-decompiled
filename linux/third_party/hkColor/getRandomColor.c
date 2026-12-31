// hkColor::getRandomColor(hkPseudoRandomGenerator&)  Linux 0x11226a0

/* hkColor::getRandomColor(hkPseudoRandomGenerator&) */

void hkColor::getRandomColor(hkPseudoRandomGenerator *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (float)hkPseudoRandomGenerator::getRandReal01(param_1);
  fVar2 = (float)hkPseudoRandomGenerator::getRandReal01(param_1);
  fVar3 = (float)hkPseudoRandomGenerator::getRandReal01(param_1);
  rgbFromFloats(fVar1,fVar2,fVar3,1.0);
  return;
}

