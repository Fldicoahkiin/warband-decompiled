// rglMeta_mesh::get_current_deform_animation_progress()  Linux 0xe0c3e0

/* rglMeta_mesh::get_current_deform_animation_progress() */

void __thiscall rglMeta_mesh::get_current_deform_animation_progress(rglMeta_mesh *this)

{
  float fVar1;
  
  if (*(int *)(this + 0xc) < 1) {
    return;
  }
  fVar1 = (float)DAT_040ff1b0 / 100000.0 - *(float *)(this + 0x10);
  if (*(int *)(this + 0xc) == 2) {
    for (; *(float *)(this + 8) <= fVar1; fVar1 = fVar1 - *(float *)(this + 8)) {
    }
  }
  return;
}

