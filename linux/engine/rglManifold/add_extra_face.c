// rglManifold::add_extra_face(int, rglVec3 const*)  Linux 0xe05710

/* rglManifold::add_extra_face(int, rglVec3 const*) */

undefined4 __thiscall rglManifold::add_extra_face(rglManifold *this,int param_1,rglVec3 *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  long in_FS_OFFSET;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  lVar14 = *(long *)(this + 8) - *(long *)this >> 2;
  uVar15 = lVar14 * -0x71c71c71c71c71c7;
  iVar13 = (int)uVar15;
  uVar12 = (ulong)(param_1 + iVar13);
  if (uVar15 < uVar12) {
    std::vector<rglManifold_vertex,std::allocator<rglManifold_vertex>>::_M_default_append
              ((vector<rglManifold_vertex,std::allocator<rglManifold_vertex>> *)this,
               uVar12 + lVar14 * 0x71c71c71c71c71c7);
  }
  else if (uVar12 < uVar15) {
    *(ulong *)(this + 8) = *(long *)this + uVar12 * 0x24;
  }
  fVar18 = *(float *)(param_2 + 0x14) - *(float *)(param_2 + 4);
  fVar22 = *(float *)(param_2 + 0x10) - *(float *)param_2;
  fVar19 = *(float *)(param_2 + 0x20) - *(float *)param_2;
  fVar21 = *(float *)(param_2 + 0x18) - *(float *)(param_2 + 8);
  fVar16 = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 4);
  fVar17 = *(float *)(param_2 + 0x28) - *(float *)(param_2 + 8);
  fVar20 = fVar18 * fVar17 - fVar21 * fVar16;
  fVar21 = fVar21 * fVar19 - fVar17 * fVar22;
  fVar17 = fVar22 * fVar16 - fVar19 * fVar18;
  fVar16 = fVar21 * fVar21 + fVar20 * fVar20 + fVar17 * fVar17;
  fVar18 = SQRT(fVar16);
  if (NAN(fVar18)) {
    fVar18 = sqrtf(fVar16);
  }
  if (1e-10 < fVar18) {
    fVar18 = 1.0 / fVar18;
    fVar20 = fVar20 * fVar18;
    fVar21 = fVar21 * fVar18;
    fVar17 = fVar17 * fVar18;
  }
  else {
    fVar21 = 1.0;
    fVar17 = 0.0;
    fVar20 = 0.0;
  }
  fVar19 = 0.0;
  fVar18 = 0.0;
  fVar16 = fVar18;
  if (0 < param_1) {
    lVar14 = *(long *)this;
    puVar5 = (undefined8 *)(lVar14 + (long)iVar13 * 0x24);
    do {
      uVar3 = *(undefined8 *)param_2;
      uVar4 = *(undefined8 *)(param_2 + 8);
      puVar6 = (undefined8 *)((long)puVar5 + 0x24);
      *(undefined4 *)(puVar5 + 4) = 0;
      *puVar5 = uVar3;
      puVar5[1] = uVar4;
      puVar5[2] = CONCAT44(fVar21,fVar20);
      puVar5[3] = (ulong)(uint)fVar17;
      fVar16 = fVar16 + *(float *)param_2;
      fVar19 = fVar19 + *(float *)(param_2 + 4);
      fVar18 = fVar18 + *(float *)(param_2 + 8);
      puVar5 = puVar6;
      param_2 = param_2 + 0x10;
    } while ((undefined8 *)(lVar14 + ((long)iVar13 + 1 + (ulong)(param_1 - 1)) * 0x24) != puVar6);
  }
  lVar14 = *(long *)(this + 0x18);
  lVar7 = *(long *)(this + 0x20) - lVar14 >> 4;
  uVar12 = lVar7 * -0x71c71c71c71c71c7;
  iVar2 = (int)uVar12;
  uVar15 = (ulong)(iVar2 + 1);
  if (uVar12 < uVar15) {
    std::vector<rglManifold_face,std::allocator<rglManifold_face>>::_M_default_append
              ((vector<rglManifold_face,std::allocator<rglManifold_face>> *)(this + 0x18),
               uVar15 + lVar7 * 0x71c71c71c71c71c7);
    lVar14 = *(long *)(this + 0x18);
  }
  else if (uVar15 < uVar12) {
    *(ulong *)(this + 0x20) = uVar15 * 0x90 + lVar14;
  }
  piVar9 = (int *)(lVar14 + (long)iVar2 * 0x90);
  piVar9[0x1d] = (int)fVar16;
  *piVar9 = param_1;
  piVar9[0x1e] = (int)fVar19;
  piVar9[0x1f] = (int)fVar18;
  lVar14 = (long)iVar2 * 0x90 + *(long *)(this + 0x18);
  iVar8 = 0;
  *(undefined4 *)(lVar14 + 0x24) = 0;
  *(undefined4 *)(lVar14 + 0x68) = 0;
  puVar10 = (undefined4 *)(lVar14 + 0x28);
  if (0 < param_1) {
    do {
      iVar11 = iVar8 + iVar13;
      iVar8 = iVar8 + 1;
      *puVar10 = 0xffffffff;
      puVar10[4] = 0;
      puVar10[-9] = iVar11;
      puVar10 = puVar10 + 1;
    } while (param_1 != iVar8);
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}

