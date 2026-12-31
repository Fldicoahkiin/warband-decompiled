// hkPseudoRandomGenerator::getRandReal01()  Linux 0x1123f30

/* hkPseudoRandomGenerator::getRandReal01() */

float __thiscall hkPseudoRandomGenerator::getRandReal01(hkPseudoRandomGenerator *this)

{
  uint uVar1;
  
  uVar1 = *(int *)(this + 4) * 0x19660d + 0x3c6ef35f;
  *(uint *)(this + 4) = uVar1;
  return (float)uVar1 * 2.3283064e-10;
}

