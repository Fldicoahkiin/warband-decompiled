// rglMesh::add_vertex(rglTrueVec3 const&)  Linux 0xde47e0

/* rglMesh::add_vertex(rglTrueVec3 const&) */

void __thiscall rglMesh::add_vertex(rglMesh *this,rglTrueVec3 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  if (this[0x231] == (rglMesh)0x0) {
    FUN_00dd11c0();
  }
  lVar4 = *(long *)(this + 0x1e8);
  lVar2 = *(long *)(this + 0x1f0) - lVar4 >> 3;
  uVar3 = lVar2 * -0x5555555555555555;
  uVar5 = (ulong)((int)uVar3 + 1);
  if (uVar3 < uVar5) {
    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
              ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this + 0x1e8),
               uVar5 + lVar2 * 0x5555555555555555);
    lVar4 = *(long *)(this + 0x1e8);
  }
  else if (uVar5 < uVar3) {
    *(ulong *)(this + 0x1f0) = lVar4 + uVar5 * 0x18;
  }
  puVar1 = (undefined8 *)(lVar4 + (long)(int)uVar3 * 0x18);
  *puVar1 = *(undefined8 *)param_1;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)((long)puVar1 + 0xc) = *(undefined8 *)param_1;
  *(undefined4 *)((long)puVar1 + 0x14) = *(undefined4 *)(param_1 + 8);
  return;
}

