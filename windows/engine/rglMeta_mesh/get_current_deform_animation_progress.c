// rglMeta_mesh::get_current_deform_animation_progress()  Windows 0x41f180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_0041f180(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0xc) < 1) {
    return (float10)1;
  }
  fVar1 = (float)((float10)_DAT_008b84d8 / (float10)100000.0) - *(float *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0xc) == 2) {
    for (; *(float *)(param_1 + 8) <= fVar1; fVar1 = fVar1 - *(float *)(param_1 + 8)) {
    }
  }
  fVar1 = fVar1 / *(float *)(param_1 + 8);
  if (1.0 < fVar1) {
    fVar1 = 1.0;
  }
  return (float10)fVar1;
}

