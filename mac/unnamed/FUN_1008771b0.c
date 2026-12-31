// FUN_1008771b0  macOS 0x1008771b0

void FUN_1008771b0(long *param_1,uint *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  uint local_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  local_28 = *param_2 ^ 0x80000000;
  uStack_24 = param_2[1] ^ 0x80000000;
  uStack_20 = param_2[2] ^ 0x80000000;
  uStack_1c = param_2[3] ^ 0x80000000;
  (**(code **)(*param_1 + 0xc0))(param_1,&local_28,&local_38);
  fVar4 = *(float *)(param_1 + 10);
  fVar5 = *(float *)(param_1 + 0xb);
  fVar9 = *(float *)((long)param_1 + 0x54) + fStack_34;
  fVar10 = *(float *)((long)param_1 + 0x5c) + fStack_2c;
  *(float *)(param_1 + 10) = fVar4 + local_38;
  *(float *)((long)param_1 + 0x54) = fVar9;
  *(float *)(param_1 + 0xb) = fVar5 + fStack_30;
  *(float *)((long)param_1 + 0x5c) = fVar10;
  fVar1 = *(float *)(param_1 + 0xe);
  fVar2 = *(float *)((long)param_1 + 0x74);
  fVar6 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  fVar6 = (2.0 - fVar1 * fVar6) * fVar6;
  fVar6 = (2.0 - fVar1 * fVar6) * fVar6;
  fVar7 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2);
  fVar7 = (2.0 - fVar2 * fVar7) * fVar7;
  fVar7 = (2.0 - fVar2 * fVar7) * fVar7;
  fVar3 = *(float *)(param_1 + 0xf);
  fVar8 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3);
  fVar8 = (2.0 - fVar3 * fVar8) * fVar8;
  fVar8 = (2.0 - fVar3 * fVar8) * fVar8;
  *(float *)(param_1 + 0xc) = (2.0 - fVar1 * fVar6) * fVar6 + fVar4 + local_38;
  *(float *)((long)param_1 + 100) = (2.0 - fVar2 * fVar7) * fVar7 + fVar9;
  *(float *)(param_1 + 0xd) = (2.0 - fVar3 * fVar8) * fVar8 + fVar5 + fStack_30;
  *(float *)((long)param_1 + 0x6c) = fVar10 + 1.0;
  fVar4 = *(float *)(param_1 + 0x10);
  fVar5 = *(float *)(param_1 + 0x11);
  fVar9 = *(float *)((long)param_1 + 0x84) + fStack_34;
  fVar10 = *(float *)((long)param_1 + 0x8c) + fStack_2c;
  *(float *)(param_1 + 0x10) = fVar4 + local_38;
  *(float *)((long)param_1 + 0x84) = fVar9;
  *(float *)(param_1 + 0x11) = fVar5 + fStack_30;
  *(float *)((long)param_1 + 0x8c) = fVar10;
  fVar1 = *(float *)(param_1 + 0x14);
  fVar2 = *(float *)((long)param_1 + 0xa4);
  fVar7 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  fVar7 = (2.0 - fVar1 * fVar7) * fVar7;
  fVar7 = (2.0 - fVar1 * fVar7) * fVar7;
  fVar8 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2);
  fVar8 = (2.0 - fVar2 * fVar8) * fVar8;
  fVar8 = (2.0 - fVar2 * fVar8) * fVar8;
  fVar3 = *(float *)(param_1 + 0x15);
  fVar6 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3);
  fVar6 = (2.0 - fVar3 * fVar6) * fVar6;
  fVar6 = (2.0 - fVar3 * fVar6) * fVar6;
  *(float *)(param_1 + 0x12) = (2.0 - fVar1 * fVar7) * fVar7 + fVar4 + local_38;
  *(float *)((long)param_1 + 0x94) = (2.0 - fVar2 * fVar8) * fVar8 + fVar9;
  *(float *)(param_1 + 0x13) = (2.0 - fVar3 * fVar6) * fVar6 + fVar5 + fStack_30;
  *(float *)((long)param_1 + 0x9c) = fVar10 + 1.0;
  *param_3 = -local_38;
  param_3[1] = -fStack_34;
  param_3[2] = -fStack_30;
  param_3[3] = -fStack_2c;
  return;
}

