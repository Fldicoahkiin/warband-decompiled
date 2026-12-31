// rglMesh::~rglMesh()  Linux 0xe0bb60

/* rglMesh::~rglMesh() */

void __thiscall rglMesh::~rglMesh(rglMesh *this)

{
  ~rglMesh(this);
  ::operator_delete(this);
  return;
}

