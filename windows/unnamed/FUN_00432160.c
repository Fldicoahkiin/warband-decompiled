// FUN_00432160  Windows 0x432160

float * __thiscall FUN_00432160(void *this,float *param_1,float *param_2)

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
  float fVar11;
  float fVar12;
  float local_4;
  
  fVar1 = *(float *)((int)this + 0x10);
  fVar2 = *param_2;
  fVar3 = *(float *)((int)this + 0x14);
  fVar4 = param_2[1];
  fVar5 = *(float *)((int)this + 0x18);
  fVar6 = param_2[2];
  fVar7 = *(float *)((int)this + 0x24);
  fVar8 = param_2[1];
  fVar9 = *(float *)((int)this + 0x20);
  fVar10 = *param_2;
  fVar11 = *(float *)((int)this + 0x28);
  fVar12 = param_2[2];
  *param_1 = param_2[2] * *(float *)((int)this + 8) +
             param_2[1] * *(float *)((int)this + 4) + *param_2 * *(float *)this;
  param_1[1] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  param_1[2] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  param_1[3] = local_4;
  fVar1 = param_2[5];
  fVar2 = *(float *)((int)this + 0x14);
  fVar3 = param_2[4];
  fVar4 = *(float *)((int)this + 0x10);
  fVar5 = *(float *)((int)this + 0x18);
  fVar6 = param_2[6];
  fVar7 = param_2[5];
  fVar8 = *(float *)((int)this + 0x24);
  fVar9 = param_2[4];
  fVar10 = *(float *)((int)this + 0x20);
  fVar11 = *(float *)((int)this + 0x28);
  fVar12 = param_2[6];
  param_1[4] = *(float *)((int)this + 8) * param_2[6] +
               param_2[4] * *(float *)this + param_2[5] * *(float *)((int)this + 4);
  param_1[5] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  param_1[6] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  param_1[7] = local_4;
  fVar1 = param_2[9];
  fVar2 = *(float *)((int)this + 0x14);
  fVar3 = param_2[8];
  fVar4 = *(float *)((int)this + 0x10);
  fVar5 = *(float *)((int)this + 0x18);
  fVar6 = param_2[10];
  fVar7 = param_2[9];
  fVar8 = *(float *)((int)this + 0x24);
  fVar9 = *(float *)((int)this + 0x20);
  fVar10 = param_2[8];
  fVar11 = param_2[10];
  fVar12 = *(float *)((int)this + 0x28);
  param_1[8] = param_2[10] * *(float *)((int)this + 8) +
               param_2[8] * *(float *)this + param_2[9] * *(float *)((int)this + 4);
  param_1[9] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  param_1[10] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  param_1[0xb] = local_4;
  return param_1;
}

