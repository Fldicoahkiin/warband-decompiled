// rglCapsule::set_frame(rglMatrix_frame const&)  Windows 0x4112e0

void __thiscall FUN_004112e0(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int local_4;
  
  fVar1 = param_2[1];
  fVar2 = param_2[5];
  fVar3 = param_2[9];
  fVar4 = param_2[0xd];
  fVar5 = param_2[6];
  fVar6 = param_2[2];
  fVar7 = param_2[10];
  fVar8 = param_2[0xe];
  param_1[0x11] =
       (int)((float)param_1[0x1b] * param_2[8] +
             (float)param_1[0x19] * *param_2 + (float)param_1[0x1a] * param_2[4] + param_2[0xc]);
  param_1[0x12] =
       (int)((float)param_1[0x1b] * fVar3 +
             fVar2 * (float)param_1[0x1a] + fVar1 * (float)param_1[0x19] + fVar4);
  param_1[0x13] =
       (int)((float)param_1[0x1b] * fVar7 +
             (float)param_1[0x19] * fVar6 + (float)param_1[0x1a] * fVar5 + fVar8);
  param_1[0x14] = local_4;
  fVar1 = param_2[5];
  fVar2 = param_2[1];
  fVar3 = param_2[9];
  fVar4 = param_2[0xd];
  fVar5 = param_2[2];
  fVar6 = param_2[6];
  fVar7 = param_2[10];
  fVar8 = param_2[0xe];
  param_1[0x15] =
       (int)((float)param_1[0x1f] * param_2[8] +
             (float)param_1[0x1d] * *param_2 + param_2[4] * (float)param_1[0x1e] + param_2[0xc]);
  param_1[0x16] =
       (int)((float)param_1[0x1f] * fVar3 +
             fVar2 * (float)param_1[0x1d] + fVar1 * (float)param_1[0x1e] + fVar4);
  param_1[0x17] =
       (int)((float)param_1[0x1f] * fVar7 +
             fVar6 * (float)param_1[0x1e] + (float)param_1[0x1d] * fVar5 + fVar8);
  param_1[0x18] = local_4;
  (**(code **)(*param_1 + 0x38))();
  return;
}

