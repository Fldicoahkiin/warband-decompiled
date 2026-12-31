// rglWidget_base::start_hilight_color_animation(float, unsigned int)  Linux 0xdd7b90

/* rglWidget_base::start_hilight_color_animation(float, unsigned int) */

void __thiscall
rglWidget_base::start_hilight_color_animation(rglWidget_base *this,float param_1,uint param_2)

{
  *(float *)(this + 0x80) = param_1;
  *(uint *)(this + 0xa8) = param_2;
  this[0xd2] = (rglWidget_base)0x1;
  *(undefined8 *)(this + 0x40) = (&rgl_cur_msec)[*(int *)(this + 0x38)];
  *(undefined4 *)(this + 200) = *(undefined4 *)(this + 0x2e4);
  return;
}

