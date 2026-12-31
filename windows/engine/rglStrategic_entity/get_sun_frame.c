// rglStrategic_entity::get_sun_frame(rglMatrix_frame&, rglVec3&)  Windows 0x4192a0

void __thiscall FUN_004192a0(int param_1,float *param_2,undefined4 param_3)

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
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  param_2[0xc] = *(float *)(param_1 + 0x88);
  param_2[0xd] = *(float *)(param_1 + 0x8c);
  param_2[0xe] = *(float *)(param_1 + 0x90);
  param_2[0xf] = *(float *)(param_1 + 0x94);
  fVar2 = *(float *)(param_1 + 0x6c);
  fVar3 = *(float *)(param_1 + 0xe4);
  fVar4 = *(float *)(param_1 + 0x5c);
  fVar5 = *(float *)(param_1 + 0xe0);
  fVar6 = *(float *)(param_1 + 0x7c);
  fVar7 = *(float *)(param_1 + 0xe8);
  fVar8 = *(float *)(param_1 + 0x8c);
  fVar9 = *(float *)(param_1 + 0x70);
  fVar10 = *(float *)(param_1 + 0xe4);
  fVar11 = *(float *)(param_1 + 0x60);
  fVar12 = *(float *)(param_1 + 0xe0);
  fVar13 = *(float *)(param_1 + 0x80);
  fVar14 = *(float *)(param_1 + 0xe8);
  fVar15 = *(float *)(param_1 + 0x90);
  param_2[0xc] = *(float *)(param_1 + 0x78) * *(float *)(param_1 + 0xe8) +
                 *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0x58) +
                 *(float *)(param_1 + 0x68) * *(float *)(param_1 + 0xe4) +
                 *(float *)(param_1 + 0x88);
  param_2[0xd] = fVar6 * fVar7 + fVar4 * fVar5 + fVar2 * fVar3 + fVar8;
  param_2[0xe] = fVar13 * fVar14 + fVar11 * fVar12 + fVar9 * fVar10 + fVar15;
  param_2[0xf] = local_14;
  FUN_00419010(param_1 + 0x88,&local_10,param_3);
  if (-0.1 < local_8) {
    local_8 = -0.1;
  }
  pfVar1 = param_2 + 4;
  param_2[8] = -local_10;
  param_2[9] = -local_c;
  param_2[10] = -local_8;
  param_2[0xb] = local_14;
  *pfVar1 = 0.0;
  param_2[5] = 0.0;
  param_2[6] = 1.0;
  param_2[7] = local_14;
  *param_2 = param_2[5] * param_2[10] - param_2[6] * param_2[9];
  param_2[1] = param_2[6] * param_2[8] - *pfVar1 * param_2[10];
  param_2[2] = *pfVar1 * param_2[9] - param_2[5] * param_2[8];
  param_2[3] = local_14;
  FUN_0040f340();
  *pfVar1 = param_2[9] * param_2[2] - param_2[10] * param_2[1];
  param_2[5] = *param_2 * param_2[10] - param_2[8] * param_2[2];
  param_2[6] = param_2[8] * param_2[1] - *param_2 * param_2[9];
  param_2[7] = local_14;
  FUN_0040f340();
  fVar2 = *(float *)(param_1 + 0xbc);
  fVar3 = *(float *)(param_1 + 0xbc);
  param_2[0xc] = param_2[8] * *(float *)(param_1 + 0xbc) + param_2[0xc];
  param_2[0xd] = param_2[0xd] + param_2[9] * fVar2;
  param_2[0xe] = param_2[0xe] + param_2[10] * fVar3;
  return;
}

