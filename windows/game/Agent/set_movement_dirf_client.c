// Agent::set_movement_dirf_client(float const&)  Windows 0x4ac2a0

void __thiscall FUN_004ac2a0(int param_1,undefined4 *param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x61b4);
  FUN_004a5da0(*param_2);
  fVar1 = fVar1 - *(float *)(param_1 + 0x61b4);
  if (3.1415927 < fVar1) {
    do {
      fVar1 = fVar1 - 6.2831855;
    } while (3.1415927 < fVar1);
  }
  if (fVar1 < -3.1415927) {
    do {
      fVar1 = fVar1 + 6.2831855;
    } while (fVar1 < -3.1415927);
    *(float *)(param_1 + 0x74) = fVar1 + *(float *)(param_1 + 0x74);
    return;
  }
  *(float *)(param_1 + 0x74) = fVar1 + *(float *)(param_1 + 0x74);
  return;
}

