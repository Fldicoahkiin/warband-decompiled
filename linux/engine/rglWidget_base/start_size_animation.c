// rglWidget_base::start_size_animation(float, rglVec2 const&)  Linux 0xdd7c10

/* rglWidget_base::start_size_animation(float, rglVec2 const&) */

void __thiscall
rglWidget_base::start_size_animation(rglWidget_base *this,float param_1,rglVec2 *param_2)

{
  undefined8 uVar1;
  
  *(float *)(this + 0x88) = param_1;
  *(undefined8 *)(this + 0x60) = (&rgl_cur_msec)[*(int *)(this + 0x58)];
  uVar1 = *(undefined8 *)param_2;
  this[0xd4] = (rglWidget_base)0x1;
  *(undefined8 *)(this + 0x98) = uVar1;
  *(undefined8 *)(this + 0xb8) = *(undefined8 *)(this + 0x19c);
  return;
}

