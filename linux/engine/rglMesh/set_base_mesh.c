// rglMesh::set_base_mesh(rglMesh*)  Linux 0xe0bb80

/* rglMesh::set_base_mesh(rglMesh*) */

void __thiscall rglMesh::set_base_mesh(rglMesh *this,rglMesh *param_1)

{
  *(rglMesh **)(this + 0xb0) = param_1;
  return;
}

