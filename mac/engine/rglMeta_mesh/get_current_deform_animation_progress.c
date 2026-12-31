// rglMeta_mesh::get_current_deform_animation_progress()  macOS 0x100ab7ce2

float FUN_100ab7ce2(long param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (*(int *)(param_1 + 0xc) < 1) {
    fVar2 = 1.0;
  }
  else {
    fVar3 = (float)DAT_101843da0 / 100000.0 - *(float *)(param_1 + 0x10);
    fVar1 = *(float *)(param_1 + 8);
    if (*(int *)(param_1 + 0xc) == 2) {
      for (; fVar1 <= fVar3; fVar3 = fVar3 - fVar1) {
      }
    }
    fVar2 = 1.0;
    if (fVar3 / fVar1 <= 1.0) {
      fVar2 = fVar3 / fVar1;
    }
  }
  return fVar2;
}

