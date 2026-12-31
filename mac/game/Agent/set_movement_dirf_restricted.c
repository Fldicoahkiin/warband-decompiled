// Agent::set_movement_dirf_restricted(float const&, float const&)  macOS 0x100a8c0a6

void FUN_100a8c0a6(float param_1,long param_2,float *param_3)

{
  uint uVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int local_2c;
  int local_28;
  float local_24;
  
  for (local_24 = param_1 - *(float *)(param_2 + 0x24); local_24 < -3.1415927;
      local_24 = local_24 + 6.2831855) {
  }
  for (; 3.1415927 < local_24; local_24 = local_24 + -6.2831855) {
  }
  uVar1 = *(uint *)(param_2 + 0x134);
  fVar4 = *param_3 * -4.0 + *(float *)(param_2 + 0x2cc);
  fVar5 = 0.0;
  if (0.0 <= fVar4) {
    fVar5 = fVar4;
  }
  *(float *)(param_2 + 0x2cc) = fVar5;
  if (DAT_101464ca8 == 1) {
    fVar5 = *(float *)(&DAT_100b4d700 +
                      (ulong)(*(int *)(param_2 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) * 4);
  }
  else {
    fVar5 = 40.0;
  }
  local_2c = -1;
  local_28 = -1;
  if (*(int *)(param_2 + 0x828) < 0) {
    bVar2 = *(int *)(param_2 + 0x7f8) == 0x18;
    if (bVar2) {
      fVar5 = 7.0;
    }
    if ((uVar1 & 1) == 0) {
      fVar5 = *(float *)(&DAT_100b4d708 + (ulong)bVar2 * 4);
    }
    goto LAB_100a8c248;
  }
  FUN_1009ba3ae(param_2 + 0x828,&local_2c,&local_28);
  bVar2 = *(int *)(param_2 + 0x7f8) == 0x18;
  if (bVar2) {
    fVar5 = 7.0;
  }
  if ((uVar1 & 1) == 0) {
    fVar5 = *(float *)(&DAT_100b4d708 + (ulong)bVar2 * 4);
  }
  if (local_2c == 1) {
    if (local_28 - 1U < 2) {
      if (7.0 <= fVar5) {
        fVar5 = 7.0;
      }
      goto LAB_100a8c248;
    }
  }
  else {
    if (local_2c != 0) goto LAB_100a8c248;
    if (local_28 - 1U < 2) {
      if (14.0 <= fVar5) {
        fVar5 = 14.0;
      }
      goto LAB_100a8c248;
    }
  }
  if (*(float *)(&DAT_100b4d710 + (ulong)(DAT_1014b370c == 0) * 4) <= fVar5) {
    fVar5 = *(float *)(&DAT_100b4d710 + (ulong)(DAT_1014b370c == 0) * 4);
  }
LAB_100a8c248:
  if ((*(int *)(param_2 + 0x2a8) == 1) && (15.0 <= fVar5)) {
    fVar5 = 15.0;
  }
  if (*(int *)(param_2 + 0x2c) == 0) {
    fVar4 = (float)*(undefined8 *)(param_2 + 0x2f4);
    fVar3 = (float)((ulong)*(undefined8 *)(param_2 + 0x2f4) >> 0x20);
    fVar4 = fVar3 * fVar3 + fVar4 * fVar4;
    if (0.01 < fVar4) {
      fVar4 = 60.0 / (SQRT(fVar4) + 0.1);
      if (fVar4 <= fVar5) {
        fVar5 = fVar4;
      }
    }
  }
  if (*(float *)(param_2 + 0x37c) <= fVar5) {
    fVar5 = fVar5 * *param_3 * 5.0 + *(float *)(param_2 + 0x37c) * (1.0 - *param_3 * 5.0);
  }
  *(float *)(param_2 + 0x37c) = fVar5;
  if ((fVar5 < 30.0) &&
     (fVar4 = *param_3 * 13.0 + *(float *)(param_2 + 0x2cc), *(float *)(param_2 + 0x2cc) = fVar4,
     0.5 < fVar4)) {
    *(undefined4 *)(param_2 + 0x2cc) = 0x3f000000;
  }
  fVar5 = fVar5 * *param_3;
  if (-fVar5 <= local_24) {
    if (fVar5 < local_24) {
      local_24 = fVar5;
    }
  }
  else {
    local_24 = -fVar5;
  }
  fVar4 = *param_3 * 10.0;
  fVar5 = 1.0;
  if (fVar4 <= 1.0) {
    fVar5 = fVar4;
  }
  local_24 = (fVar5 * *(float *)(param_2 + 0x2cc) + (1.0 - *(float *)(param_2 + 0x2cc))) * local_24;
  FUN_100a3bfc8(param_2);
  *(float *)(param_2 + 0x9210) = (*param_3 * -4.0 + 1.0) * *(float *)(param_2 + 0x9210) + local_24;
  return;
}

