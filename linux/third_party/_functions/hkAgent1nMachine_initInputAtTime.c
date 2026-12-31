// _hkAgent1nMachine_initInputAtTime  Linux 0x12243c0

void hkAgent1nMachine_initInputAtTime(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  hkTransformf *phVar1;
  hkTransformf *phVar2;
  undefined8 uVar3;
  long lVar4;
  
  phVar1 = (hkTransformf *)(param_2 + 8);
  phVar2 = (hkTransformf *)(param_2 + 0x10);
  hkSweptTransformUtil::lerp2
            ((hkSweptTransformf *)(*(long *)(*param_1 + 0x10) + 0x40),*(float *)(param_1[3] + 0x60),
             phVar1);
  hkSweptTransformUtil::lerp2
            ((hkSweptTransformf *)(*(long *)(param_1[1] + 0x10) + 0x40),
             *(float *)(param_1[3] + 0x60),phVar2);
  *param_3 = param_2;
  param_3[1] = param_2 + 4;
  param_3[4] = param_1[4];
  param_3[3] = param_1[3];
  uVar3 = *(undefined8 *)*param_1;
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)((undefined8 *)*param_1 + 1);
  *param_2 = uVar3;
  lVar4 = *param_1;
  param_2[2] = phVar1;
  param_2[3] = lVar4;
  lVar4 = param_1[1];
  param_2[6] = phVar2;
  param_2[7] = lVar4;
  hkTransformf::setMulInverseMul((hkTransformf *)(param_3 + 6),phVar1,phVar2);
  return;
}

