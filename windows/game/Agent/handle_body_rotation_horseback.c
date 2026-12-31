// Agent::handle_body_rotation_horseback(float const&)  Windows 0x4b8ea0

void __thiscall FUN_004b8ea0(int param_1,float *param_2)

{
  *(undefined4 *)(param_1 + 0x5f8c) = 0;
  if ((-1 < *(int *)(param_1 + 0x6e4)) && (-1 < *(int *)(param_1 + 0x114))) {
    *(uint *)(param_1 + 0x5f8c) = *(uint *)(param_1 + 0x6f8) >> 0xc & 0xf;
  }
  *(float *)(param_1 + 0x619c) =
       *(float *)(param_1 + 0x619c) +
       *param_2 *
       (*(float *)(&DAT_0080ee20 + *(int *)(param_1 + 0x5f8c) * 8) - *(float *)(param_1 + 0x619c)) *
       2.0;
  *(float *)(param_1 + 0x61a0) =
       (*(float *)(&DAT_0080ee24 + *(int *)(param_1 + 0x5f8c) * 8) - *(float *)(param_1 + 0x61a0)) *
       2.0 * *param_2 + *(float *)(param_1 + 0x61a0);
  FUN_004b19d0(*param_2);
  return;
}

