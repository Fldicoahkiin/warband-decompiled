// _hkAgent1nMachine_flipInput  Linux 0x12244a0

void hkAgent1nMachine_flipInput(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  *param_2 = param_1[1];
  param_2[1] = *param_1;
  param_2[3] = param_1[3];
  param_2[4] = param_1[4];
  uVar1 = *(uint *)((long)param_1 + 0x84);
  uVar2 = *(uint *)(param_1 + 0x11);
  uVar3 = *(undefined4 *)((long)param_1 + 0x8c);
  *(uint *)(param_2 + 0x10) = *(uint *)(param_1 + 0x10) ^ 0x80000000;
  *(uint *)((long)param_2 + 0x84) = uVar1 ^ 0x80000000;
  *(uint *)(param_2 + 0x11) = uVar2 ^ 0x80000000;
  *(undefined4 *)((long)param_2 + 0x8c) = uVar3;
  hkTransformf::setInverse((hkTransformf *)(param_2 + 6),(hkTransformf *)(param_1 + 6));
  return;
}

