// Agent::integrate_velocity(float const&)  Windows 0x4a4240

void __fastcall FUN_004a4240(int param_1)

{
  if (((*(byte *)(param_1 + 0x128) & 1) != 0) &&
     (0.0 <= (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x130) * 2] -
                                       *(int *)(param_1 + 0x13c)) -
                                       (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x130) * 2] <
                                             *(uint *)(param_1 + 0x138)),
                                       (&DAT_008b84c8)[*(int *)(param_1 + 0x130) * 2] -
                                       *(uint *)(param_1 + 0x138)) / (float10)100000.0))) {
    return;
  }
  *(float *)(param_1 + 0x5f68) = *(float *)(param_1 + 0x5f58) + *(float *)(param_1 + 0x5f68);
  *(float *)(param_1 + 0x5f6c) = *(float *)(param_1 + 0x5f5c) + *(float *)(param_1 + 0x5f6c);
  *(float *)(param_1 + 0x5f70) = *(float *)(param_1 + 0x5f60) + *(float *)(param_1 + 0x5f70);
  return;
}

