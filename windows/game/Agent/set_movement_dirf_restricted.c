// Agent::set_movement_dirf_restricted(float const&, float const&)  Windows 0x4a3ca0

void __thiscall FUN_004a3ca0(int param_1,float *param_2,float *param_3)

{
  byte bVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float local_8;
  int local_4;
  
  pfVar3 = param_3;
  local_8 = *param_2 - *(float *)(param_1 + 0x20);
  if (local_8 < -3.1415927) {
    do {
      local_8 = local_8 + 6.2831855;
    } while (local_8 < -3.1415927);
  }
  if (3.1415927 < local_8) {
    do {
      local_8 = local_8 - 6.2831855;
    } while (3.1415927 < local_8);
  }
  bVar1 = *(byte *)(param_1 + 0x128);
  fVar2 = *(float *)(param_1 + 0x294) - *param_3 * 4.0;
  *(float *)(param_1 + 0x294) = fVar2;
  if (fVar2 < 0.0) {
    *(undefined4 *)(param_1 + 0x294) = 0;
  }
  param_2 = (float *)0x42200000;
  if ((DAT_00dd8048 == 1) && (*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94))) {
    param_2 = (float *)0x41a00000;
  }
  param_3 = (float *)0xffffffff;
  local_4 = -1;
  iVar4 = -1;
  if (-1 < *(int *)(param_1 + 0x6e4)) {
    FUN_0046ce50(param_1 + 0x6e4,&param_3,&local_4);
    iVar4 = (int)param_3;
  }
  if ((*(int *)(param_1 + 0x6b4) == 0x18) && (7.0 <= (float)param_2)) {
    param_2 = (float *)0x40e00000;
  }
  if (((~bVar1 & 1) != 0) && (16.0 <= (float)param_2)) {
    param_2 = (float *)0x41800000;
  }
  if (iVar4 == 0) {
    fVar2 = 16.0;
    if ((local_4 == 2) || (local_4 == 1)) {
      if (14.0 <= (float)param_2) {
        param_2 = (float *)0x41600000;
      }
    }
    else {
      if (DAT_00a6f29c != 0) {
        fVar2 = 11.0;
      }
      if (fVar2 <= (float)param_2) {
        param_2 = (float *)fVar2;
      }
    }
  }
  else if (iVar4 == 1) {
    if ((local_4 == 2) || (local_4 == 1)) {
      if (7.0 <= (float)param_2) {
        param_2 = (float *)0x40e00000;
      }
    }
    else {
      param_3 = (float *)0x41800000;
      if (DAT_00a6f29c != 0) {
        param_3 = (float *)0x41300000;
      }
      fVar5 = (float10)FUN_0041ea60(&param_2,&param_3);
      param_2 = (float *)(float)fVar5;
    }
  }
  if ((*(int *)(param_1 + 0x270) == 1) && (15.0 <= (float)param_2)) {
    param_2 = (float *)0x41700000;
  }
  if ((*(int *)(param_1 + 0x28) == 0) &&
     (0.01 < *(float *)(param_1 + 700) * *(float *)(param_1 + 700) +
             *(float *)(param_1 + 0x2c0) * *(float *)(param_1 + 0x2c0))) {
    param_3 = (float *)(*(float *)(param_1 + 700) * *(float *)(param_1 + 700) +
                       *(float *)(param_1 + 0x2c0) * *(float *)(param_1 + 0x2c0));
    fVar5 = (float10)FUN_00623ff0();
    fVar2 = 60.0 / ((float)fVar5 + 0.1);
    if (fVar2 <= (float)param_2) {
      param_2 = (float *)fVar2;
    }
  }
  if (*(float *)(param_1 + 0x33c) <= (float)param_2) {
    param_2 = (float *)((1.0 - *pfVar3 * 5.0) * *(float *)(param_1 + 0x33c) +
                       *pfVar3 * 5.0 * (float)param_2);
  }
  *(float **)(param_1 + 0x33c) = param_2;
  if ((*(float *)(param_1 + 0x33c) < 30.0) &&
     (fVar2 = *pfVar3 * 13.0 + *(float *)(param_1 + 0x294), *(float *)(param_1 + 0x294) = fVar2,
     0.5 < fVar2)) {
    *(undefined4 *)(param_1 + 0x294) = 0x3f000000;
  }
  fVar2 = -*(float *)(param_1 + 0x33c) * *pfVar3;
  if (fVar2 <= local_8) {
    fVar2 = *(float *)(param_1 + 0x33c) * *pfVar3;
    if (fVar2 < local_8) {
      local_8 = fVar2;
    }
  }
  else {
    local_8 = fVar2;
  }
  fVar2 = *pfVar3 * 10.0;
  if (1.0 < fVar2) {
    fVar2 = 1.0;
  }
  param_2 = (float *)(local_8 *
                     (*(float *)(param_1 + 0x294) * fVar2 + (1.0 - *(float *)(param_1 + 0x294))));
  param_3 = (float *)(*(float *)(param_1 + 0x20) + (float)param_2);
  FUN_004a17a0(&param_3);
  *(float *)(param_1 + 0x5f88) =
       (1.0 - *pfVar3 * 4.0) * *(float *)(param_1 + 0x5f88) + (float)param_2;
  return;
}

