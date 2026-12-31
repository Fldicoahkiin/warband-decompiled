// rglMesh::add_face(int, int, int)  Linux 0x100a170

/* rglMesh::add_face(int, int, int) */

void __thiscall rglMesh::add_face(rglMesh *this,int param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  if (this[0x230] == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
               (vector *)(*(long *)(this + 0xb0) + 0x218));
    this[0x230] = (rglMesh)0x1;
  }
  lVar5 = *(long *)(this + 0x218);
  lVar2 = *(long *)(this + 0x220) - lVar5 >> 1;
  uVar3 = lVar2 * -0x5555555555555555;
  uVar4 = (ulong)((int)uVar3 + 1);
  if (uVar3 < uVar4) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
               uVar4 + lVar2 * 0x5555555555555555);
    lVar5 = *(long *)(this + 0x218);
  }
  else if (uVar4 < uVar3) {
    *(ulong *)(this + 0x220) = lVar5 + uVar4 * 6;
  }
  puVar1 = (undefined2 *)(lVar5 + (long)(int)uVar3 * 6);
  *puVar1 = (short)param_1;
  puVar1[1] = (short)param_2;
  puVar1[2] = (short)param_3;
  return;
}

