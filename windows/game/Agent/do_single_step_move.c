// Agent::do_single_step_move(float const&, bool const&)  Windows 0x4d30b0

void __thiscall FUN_004d30b0(int param_1,float *param_2,undefined4 param_3)

{
  undefined4 local_4;
  
  if ((*(byte *)(param_1 + 0x128) & 1) != 0) {
    if (0.0 <= (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x130) * 2] -
                                         *(int *)(param_1 + 0x13c)) -
                                         (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x130) * 2]
                                               < *(uint *)(param_1 + 0x138)),
                                         (&DAT_008b84c8)[*(int *)(param_1 + 0x130) * 2] -
                                         *(uint *)(param_1 + 0x138)) / (float10)100000.0))
    goto LAB_004d3121;
  }
  *(float *)(param_1 + 0x5f60) = *(float *)(param_1 + 0x5f60) - *param_2 * 9.8;
LAB_004d3121:
  FUN_004a4240(param_2);
  FUN_004cd9c0(param_2,param_3);
  *(undefined4 *)(param_1 + 0x5f58) = 0;
  *(undefined4 *)(param_1 + 0x5f5c) = 0;
  *(undefined4 *)(param_1 + 0x5f60) = 0;
  *(undefined4 *)(param_1 + 0x5f64) = local_4;
  FUN_004a42d0(param_2);
  return;
}

