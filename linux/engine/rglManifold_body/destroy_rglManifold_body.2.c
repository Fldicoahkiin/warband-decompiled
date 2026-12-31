// rglManifold_body::~rglManifold_body()  Linux 0xe44e60

/* rglManifold_body::~rglManifold_body() */

void __thiscall rglManifold_body::~rglManifold_body(rglManifold_body *this)

{
  *(undefined ***)this = &PTR__rglManifold_body_0141c198;
  if (*(void **)(this + 0x80) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x80));
  }
  if (*(void **)(this + 0x68) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x68));
  }
  if (*(void **)(this + 0x50) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x50));
  }
  ::operator_delete(this);
  return;
}

