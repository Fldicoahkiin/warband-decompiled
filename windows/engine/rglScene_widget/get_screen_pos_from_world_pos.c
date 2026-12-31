// rglScene_widget::get_screen_pos_from_world_pos(rglVec3 const&)  Windows 0x53eef0

float * __thiscall FUN_0053eef0(void *this,float *param_1,float *param_2)

{
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00410d10((void *)((int)this + 0x414),&local_10,param_2);
  if (*(char *)((int)this + 0x34c) == '\0') {
    local_18 = local_10;
    local_14 = local_c;
  }
  else {
    local_18 = (-*(float *)((int)this + 0x464) * local_10) / local_8;
    local_14 = (local_c * -*(float *)((int)this + 0x464)) / local_8;
    if (0.0 < local_8) {
      local_18 = -1.0;
      local_14 = -1.0;
    }
  }
  *param_1 = ((local_18 - *(float *)((int)this + 0x454)) * *(float *)((int)this + 0x1ac)) /
             (*(float *)((int)this + 0x458) - *(float *)((int)this + 0x454)) +
             *(float *)((int)this + 0x19c);
  param_1[1] = ((local_14 - *(float *)((int)this + 0x460)) * *(float *)((int)this + 0x1b0)) /
               (*(float *)((int)this + 0x45c) - *(float *)((int)this + 0x460)) +
               *(float *)((int)this + 0x1a0);
  return param_1;
}

