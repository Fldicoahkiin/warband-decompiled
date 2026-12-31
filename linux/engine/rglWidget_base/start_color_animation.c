// rglWidget_base::start_color_animation(float, unsigned int)  Linux 0xdd7b30

/* rglWidget_base::start_color_animation(float, unsigned int) */

void __thiscall
rglWidget_base::start_color_animation(rglWidget_base *this,float param_1,uint param_2)

{
  *(float *)(this + 0x78) = param_1;
  *(uint *)(this + 0xa0) = param_2;
  this[0xd0] = (rglWidget_base)0x1;
  *(undefined8 *)(this + 0x20) = (&rgl_cur_msec)[*(int *)(this + 0x18)];
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(this + 0x2e0);
  return;
}

