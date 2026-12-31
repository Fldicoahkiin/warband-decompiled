// rglManifold::add_extra_face(int, rglVec3 const*)  Linux 0xe05710

/* rglManifold::add_extra_face(int, rglVec3 const*) */

void __thiscall rglManifold::add_extra_face(rglManifold *this,int param_1,rglVec3 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  long in_FS_OFFSET;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  lVar13 = *(long *)(this + 8) - *(long *)this >> 2;
  uVar14 = lVar13 * -0x71c71c71c71c71c7;
  iVar12 = (int)uVar14;
  uVar11 = (ulong)(param_1 + iVar12);
  if (uVar14 < uVar11) {
    std::vector<rglManifold_vertex,std::allocator<rglManifold_vertex>>::_M_default_append
              ((vector<rglManifold_vertex,std::allocator<rglManifold_vertex>> *)this,
               uVar11 + lVar13 * 0x71c71c71c71c71c7);
  }
  else if (uVar11 < uVar14) {
    *(ulong *)(this + 8) = *(long *)this + uVar11 * 0x24;
  }
  fVar17 = *(float *)(param_2 + 0x14) - *(float *)(param_2 + 4);
  fVar21 = *(float *)(param_2 + 0x10) - *(float *)param_2;
  fVar18 = *(float *)(param_2 + 0x20) - *(float *)param_2;
  fVar20 = *(float *)(param_2 + 0x18) - *(float *)(param_2 + 8);
  fVar15 = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 4);
  fVar16 = *(float *)(param_2 + 0x28) - *(float *)(param_2 + 8);
  fVar19 = fVar17 * fVar16 - fVar20 * fVar15;
  fVar20 = fVar20 * fVar18 - fVar16 * fVar21;
  fVar16 = fVar21 * fVar15 - fVar18 * fVar17;
  fVar15 = fVar20 * fVar20 + fVar19 * fVar19 + fVar16 * fVar16;
  fVar17 = SQRT(fVar15);
  if (NAN(fVar17)) {
    fVar17 = sqrtf(fVar15);
  }
  if (1e-10 < fVar17) {
    fVar17 = 1.0 / fVar17;
    fVar19 = fVar19 * fVar17;
    fVar20 = fVar20 * fVar17;
    fVar16 = fVar16 * fVar17;
  }
  else {
    fVar20 = 1.0;
    fVar16 = 0.0;
    fVar19 = 0.0;
  }
  fVar18 = 0.0;
  fVar17 = 0.0;
  fVar15 = fVar17;
  if (0 < param_1) {
    lVar13 = *(long *)this;
    puVar4 = (undefined8 *)(lVar13 + (long)iVar12 * 0x24);
    do {
      uVar2 = *(undefined8 *)param_2;
      uVar3 = *(undefined8 *)(param_2 + 8);
      puVar5 = (undefined8 *)((long)puVar4 + 0x24);
      *(undefined4 *)(puVar4 + 4) = 0;
      *puVar4 = uVar2;
      puVar4[1] = uVar3;
      puVar4[2] = CONCAT44(fVar20,fVar19);
      puVar4[3] = (ulong)(uint)fVar16;
      fVar15 = fVar15 + *(float *)param_2;
      fVar18 = fVar18 + *(float *)(param_2 + 4);
      fVar17 = fVar17 + *(float *)(param_2 + 8);
      puVar4 = puVar5;
      param_2 = param_2 + 0x10;
    } while ((undefined8 *)(lVar13 + ((long)iVar12 + 1 + (ulong)(param_1 - 1)) * 0x24) != puVar5);
  }
  lVar13 = *(long *)(this + 0x18);
  lVar6 = *(long *)(this + 0x20) - lVar13 >> 4;
  uVar11 = lVar6 * -0x71c71c71c71c71c7;
  uVar14 = (ulong)((int)uVar11 + 1);
  if (uVar11 < uVar14) {
    std::vector<rglManifold_face,std::allocator<rglManifold_face>>::_M_default_append
              ((vector<rglManifold_face,std::allocator<rglManifold_face>> *)(this + 0x18),
               uVar14 + lVar6 * 0x71c71c71c71c71c7);
    lVar13 = *(long *)(this + 0x18);
  }
  else if (uVar14 < uVar11) {
    *(ulong *)(this + 0x20) = uVar14 * 0x90 + lVar13;
  }
  lVar6 = (long)(int)uVar11 * 0x90;
  piVar8 = (int *)(lVar13 + lVar6);
  piVar8[0x1d] = (int)fVar15;
  *piVar8 = param_1;
  piVar8[0x1e] = (int)fVar18;
  piVar8[0x1f] = (int)fVar17;
  lVar6 = lVar6 + *(long *)(this + 0x18);
  iVar7 = 0;
  *(undefined4 *)(lVar6 + 0x24) = 0;
  *(undefined4 *)(lVar6 + 0x68) = 0;
  puVar9 = (undefined4 *)(lVar6 + 0x28);
  if (0 < param_1) {
    do {
      iVar10 = iVar7 + iVar12;
      iVar7 = iVar7 + 1;
      *puVar9 = 0xffffffff;
      puVar9[4] = 0;
      puVar9[-9] = iVar10;
      puVar9 = puVar9 + 1;
    } while (param_1 != iVar7);
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

