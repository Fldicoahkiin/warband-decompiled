// rglStrategic_entity::get_sun_frame(rglMatrix_frame&, rglVec3&)  Windows 0x4192a0

undefined4 __thiscall FUN_004192a0(void *this,float *param_1,undefined4 param_2)

{
  float *pfVar1;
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
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 extraout_EAX;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  param_1[0xc] = *(float *)((int)this + 0x88);
  param_1[0xd] = *(float *)((int)this + 0x8c);
  param_1[0xe] = *(float *)((int)this + 0x90);
  param_1[0xf] = *(float *)((int)this + 0x94);
  fVar2 = *(float *)((int)this + 0x6c);
  fVar3 = *(float *)((int)this + 0xe4);
  fVar4 = *(float *)((int)this + 0x5c);
  fVar5 = *(float *)((int)this + 0xe0);
  fVar6 = *(float *)((int)this + 0x7c);
  fVar7 = *(float *)((int)this + 0xe8);
  fVar8 = *(float *)((int)this + 0x8c);
  fVar9 = *(float *)((int)this + 0x70);
  fVar10 = *(float *)((int)this + 0xe4);
  fVar11 = *(float *)((int)this + 0x60);
  fVar12 = *(float *)((int)this + 0xe0);
  fVar13 = *(float *)((int)this + 0x80);
  fVar14 = *(float *)((int)this + 0xe8);
  fVar15 = *(float *)((int)this + 0x90);
  param_1[0xc] = *(float *)((int)this + 0x78) * *(float *)((int)this + 0xe8) +
                 *(float *)((int)this + 0xe0) * *(float *)((int)this + 0x58) +
                 *(float *)((int)this + 0x68) * *(float *)((int)this + 0xe4) +
                 *(float *)((int)this + 0x88);
  param_1[0xd] = fVar6 * fVar7 + fVar4 * fVar5 + fVar2 * fVar3 + fVar8;
  param_1[0xe] = fVar13 * fVar14 + fVar11 * fVar12 + fVar9 * fVar10 + fVar15;
  param_1[0xf] = local_14;
  FUN_00419010((int)this + 0x88,&local_10,param_2);
  if (-0.1 < local_8) {
    local_8 = -0.1;
  }
  pfVar1 = param_1 + 4;
  param_1[8] = -local_10;
  param_1[9] = -local_c;
  param_1[10] = -local_8;
  param_1[0xb] = local_14;
  *pfVar1 = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 1.0;
  param_1[7] = local_14;
  *param_1 = param_1[5] * param_1[10] - param_1[6] * param_1[9];
  param_1[1] = param_1[6] * param_1[8] - *pfVar1 * param_1[10];
  param_1[2] = *pfVar1 * param_1[9] - param_1[5] * param_1[8];
  param_1[3] = local_14;
  FUN_0040f340(param_1);
  *pfVar1 = param_1[9] * param_1[2] - param_1[10] * param_1[1];
  param_1[5] = *param_1 * param_1[10] - param_1[8] * param_1[2];
  param_1[6] = param_1[8] * param_1[1] - *param_1 * param_1[9];
  param_1[7] = local_14;
  FUN_0040f340(pfVar1);
  fVar2 = *(float *)((int)this + 0xbc);
  fVar3 = *(float *)((int)this + 0xbc);
  param_1[0xc] = param_1[8] * *(float *)((int)this + 0xbc) + param_1[0xc];
  param_1[0xd] = param_1[0xd] + param_1[9] * fVar2;
  param_1[0xe] = param_1[0xe] + param_1[10] * fVar3;
  return extraout_EAX;
}

