// rglMeta_mesh::start_deform_animation(int, float, float, float)  Linux 0xe0c3a0

/* rglMeta_mesh::start_deform_animation(int, float, float, float) */

void __thiscall
rglMeta_mesh::start_deform_animation
          (rglMeta_mesh *this,int param_1,float param_2,float param_3,float param_4)

{
  if (0.0 <= param_4) {
    if (param_2 <= 0.0) {
      param_2 = 0.0;
    }
    *(float *)(this + 8) = param_4;
    *(int *)(this + 0xc) = param_1;
    if (param_3 <= 0.0) {
      param_3 = 0.0;
    }
    *(float *)this = param_2;
    *(float *)(this + 4) = param_3;
    *(float *)(this + 0x10) = (float)DAT_040ff1b0 / 100000.0;
  }
  return;
}

