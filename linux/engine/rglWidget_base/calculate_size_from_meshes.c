// rglWidget_base::calculate_size_from_meshes()  Linux 0xddb720

/* rglWidget_base::calculate_size_from_meshes() */

void __thiscall rglWidget_base::calculate_size_from_meshes(rglWidget_base *this)

{
  long lVar1;
  long in_FS_OFFSET;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float __x;
  float local_18;
  float local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_18 = 0.0;
  local_14 = 0.0;
  if (*(rglMesh **)(this + 0x1c8) == (rglMesh *)0x0) {
    fVar5 = 999999.0;
    fVar4 = 999999.0;
  }
  else {
    rglMesh::recompute_bounding_box(*(rglMesh **)(this + 0x1c8));
    lVar1 = *(long *)(this + 0x1c8);
    if (local_18 <= *(float *)(lVar1 + 0x3a4)) {
      local_18 = *(float *)(lVar1 + 0x3a4);
    }
    if (local_14 <= *(float *)(lVar1 + 0x3a8)) {
      local_14 = *(float *)(lVar1 + 0x3a8);
    }
    uVar2 = -(uint)(*(float *)(lVar1 + 0x398) <= 999999.0);
    fVar5 = (float)((uint)*(float *)(lVar1 + 0x398) & uVar2 | ~uVar2 & 0x497423f0);
    uVar2 = -(uint)(*(float *)(lVar1 + 0x394) <= 999999.0);
    fVar4 = (float)((uint)*(float *)(lVar1 + 0x394) & uVar2 | ~uVar2 & 0x497423f0);
  }
  if (*(rglMesh **)(this + 0x1d0) != (rglMesh *)0x0) {
    rglMesh::recompute_bounding_box(*(rglMesh **)(this + 0x1d0));
    lVar1 = *(long *)(this + 0x1d0);
    if (local_18 <= *(float *)(lVar1 + 0x3a4)) {
      local_18 = *(float *)(lVar1 + 0x3a4);
    }
    if (local_14 <= *(float *)(lVar1 + 0x3a8)) {
      local_14 = *(float *)(lVar1 + 0x3a8);
    }
    if (*(float *)(lVar1 + 0x394) <= fVar4) {
      fVar4 = *(float *)(lVar1 + 0x394);
    }
    if (*(float *)(lVar1 + 0x398) <= fVar5) {
      fVar5 = *(float *)(lVar1 + 0x398);
    }
  }
  if (*(rglMesh **)(this + 0x1d8) != (rglMesh *)0x0) {
    rglMesh::recompute_bounding_box(*(rglMesh **)(this + 0x1d8));
    lVar1 = *(long *)(this + 0x1d8);
    if (local_18 <= *(float *)(lVar1 + 0x3a4)) {
      local_18 = *(float *)(lVar1 + 0x3a4);
    }
    if (local_14 <= *(float *)(lVar1 + 0x3a8)) {
      local_14 = *(float *)(lVar1 + 0x3a8);
    }
    if (*(float *)(lVar1 + 0x398) <= fVar5) {
      fVar5 = *(float *)(lVar1 + 0x398);
    }
    if (*(float *)(lVar1 + 0x394) <= fVar4) {
      fVar4 = *(float *)(lVar1 + 0x394);
    }
  }
  if (*(rglMesh **)(this + 0x1e8) != (rglMesh *)0x0) {
    rglMesh::recompute_bounding_box(*(rglMesh **)(this + 0x1e8));
    lVar1 = *(long *)(this + 0x1e8);
    if (local_14 <= *(float *)(lVar1 + 0x3a8)) {
      local_14 = *(float *)(lVar1 + 0x3a8);
    }
    if (local_18 <= *(float *)(lVar1 + 0x3a4)) {
      local_18 = *(float *)(lVar1 + 0x3a4);
    }
    if (*(float *)(lVar1 + 0x398) <= fVar5) {
      fVar5 = *(float *)(lVar1 + 0x398);
    }
    if (*(float *)(lVar1 + 0x394) <= fVar4) {
      fVar4 = *(float *)(lVar1 + 0x394);
    }
  }
  if (*(rglMesh **)(this + 0x1e0) != (rglMesh *)0x0) {
    rglMesh::recompute_bounding_box(*(rglMesh **)(this + 0x1e0));
    lVar1 = *(long *)(this + 0x1e0);
    if (local_14 <= *(float *)(lVar1 + 0x3a8)) {
      local_14 = *(float *)(lVar1 + 0x3a8);
    }
    if (local_18 <= *(float *)(lVar1 + 0x3a4)) {
      local_18 = *(float *)(lVar1 + 0x3a4);
    }
    if (*(float *)(lVar1 + 0x398) <= fVar5) {
      fVar5 = *(float *)(lVar1 + 0x398);
    }
    if (*(float *)(lVar1 + 0x394) <= fVar4) {
      fVar4 = *(float *)(lVar1 + 0x394);
    }
  }
  if (*(rglMesh **)(this + 0x1f0) != (rglMesh *)0x0) {
    rglMesh::recompute_bounding_box(*(rglMesh **)(this + 0x1f0));
    lVar1 = *(long *)(this + 0x1f0);
    if (local_18 <= *(float *)(lVar1 + 0x3a4)) {
      local_18 = *(float *)(lVar1 + 0x3a4);
    }
    if (local_14 <= *(float *)(lVar1 + 0x3a8)) {
      local_14 = *(float *)(lVar1 + 0x3a8);
    }
    if (*(float *)(lVar1 + 0x398) <= fVar5) {
      fVar5 = *(float *)(lVar1 + 0x398);
    }
    if (*(float *)(lVar1 + 0x394) <= fVar4) {
      fVar4 = *(float *)(lVar1 + 0x394);
    }
  }
  __x = local_18 * local_18 + local_14 * local_14;
  fVar3 = SQRT(__x);
  if (NAN(fVar3)) {
    fVar3 = sqrtf(__x);
  }
  if (0.0 < fVar3) {
    (**(code **)(*(long *)this + 0xf0))(this,&local_18);
    *(float *)(this + 0x1bc) = fVar4;
    *(float *)(this + 0x1c0) = fVar5;
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

