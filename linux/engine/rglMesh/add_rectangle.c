// rglMesh::add_rectangle(rglVec3 const&, rglVec2 const&, rglVec2 const&, rglVec2 const&, unsigned int const&)  Linux 0xf52f40

/* rglMesh::add_rectangle(rglVec3 const&, rglVec2 const&, rglVec2 const&, rglVec2 const&, unsigned
   int const&) */

void __thiscall
rglMesh::add_rectangle
          (rglMesh *this,rglVec3 *param_1,rglVec2 *param_2,rglVec2 *param_3,rglVec2 *param_4,
          uint *param_5)

{
  vector<rglMesh_face,std::allocator<rglMesh_face>> *this_00;
  undefined2 *puVar1;
  rglMesh rVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long in_FS_OFFSET;
  uint local_6c;
  float local_68;
  float local_64;
  float local_58;
  float local_54;
  undefined4 local_50;
  long local_40;
  
  local_58 = *(float *)param_1;
  local_54 = *(float *)(param_1 + 4);
  local_50 = *(undefined4 *)(param_1 + 8);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = add_vertex(this,(rglTrueVec3 *)&local_58);
  local_58 = *(float *)param_1 + *(float *)param_2;
  local_54 = *(float *)(param_1 + 4);
  local_50 = *(undefined4 *)(param_1 + 8);
  iVar4 = add_vertex(this,(rglTrueVec3 *)&local_58);
  local_54 = *(float *)(param_1 + 4) + *(float *)(param_2 + 4);
  local_58 = *(float *)param_1 + *(float *)param_2;
  local_50 = *(undefined4 *)(param_1 + 8);
  iVar5 = add_vertex(this,(rglTrueVec3 *)&local_58);
  local_54 = *(float *)(param_1 + 4) + *(float *)(param_2 + 4);
  local_58 = *(float *)param_1;
  local_50 = *(undefined4 *)(param_1 + 8);
  iVar6 = add_vertex(this,(rglTrueVec3 *)&local_58);
  local_64 = *(float *)(param_3 + 4) - *(float *)(param_4 + 4);
  local_68 = *(float *)param_3;
  local_58 = 0.0;
  local_54 = 0.0;
  local_50 = 0x3f800000;
  local_6c = 0;
  uVar7 = add_face_corner(this,iVar3,(rglVec2 *)&local_68,param_5,(rglTrueVec3 *)&local_58,&local_6c
                         );
  local_64 = *(float *)(param_3 + 4) - *(float *)(param_4 + 4);
  local_68 = *(float *)param_3 + *(float *)param_4;
  local_6c = 0;
  uVar8 = add_face_corner(this,iVar4,(rglVec2 *)&local_68,param_5,(rglTrueVec3 *)&local_58,&local_6c
                         );
  local_68 = *(float *)param_3 + *(float *)param_4;
  local_6c = 0;
  local_64 = *(float *)(param_3 + 4);
  uVar9 = add_face_corner(this,iVar5,(rglVec2 *)&local_68,param_5,(rglTrueVec3 *)&local_58,&local_6c
                         );
  local_6c = 0;
  this_00 = (vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218);
  uVar10 = add_face_corner(this,iVar6,param_3,param_5,(rglTrueVec3 *)&local_58,&local_6c);
  if (this[0x230] == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              (this_00,(vector *)(*(long *)(this + 0xb0) + 0x218));
    this[0x230] = (rglMesh)0x1;
  }
  lVar13 = *(long *)(this + 0x218);
  lVar11 = *(long *)(this + 0x220) - lVar13 >> 1;
  uVar12 = lVar11 * -0x5555555555555555;
  uVar14 = (ulong)((int)uVar12 + 1);
  if (uVar12 < uVar14) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
              (this_00,uVar14 + lVar11 * 0x5555555555555555);
    lVar13 = *(long *)(this + 0x218);
  }
  else if (uVar14 < uVar12) {
    *(ulong *)(this + 0x220) = lVar13 + uVar14 * 6;
  }
  rVar2 = this[0x230];
  puVar1 = (undefined2 *)(lVar13 + (long)(int)uVar12 * 6);
  *puVar1 = (short)uVar7;
  puVar1[1] = (short)uVar8;
  puVar1[2] = (short)uVar9;
  if (rVar2 == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              (this_00,(vector *)(*(long *)(this + 0xb0) + 0x218));
    lVar13 = *(long *)(this + 0x218);
    this[0x230] = (rglMesh)0x1;
  }
  lVar11 = *(long *)(this + 0x220) - lVar13 >> 1;
  uVar14 = lVar11 * -0x5555555555555555;
  uVar12 = (ulong)((int)uVar14 + 1);
  if (uVar14 < uVar12) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
              (this_00,uVar12 + lVar11 * 0x5555555555555555);
    lVar13 = *(long *)(this + 0x218);
  }
  else if (uVar12 < uVar14) {
    *(ulong *)(this + 0x220) = lVar13 + uVar12 * 6;
  }
  puVar1 = (undefined2 *)(lVar13 + (long)(int)uVar14 * 6);
  *puVar1 = (short)uVar7;
  puVar1[1] = (short)uVar9;
  puVar1[2] = (short)uVar10;
  this[0x2cc] = (rglMesh)0x1;
  lVar13 = *(long *)(in_FS_OFFSET + 0x28);
  this[0x2ec] = (rglMesh)0x1;
  if (local_40 != lVar13) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

