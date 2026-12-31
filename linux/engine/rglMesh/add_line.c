// rglMesh::add_line(rglVec3 const&, rglVec3 const&, unsigned int const&, float const&)  Linux 0xe11f20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* rglMesh::add_line(rglVec3 const&, rglVec3 const&, unsigned int const&, float const&) */

void __thiscall
rglMesh::add_line(rglMesh *this,rglVec3 *param_1,rglVec3 *param_2,uint *param_3,float *param_4)

{
  vector<rglMesh_face,std::allocator<rglMesh_face>> *this_00;
  undefined8 *puVar1;
  undefined2 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long in_FS_OFFSET;
  float fVar16;
  undefined2 local_90;
  int local_88;
  uint local_6c;
  float local_68;
  float local_64;
  float local_58;
  float fStack_54;
  undefined4 local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (DAT_020c1a28 == '\0') {
    iVar8 = __cxa_guard_acquire(&DAT_020c1a28);
    if (iVar8 != 0) {
      DAT_020c1a08 = 0.78;
      DAT_020c1a0c = 0.45;
      __cxa_guard_release(&DAT_020c1a28);
    }
  }
  if (DAT_020c1a20 == '\0') {
    iVar8 = __cxa_guard_acquire(&DAT_020c1a20);
    if (iVar8 != 0) {
      _DAT_020c1a00 = 0.0;
      _DAT_020c1a04 = 0.0;
      __cxa_guard_release(&DAT_020c1a20);
    }
  }
  fVar3 = *(float *)(param_2 + 4);
  fVar16 = *(float *)(param_1 + 4);
  fVar4 = *(float *)param_2;
  fVar5 = *(float *)param_1;
  uVar7 = add_vertex(this,(rglTrueVec3 *)param_1);
  if (ABS(fVar3 - fVar16) <= fVar4 - fVar5) {
    local_58 = *(float *)param_2;
    fStack_54 = *(float *)(param_2 + 4);
    local_50 = *(undefined4 *)(param_1 + 8);
    iVar8 = add_vertex(this,(rglTrueVec3 *)&local_58);
    fStack_54 = *(float *)(param_2 + 4) + *param_4;
    local_58 = *(float *)param_2;
    local_50 = *(undefined4 *)(param_1 + 8);
    local_88 = add_vertex(this,(rglTrueVec3 *)&local_58);
    local_58 = *(float *)param_1;
    fStack_54 = *(float *)(param_1 + 4) + *param_4;
  }
  else {
    fStack_54 = *(float *)(param_2 + 4);
    if (fStack_54 - *(float *)(param_1 + 4) <= 0.0) {
      local_58 = *(float *)param_2;
      local_50 = *(undefined4 *)(param_1 + 8);
      iVar8 = add_vertex(this,(rglTrueVec3 *)&local_58);
      local_58 = *(float *)param_2 + *param_4;
      fStack_54 = *(float *)(param_2 + 4);
      local_50 = *(undefined4 *)(param_1 + 8);
      local_88 = add_vertex(this,(rglTrueVec3 *)&local_58);
      local_58 = *(float *)param_1 + *param_4;
      fStack_54 = *(float *)(param_1 + 4);
    }
    else {
      local_58 = *(float *)param_1 + *param_4;
      local_50 = *(undefined4 *)(param_1 + 8);
      fStack_54 = *(float *)(param_1 + 4);
      iVar8 = add_vertex(this,(rglTrueVec3 *)&local_58);
      local_58 = *(float *)param_2 + *param_4;
      fStack_54 = *(float *)(param_2 + 4);
      local_50 = *(undefined4 *)(param_1 + 8);
      local_88 = add_vertex(this,(rglTrueVec3 *)&local_58);
      local_58 = *(float *)param_2;
      fStack_54 = *(float *)(param_2 + 4);
    }
  }
  local_50 = *(undefined4 *)(param_1 + 8);
  iVar9 = add_vertex(this,(rglTrueVec3 *)&local_58);
  fVar3 = DAT_020c1a08;
  local_58 = 0.0;
  fStack_54 = 0.0;
  local_50 = 0x3f800000;
  fVar16 = DAT_020c1a0c - _DAT_020c1a04;
  if (this[0x231] == (rglMesh)0x0) {
    FUN_00e0d230(this);
  }
  lVar11 = *(long *)(this + 0x1b8);
  lVar12 = *(long *)(this + 0x1c0) - lVar11 >> 3;
  uVar13 = lVar12 * -0x71c71c71c71c71c7;
  uVar14 = (ulong)((int)uVar13 + 1);
  if (uVar13 < uVar14) {
    std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
              ((vector<rglCorner,std::allocator<rglCorner>> *)(this + 0x1b8),
               uVar14 + lVar12 * 0x71c71c71c71c71c7);
    lVar11 = *(long *)(this + 0x1b8);
  }
  else if (uVar14 < uVar13) {
    *(ulong *)(this + 0x1c0) = lVar11 + uVar14 * 0x48;
  }
  local_90 = (undefined2)uVar7;
  puVar1 = (undefined8 *)(lVar11 + (long)(int)uVar13 * 0x48);
  *(float *)(puVar1 + 6) = fVar3;
  *(undefined2 *)(puVar1 + 7) = local_90;
  *(float *)((long)puVar1 + 0x34) = fVar16;
  uVar6 = *param_3;
  *(undefined4 *)((long)puVar1 + 0x44) = 0;
  *(uint *)((long)puVar1 + 0x3c) = uVar6;
  *(ulong *)((long)puVar1 + 0x24) = CONCAT44(fStack_54,local_58);
  *(undefined4 *)((long)puVar1 + 0x2c) = local_50;
  *puVar1 = CONCAT44(fStack_54,local_58);
  local_64 = DAT_020c1a0c - _DAT_020c1a04;
  local_68 = DAT_020c1a08 + _DAT_020c1a00;
  *(undefined4 *)(puVar1 + 1) = local_50;
  local_6c = 0;
  uVar7 = add_face_corner(this,iVar8,(rglVec2 *)&local_68,param_3,(rglTrueVec3 *)&local_58,&local_6c
                         );
  local_68 = DAT_020c1a08 + _DAT_020c1a00;
  local_6c = 0;
  local_64 = DAT_020c1a0c;
  uVar10 = add_face_corner(this,local_88,(rglVec2 *)&local_68,param_3,(rglTrueVec3 *)&local_58,
                           &local_6c);
  this_00 = (vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218);
  if (this[0x230] == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              (this_00,(vector *)(*(long *)(this + 0xb0) + 0x218));
    this[0x230] = (rglMesh)0x1;
  }
  lVar11 = *(long *)(this + 0x218);
  lVar12 = *(long *)(this + 0x220) - lVar11 >> 1;
  uVar14 = lVar12 * -0x5555555555555555;
  uVar15 = (ulong)((int)uVar14 + 1);
  if (uVar14 < uVar15) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
              (this_00,uVar15 + lVar12 * 0x5555555555555555);
    lVar11 = *(long *)(this + 0x218);
  }
  else if (uVar15 < uVar14) {
    *(ulong *)(this + 0x220) = lVar11 + uVar15 * 6;
  }
  puVar2 = (undefined2 *)(lVar11 + (long)(int)uVar14 * 6);
  *puVar2 = (short)uVar13;
  puVar2[1] = (short)uVar7;
  puVar2[2] = (short)uVar10;
  local_6c = 0;
  uVar7 = add_face_corner(this,iVar9,(rglVec2 *)&DAT_020c1a08,param_3,(rglTrueVec3 *)&local_58,
                          &local_6c);
  if (this[0x230] == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              (this_00,(vector *)(*(long *)(this + 0xb0) + 0x218));
    this[0x230] = (rglMesh)0x1;
  }
  lVar11 = *(long *)(this + 0x218);
  lVar12 = *(long *)(this + 0x220) - lVar11 >> 1;
  uVar14 = lVar12 * -0x5555555555555555;
  uVar15 = (ulong)((int)uVar14 + 1);
  if (uVar14 < uVar15) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
              (this_00,uVar15 + lVar12 * 0x5555555555555555);
    lVar11 = *(long *)(this + 0x218);
  }
  else if (uVar15 < uVar14) {
    *(ulong *)(this + 0x220) = lVar11 + uVar15 * 6;
  }
  puVar2 = (undefined2 *)(lVar11 + (long)(int)uVar14 * 6);
  *puVar2 = (short)uVar13;
  puVar2[1] = (short)uVar10;
  puVar2[2] = (short)uVar7;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

