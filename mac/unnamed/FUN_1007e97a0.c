// FUN_1007e97a0  macOS 0x1007e97a0

void FUN_1007e97a0(long param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *param_2;
  fVar2 = param_2[5];
  fVar3 = param_2[10];
  fVar5 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  fVar5 = (2.0 - fVar1 * fVar5) * fVar5;
  fVar5 = (2.0 - fVar1 * fVar5) * fVar5;
  fVar6 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2);
  fVar6 = (2.0 - fVar2 * fVar6) * fVar6;
  fVar6 = (2.0 - fVar2 * fVar6) * fVar6;
  fVar4 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3);
  fVar4 = (2.0 - fVar3 * fVar4) * fVar4;
  fVar4 = (2.0 - fVar3 * fVar4) * fVar4;
  *(float *)(param_1 + 0xd0) = (2.0 - fVar1 * fVar5) * fVar5;
  *(float *)(param_1 + 0xd4) = (2.0 - fVar2 * fVar6) * fVar6;
  *(float *)(param_1 + 0xd8) = (2.0 - fVar3 * fVar4) * fVar4;
  return;
}

