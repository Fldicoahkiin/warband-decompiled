// rglWidget_base::start_alpha_animation(float, unsigned int)  Linux 0xdd7b60

/* rglWidget_base::start_alpha_animation(float, unsigned int) */

void __thiscall
rglWidget_base::start_alpha_animation(rglWidget_base *this,float param_1,uint param_2)

{
  *(float *)(this + 0x7c) = param_1;
  *(uint *)(this + 0xa4) = param_2;
  this[0xd1] = (rglWidget_base)0x1;
  *(undefined8 *)(this + 0x30) = (&rgl_cur_msec)[*(int *)(this + 0x28)];
  *(undefined4 *)(this + 0xc4) = *(undefined4 *)(this + 0x2e0);
  return;
}

