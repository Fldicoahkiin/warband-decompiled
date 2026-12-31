// rglEntity::set_radius(float const&, bool)  Windows 0x4470a0

void __thiscall FUN_004470a0(int param_1,float *param_2,char param_3)

{
  float fVar1;
  undefined4 local_14;
  
  fVar1 = *param_2;
  *(float *)(param_1 + 0xf0) = fVar1;
  if (param_3 == '\0') {
    return;
  }
  *(float *)(param_1 + 0xd0) = *(float *)(param_1 + 0xe0) + fVar1;
  *(float *)(param_1 + 0xd4) = *(float *)(param_1 + 0xe4) + fVar1;
  *(float *)(param_1 + 0xd8) = *(float *)(param_1 + 0xe8) + fVar1;
  *(undefined4 *)(param_1 + 0xdc) = local_14;
  *(float *)(param_1 + 0xc0) = *(float *)(param_1 + 0xe0) - *(float *)(param_1 + 0xf0);
  *(float *)(param_1 + 0xc4) = *(float *)(param_1 + 0xe4) - *(float *)(param_1 + 0xf0);
  *(float *)(param_1 + 200) = *(float *)(param_1 + 0xe8) - *(float *)(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0xcc) = local_14;
  return;
}

