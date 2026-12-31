// rglWidget_base::start_hilight_alpha_animation(float, unsigned int)  Linux 0xdd7bd0

/* rglWidget_base::start_hilight_alpha_animation(float, unsigned int) */

void __thiscall
rglWidget_base::start_hilight_alpha_animation(rglWidget_base *this,float param_1,uint param_2)

{
  *(float *)(this + 0x84) = param_1;
  *(uint *)(this + 0xac) = param_2;
  this[0xd3] = (rglWidget_base)0x1;
  *(undefined8 *)(this + 0x50) = (&rgl_cur_msec)[*(int *)(this + 0x48)];
  *(undefined4 *)(this + 0xcc) = *(undefined4 *)(this + 0x2e4);
  return;
}

