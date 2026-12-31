// rglMesh_entity::~rglMesh_entity()  Linux 0xdf8560

/* rglMesh_entity::~rglMesh_entity() */

void __thiscall rglMesh_entity::~rglMesh_entity(rglMesh_entity *this)

{
  *(undefined ***)this = &PTR__rglMesh_entity_01419b88;
  rglEntity::~rglEntity((rglEntity *)this);
  ::operator_delete(this);
  return;
}

