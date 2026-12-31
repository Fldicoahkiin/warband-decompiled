// rglMesh::add_vertex(rglTrueVec3 const&)  Linux 0xde47e0

/* rglMesh::add_vertex(rglTrueVec3 const&) */

undefined4 __thiscall rglMesh::add_vertex(rglMesh *this,rglTrueVec3 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  if (this[0x231] == (rglMesh)0x0) {
    FUN_00dd11c0();
  }
  lVar5 = *(long *)(this + 0x1e8);
  lVar3 = *(long *)(this + 0x1f0) - lVar5 >> 3;
  uVar4 = lVar3 * -0x5555555555555555;
  iVar2 = (int)uVar4;
  uVar6 = (ulong)(iVar2 + 1);
  if (uVar4 < uVar6) {
    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
              ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this + 0x1e8),
               uVar6 + lVar3 * 0x5555555555555555);
    lVar5 = *(long *)(this + 0x1e8);
  }
  else if (uVar6 < uVar4) {
    *(ulong *)(this + 0x1f0) = lVar5 + uVar6 * 0x18;
  }
  puVar1 = (undefined8 *)(lVar5 + (long)iVar2 * 0x18);
  *puVar1 = *(undefined8 *)param_1;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)((long)puVar1 + 0xc) = *(undefined8 *)param_1;
  *(undefined4 *)((long)puVar1 + 0x14) = *(undefined4 *)(param_1 + 8);
  return iVar2;
}

