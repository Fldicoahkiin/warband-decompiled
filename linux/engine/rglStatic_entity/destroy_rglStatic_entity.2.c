// rglStatic_entity::~rglStatic_entity()  Linux 0xe052d0

/* rglStatic_entity::~rglStatic_entity() */

void __thiscall rglStatic_entity::~rglStatic_entity(rglStatic_entity *this)

{
  *(undefined ***)this = &PTR__rglMesh_entity_01419b88;
  rglEntity::~rglEntity((rglEntity *)this);
  ::operator_delete(this);
  return;
}

