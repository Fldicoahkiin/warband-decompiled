// rglMeta_mesh::get_current_deform_animation_frame()  Linux 0xe0c440

/* rglMeta_mesh::get_current_deform_animation_frame() */

float rglMeta_mesh::get_current_deform_animation_frame(void)

{
  long in_RDI;
  float fVar1;
  
  fVar1 = 0.0;
  if ((0 < *(int *)(in_RDI + 0xc0)) &&
     (*(long *)(in_RDI + 0x50) - (long)*(long **)(in_RDI + 0x48) >> 3 != 0)) {
    fVar1 = *(float *)(**(long **)(in_RDI + 0x48) + 0x25c);
  }
  return fVar1;
}

