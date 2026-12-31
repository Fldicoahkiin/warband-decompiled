// Vertex_map_rec_group::~Vertex_map_rec_group()  Linux 0xf4e970

/* Vertex_map_rec_group::~Vertex_map_rec_group() */

void __thiscall Vertex_map_rec_group::~Vertex_map_rec_group(Vertex_map_rec_group *this)

{
  if (*(void **)(this + 0x98) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x98));
  }
  rglString::~rglString((rglString *)this);
  return;
}

