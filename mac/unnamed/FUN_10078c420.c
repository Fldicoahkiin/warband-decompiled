// FUN_10078c420  macOS 0x10078c420

void FUN_10078c420(long param_1,uint *param_2,undefined8 *param_3,float *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  long *plVar4;
  undefined8 uVar5;
  float fVar6;
  
  uVar1 = *(undefined4 *)(param_1 + 0x15c);
  uVar2 = *(undefined4 *)(param_1 + 0x18c);
  plVar4 = *(long **)(param_1 + 400);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x100))(plVar4,param_2,param_3,param_4);
  }
  *(uint *)(param_1 + 0x150) = *param_2 ^ 0x80000000;
  *(uint *)(param_1 + 0x154) = param_2[1] ^ 0x80000000;
  *(uint *)(param_1 + 0x158) = param_2[2] ^ 0x80000000;
  *(undefined4 *)(param_1 + 0x15c) = uVar1;
  fVar3 = *param_4;
  fVar6 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3);
  fVar6 = (2.0 - fVar3 * fVar6) * fVar6;
  fVar6 = (2.0 - fVar3 * fVar6) * fVar6;
  *(float *)(param_1 + 0x180) = (2.0 - fVar3 * fVar6) * fVar6;
  fVar3 = param_4[1];
  fVar6 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3);
  fVar6 = (2.0 - fVar3 * fVar6) * fVar6;
  fVar6 = (2.0 - fVar3 * fVar6) * fVar6;
  *(float *)(param_1 + 0x184) = (2.0 - fVar3 * fVar6) * fVar6;
  fVar3 = param_4[2];
  fVar6 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3);
  fVar6 = (2.0 - fVar3 * fVar6) * fVar6;
  fVar6 = (2.0 - fVar3 * fVar6) * fVar6;
  *(float *)(param_1 + 0x188) = (2.0 - fVar3 * fVar6) * fVar6;
  *(undefined4 *)(param_1 + 0x18c) = uVar2;
  uVar5 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0x168) = uVar5;
  uVar5 = param_3[1];
  *(undefined8 *)(param_1 + 0x170) = *param_3;
  *(undefined8 *)(param_1 + 0x178) = uVar5;
  return;
}

