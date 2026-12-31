// rglScene_widget::get_screen_pos_from_world_pos(rglVec3 const&)  Windows 0x53eef0

void __thiscall FUN_0053eef0(int param_1,float *param_2,undefined4 param_3)

{
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00410d10(&local_10,param_3);
  if (*(char *)(param_1 + 0x34c) == '\0') {
    local_18 = local_10;
    local_14 = local_c;
  }
  else {
    local_18 = (-*(float *)(param_1 + 0x464) * local_10) / local_8;
    local_14 = (local_c * -*(float *)(param_1 + 0x464)) / local_8;
    if (0.0 < local_8) {
      local_18 = -1.0;
      local_14 = -1.0;
    }
  }
  *param_2 = ((local_18 - *(float *)(param_1 + 0x454)) * *(float *)(param_1 + 0x1ac)) /
             (*(float *)(param_1 + 0x458) - *(float *)(param_1 + 0x454)) +
             *(float *)(param_1 + 0x19c);
  param_2[1] = ((local_14 - *(float *)(param_1 + 0x460)) * *(float *)(param_1 + 0x1b0)) /
               (*(float *)(param_1 + 0x45c) - *(float *)(param_1 + 0x460)) +
               *(float *)(param_1 + 0x1a0);
  return;
}

