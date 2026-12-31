// rglAI_mesh::~rglAI_mesh()  Linux 0xed9410

/* rglAI_mesh::~rglAI_mesh() */

void __thiscall rglAI_mesh::~rglAI_mesh(rglAI_mesh *this)

{
  if (*(void **)(this + 0x28) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x28));
  }
  if (*(void **)(this + 8) == (void *)0x0) {
    return;
  }
  ::operator_delete(*(void **)(this + 8));
  return;
}

