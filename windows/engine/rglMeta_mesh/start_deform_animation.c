// rglMeta_mesh::start_deform_animation(int, float, float, float)  Windows 0x41f100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041f100(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  
  fVar2 = param_5;
  fVar1 = 0.0;
  if (param_5 < 0.0) {
    return;
  }
  param_1[3] = param_2;
  if (param_3 <= 0.0) {
    param_5 = 0.0;
  }
  else {
    param_5 = param_3;
  }
  *param_1 = param_5;
  if (0.0 < param_4) {
    fVar1 = param_4;
  }
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  param_1[4] = (float)((float10)_DAT_008b84d8 / (float10)100000.0);
  return;
}

