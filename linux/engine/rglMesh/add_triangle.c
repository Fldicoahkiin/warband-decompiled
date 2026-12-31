// rglMesh::add_triangle(rglTrueVec3 const&, rglTrueVec3 const&, rglTrueVec3 const&, rglVec2 const&, rglVec2 const&, rglVec2 const&, unsigned int const&)  Linux 0xe1a1c0

/* rglMesh::add_triangle(rglTrueVec3 const&, rglTrueVec3 const&, rglTrueVec3 const&, rglVec2 const&,
   rglVec2 const&, rglVec2 const&, unsigned int const&) */

void __thiscall
rglMesh::add_triangle
          (rglMesh *this,rglTrueVec3 *param_1,rglTrueVec3 *param_2,rglTrueVec3 *param_3,
          rglVec2 *param_4,rglVec2 *param_5,rglVec2 *param_6,uint *param_7)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  rglMesh rVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  
  if (this[0x231] == (rglMesh)0x0) {
    FUN_00e0d230();
  }
  lVar7 = *(long *)(this + 0x1e8);
  lVar11 = *(long *)(this + 0x1f0) - lVar7 >> 3;
  uVar12 = lVar11 * -0x5555555555555555;
  uVar8 = (ulong)((int)uVar12 + 1);
  if (uVar12 < uVar8) {
    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
              ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this + 0x1e8),
               uVar8 + lVar11 * 0x5555555555555555);
    lVar7 = *(long *)(this + 0x1e8);
  }
  else if (uVar8 < uVar12) {
    *(ulong *)(this + 0x1f0) = lVar7 + uVar8 * 0x18;
  }
  rVar4 = this[0x231];
  puVar1 = (undefined8 *)(lVar7 + (long)(int)uVar12 * 0x18);
  *puVar1 = *(undefined8 *)param_1;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)((long)puVar1 + 0xc) = *(undefined8 *)param_1;
  *(undefined4 *)((long)puVar1 + 0x14) = *(undefined4 *)(param_1 + 8);
  if (rVar4 == (rglMesh)0x0) {
    FUN_00e0d230(this);
    lVar7 = *(long *)(this + 0x1e8);
  }
  lVar11 = *(long *)(this + 0x1f0) - lVar7 >> 3;
  uVar10 = lVar11 * -0x5555555555555555;
  uVar8 = (ulong)((int)uVar10 + 1);
  if (uVar10 < uVar8) {
    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
              ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this + 0x1e8),
               uVar8 + lVar11 * 0x5555555555555555);
    lVar7 = *(long *)(this + 0x1e8);
  }
  else if (uVar8 < uVar10) {
    *(ulong *)(this + 0x1f0) = lVar7 + uVar8 * 0x18;
  }
  rVar4 = this[0x231];
  puVar1 = (undefined8 *)(lVar7 + (long)(int)uVar10 * 0x18);
  *puVar1 = *(undefined8 *)param_2;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_2 + 8);
  *(undefined8 *)((long)puVar1 + 0xc) = *(undefined8 *)param_2;
  *(undefined4 *)((long)puVar1 + 0x14) = *(undefined4 *)(param_2 + 8);
  if (rVar4 == (rglMesh)0x0) {
    FUN_00e0d230(this);
    lVar7 = *(long *)(this + 0x1e8);
  }
  lVar11 = *(long *)(this + 0x1f0) - lVar7 >> 3;
  uVar9 = lVar11 * -0x5555555555555555;
  uVar8 = (ulong)((int)uVar9 + 1);
  if (uVar9 < uVar8) {
    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
              ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this + 0x1e8),
               uVar8 + lVar11 * 0x5555555555555555);
    lVar7 = *(long *)(this + 0x1e8);
  }
  else if (uVar8 < uVar9) {
    *(ulong *)(this + 0x1f0) = lVar7 + uVar8 * 0x18;
  }
  rVar4 = this[0x231];
  puVar1 = (undefined8 *)(lVar7 + (long)(int)uVar9 * 0x18);
  *puVar1 = *(undefined8 *)param_3;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_3 + 8);
  *(undefined8 *)((long)puVar1 + 0xc) = *(undefined8 *)param_3;
  *(undefined4 *)((long)puVar1 + 0x14) = *(undefined4 *)(param_3 + 8);
  if (rVar4 == (rglMesh)0x0) {
    FUN_00e0d230(this);
  }
  lVar7 = *(long *)(this + 0x1b8);
  lVar11 = *(long *)(this + 0x1c0) - lVar7 >> 3;
  uVar13 = lVar11 * -0x71c71c71c71c71c7;
  uVar8 = (ulong)((int)uVar13 + 1);
  if (uVar13 < uVar8) {
    std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
              ((vector<rglCorner,std::allocator<rglCorner>> *)(this + 0x1b8),
               uVar8 + lVar11 * 0x71c71c71c71c71c7);
    lVar7 = *(long *)(this + 0x1b8);
  }
  else if (uVar8 < uVar13) {
    *(ulong *)(this + 0x1c0) = lVar7 + uVar8 * 0x48;
  }
  rVar4 = this[0x231];
  uVar6 = *(undefined8 *)param_4;
  puVar2 = (undefined4 *)(lVar7 + (long)(int)uVar13 * 0x48);
  *(short *)(puVar2 + 0xe) = (short)uVar12;
  *(undefined8 *)(puVar2 + 0xc) = uVar6;
  uVar5 = *param_7;
  puVar2[0x11] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0x3f800000;
  puVar2[0xf] = uVar5;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0x3f800000;
  if (rVar4 == (rglMesh)0x0) {
    FUN_00e0d230(this);
    lVar7 = *(long *)(this + 0x1b8);
  }
  lVar11 = *(long *)(this + 0x1c0) - lVar7 >> 3;
  uVar12 = lVar11 * -0x71c71c71c71c71c7;
  uVar8 = (ulong)((int)uVar12 + 1);
  if (uVar12 < uVar8) {
    std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
              ((vector<rglCorner,std::allocator<rglCorner>> *)(this + 0x1b8),
               uVar8 + lVar11 * 0x71c71c71c71c71c7);
    lVar7 = *(long *)(this + 0x1b8);
  }
  else if (uVar8 < uVar12) {
    *(ulong *)(this + 0x1c0) = lVar7 + uVar8 * 0x48;
  }
  rVar4 = this[0x231];
  uVar6 = *(undefined8 *)param_5;
  puVar2 = (undefined4 *)(lVar7 + (long)(int)uVar12 * 0x48);
  *(short *)(puVar2 + 0xe) = (short)uVar10;
  *(undefined8 *)(puVar2 + 0xc) = uVar6;
  uVar5 = *param_7;
  puVar2[0x11] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0x3f800000;
  puVar2[0xf] = uVar5;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0x3f800000;
  if (rVar4 == (rglMesh)0x0) {
    FUN_00e0d230(this);
    lVar7 = *(long *)(this + 0x1b8);
  }
  lVar11 = *(long *)(this + 0x1c0) - lVar7 >> 3;
  uVar10 = lVar11 * -0x71c71c71c71c71c7;
  uVar8 = (ulong)((int)uVar10 + 1);
  if (uVar10 < uVar8) {
    std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
              ((vector<rglCorner,std::allocator<rglCorner>> *)(this + 0x1b8),
               uVar8 + lVar11 * 0x71c71c71c71c71c7);
    lVar7 = *(long *)(this + 0x1b8);
  }
  else if (uVar8 < uVar10) {
    *(ulong *)(this + 0x1c0) = lVar7 + uVar8 * 0x48;
  }
  rVar4 = this[0x230];
  puVar2 = (undefined4 *)(lVar7 + (long)(int)uVar10 * 0x48);
  *(short *)(puVar2 + 0xe) = (short)uVar9;
  *(undefined8 *)(puVar2 + 0xc) = *(undefined8 *)param_6;
  uVar5 = *param_7;
  puVar2[0x11] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0x3f800000;
  puVar2[0xf] = uVar5;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0x3f800000;
  if (rVar4 == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
               (vector *)(*(long *)(this + 0xb0) + 0x218));
    this[0x230] = (rglMesh)0x1;
  }
  lVar7 = *(long *)(this + 0x218);
  lVar11 = *(long *)(this + 0x220) - lVar7 >> 1;
  uVar8 = lVar11 * -0x5555555555555555;
  uVar9 = (ulong)((int)uVar8 + 1);
  if (uVar8 < uVar9) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
               uVar9 + lVar11 * 0x5555555555555555);
    lVar7 = *(long *)(this + 0x218);
  }
  else if (uVar9 < uVar8) {
    *(ulong *)(this + 0x220) = lVar7 + uVar9 * 6;
  }
  puVar3 = (undefined2 *)(lVar7 + (long)(int)uVar8 * 6);
  *puVar3 = (short)uVar13;
  puVar3[1] = (short)uVar12;
  puVar3[2] = (short)uVar10;
  this[0x2cc] = (rglMesh)0x1;
  this[0x2ec] = (rglMesh)0x1;
  return;
}

