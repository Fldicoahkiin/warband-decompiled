// hkPseudoRandomGenerator::getRandomVector01(hkVector4f&)  Linux 0x1124280

/* hkPseudoRandomGenerator::getRandomVector01(hkVector4f&) */

void __thiscall
hkPseudoRandomGenerator::getRandomVector01(hkPseudoRandomGenerator *this,hkVector4f *param_1)

{
  undefined4 uVar1;
  
  uVar1 = getRandReal01(this);
  *(undefined4 *)param_1 = uVar1;
  uVar1 = getRandReal01(this);
  *(undefined4 *)(param_1 + 4) = uVar1;
  uVar1 = getRandReal01(this);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = getRandReal01(this);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}

