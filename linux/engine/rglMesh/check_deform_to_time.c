// rglMesh::check_deform_to_time()  Linux 0xe0db70

/* rglMesh::check_deform_to_time() */

void __thiscall rglMesh::check_deform_to_time(rglMesh *this)

{
  if (*(float *)(this + 0x25c) == *(float *)(this + 600)) {
    return;
  }
  FUN_00e0d5f0();
  return;
}

