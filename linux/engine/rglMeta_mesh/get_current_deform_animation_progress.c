// rglMeta_mesh::get_current_deform_animation_progress()  Linux 0xe0c3e0

/* rglMeta_mesh::get_current_deform_animation_progress() */

float __thiscall rglMeta_mesh::get_current_deform_animation_progress(rglMeta_mesh *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (*(int *)(this + 0xc) < 1) {
    return 1.0;
  }
  fVar1 = *(float *)(this + 8);
  fVar2 = (float)DAT_040ff1b0 / 100000.0 - *(float *)(this + 0x10);
  if (*(int *)(this + 0xc) == 2) {
    for (; fVar1 <= fVar2; fVar2 = fVar2 - fVar1) {
    }
  }
  fVar3 = 1.0;
  if (fVar2 / fVar1 <= 1.0) {
    fVar3 = fVar2 / fVar1;
  }
  return fVar3;
}

