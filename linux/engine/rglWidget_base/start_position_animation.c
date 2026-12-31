// rglWidget_base::start_position_animation(float, rglVec2 const&)  Linux 0xdd7c50

/* rglWidget_base::start_position_animation(float, rglVec2 const&) */

void __thiscall
rglWidget_base::start_position_animation(rglWidget_base *this,float param_1,rglVec2 *param_2)

{
  undefined8 uVar1;
  
  *(float *)(this + 0x8c) = param_1;
  *(undefined8 *)(this + 0x70) = (&rgl_cur_msec)[*(int *)(this + 0x68)];
  uVar1 = *(undefined8 *)param_2;
  this[0xd5] = (rglWidget_base)0x1;
  *(undefined8 *)(this + 0x90) = uVar1;
  *(undefined8 *)(this + 0xb0) = *(undefined8 *)(this + 0x1a4);
  return;
}

