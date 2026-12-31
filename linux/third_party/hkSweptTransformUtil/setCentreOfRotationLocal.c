// hkSweptTransformUtil::setCentreOfRotationLocal(hkVector4f const&, hkMotionState&)  Linux 0x13903b0

/* hkSweptTransformUtil::setCentreOfRotationLocal(hkVector4f const&, hkMotionState&) */

void hkSweptTransformUtil::setCentreOfRotationLocal(hkVector4f *param_1,hkMotionState *param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  fVar4 = *(float *)param_1 - *(float *)(param_2 + 0x80);
  fVar5 = fVar2 - *(float *)(param_2 + 0x84);
  fVar6 = fVar3 - *(float *)(param_2 + 0x88);
  *(float *)(param_2 + 0x80) = *(float *)param_1;
  *(float *)(param_2 + 0x84) = fVar2;
  *(float *)(param_2 + 0x88) = fVar3;
  *(undefined4 *)(param_2 + 0x8c) = uVar1;
  fVar2 = fVar4 * *(float *)param_2 + fVar5 * *(float *)(param_2 + 0x10) +
          fVar6 * *(float *)(param_2 + 0x20);
  fVar3 = fVar4 * *(float *)(param_2 + 4) + fVar5 * *(float *)(param_2 + 0x14) +
          fVar6 * *(float *)(param_2 + 0x24);
  fVar4 = fVar4 * *(float *)(param_2 + 8) + fVar5 * *(float *)(param_2 + 0x18) +
          fVar6 * *(float *)(param_2 + 0x28);
  *(float *)(param_2 + 0x40) = *(float *)(param_2 + 0x40) + fVar2;
  *(float *)(param_2 + 0x44) = *(float *)(param_2 + 0x44) + fVar3;
  *(float *)(param_2 + 0x48) = *(float *)(param_2 + 0x48) + fVar4;
  *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(float *)(param_2 + 0x50) = fVar2 + *(float *)(param_2 + 0x50);
  *(float *)(param_2 + 0x54) = fVar3 + *(float *)(param_2 + 0x54);
  *(float *)(param_2 + 0x58) = fVar4 + *(float *)(param_2 + 0x58);
  *(undefined4 *)(param_2 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  return;
}

