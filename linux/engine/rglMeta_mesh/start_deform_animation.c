// rglMeta_mesh::start_deform_animation(int, float, float, float)  Linux 0xe0c3a0

/* rglMeta_mesh::start_deform_animation(int, float, float, float) */

void rglMeta_mesh::start_deform_animation(int param_1,float param_2,float param_3,float param_4)

{
  undefined4 in_ESI;
  undefined4 in_register_0000003c;
  
  if (0.0 <= param_4) {
    if (param_2 <= 0.0) {
      param_2 = 0.0;
    }
    *(float *)(CONCAT44(in_register_0000003c,param_1) + 8) = param_4;
    *(undefined4 *)(CONCAT44(in_register_0000003c,param_1) + 0xc) = in_ESI;
    if (param_3 <= 0.0) {
      param_3 = 0.0;
    }
    *(float *)CONCAT44(in_register_0000003c,param_1) = param_2;
    *(float *)(CONCAT44(in_register_0000003c,param_1) + 4) = param_3;
    *(float *)(CONCAT44(in_register_0000003c,param_1) + 0x10) = (float)DAT_040ff1b0 / 100000.0;
  }
  return;
}

