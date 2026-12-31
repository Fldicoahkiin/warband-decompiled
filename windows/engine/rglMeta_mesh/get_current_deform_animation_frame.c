// rglMeta_mesh::get_current_deform_animation_frame()  Windows 0x41f200

float10 __fastcall FUN_0041f200(int param_1)

{
  if ((*(int *)(param_1 + 0x98) < 1) ||
     (*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c) >> 2 == 0)) {
    return (float10)0;
  }
  return (float10)*(float *)(**(int **)(param_1 + 0x4c) + 0x208);
}

