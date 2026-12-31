// rglEntity::~rglEntity()  Linux 0xdf8530

/* rglEntity::~rglEntity() */

void __thiscall rglEntity::~rglEntity(rglEntity *this)

{
  ~rglEntity(this);
  ::operator_delete(this);
  return;
}

