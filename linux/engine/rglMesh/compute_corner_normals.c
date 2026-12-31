// rglMesh::compute_corner_normals()  Linux 0xde4990

/* rglMesh::compute_corner_normals() */

void __thiscall rglMesh::compute_corner_normals(rglMesh *this)

{
  long lVar1;
  ushort *puVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  rglMesh rVar6;
  ushort uVar7;
  ushort *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long in_FS_OFFSET;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  void *local_48;
  undefined8 local_40;
  undefined8 local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x230] == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
               (vector *)(*(long *)(this + 0xb0) + 0x218));
    rVar6 = this[0x231];
    this[0x230] = (rglMesh)0x1;
  }
  else {
    rVar6 = this[0x231];
  }
  if (rVar6 == (rglMesh)0x0) {
    FUN_00dd11c0(this);
  }
  lVar12 = *(long *)(this + 0x218);
  local_48 = (void *)0x0;
  local_40 = 0;
  local_38 = 0;
  uVar9 = (*(long *)(this + 0x220) - lVar12 >> 1) * -0x5555555555555555;
  uVar11 = 0;
  if (uVar9 != 0) {
                    /* try { // try from 00de4c65 to 00de4c69 has its CatchHandler @ 00de4e57 */
    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
              ((vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)&local_48,uVar9);
    lVar12 = *(long *)(this + 0x218);
    if ((*(long *)(this + 0x220) - lVar12 >> 1) * -0x5555555555555555 == 0) {
      uVar11 = 0;
    }
    else {
      uVar9 = 0;
      do {
        lVar10 = *(long *)(this + 0x1b8);
        lVar1 = *(long *)(this + 0x1e8);
        puVar2 = (ushort *)(lVar12 + uVar9 * 6);
        pfVar5 = (float *)(lVar1 + (ulong)*(ushort *)(lVar10 + 0x38 + (ulong)*puVar2 * 0x48) * 0x18)
        ;
        pfVar3 = (float *)(lVar1 + (ulong)*(ushort *)(lVar10 + 0x38 + (ulong)puVar2[1] * 0x48) *
                                   0x18);
        pfVar4 = (float *)(lVar1 + (ulong)*(ushort *)(lVar10 + 0x38 + (ulong)puVar2[2] * 0x48) *
                                   0x18);
        fVar18 = pfVar3[1] - pfVar5[1];
        fVar16 = pfVar4[1] - pfVar5[1];
        fVar19 = pfVar4[2] - pfVar5[2];
        fVar20 = *pfVar4 - *pfVar5;
        fVar17 = *pfVar3 - *pfVar5;
        fVar14 = pfVar3[2] - pfVar5[2];
        pfVar5 = (float *)((long)local_48 + uVar9 * 0xc);
        fVar15 = fVar19 * fVar18 - fVar16 * fVar14;
        fVar14 = fVar14 * fVar20 - fVar19 * fVar17;
        fVar16 = fVar16 * fVar17 - fVar18 * fVar20;
        *pfVar5 = fVar15;
        pfVar5[1] = fVar14;
        pfVar5[2] = fVar16;
        fVar14 = fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16;
        fVar15 = SQRT(fVar14);
        if (NAN(fVar15)) {
          fVar15 = sqrtf(fVar14);
        }
        if (fVar15 <= 1e-10) {
          *pfVar5 = 0.0;
          pfVar5[1] = 1.0;
          pfVar5[2] = 0.0;
        }
        else {
          fVar15 = 1.0 / fVar15;
          *pfVar5 = *pfVar5 * fVar15;
          pfVar5[2] = fVar15 * pfVar5[2];
          pfVar5[1] = pfVar5[1] * fVar15;
        }
        lVar12 = *(long *)(this + 0x218);
        uVar9 = (ulong)((int)uVar9 + 1);
        uVar11 = (*(long *)(this + 0x220) - lVar12 >> 1) * -0x5555555555555555;
      } while (uVar9 < uVar11);
    }
  }
  lVar10 = *(long *)(this + 0x1b8);
  uVar9 = 0;
  uVar13 = (*(long *)(this + 0x1c0) - lVar10 >> 3) * -0x71c71c71c71c71c7;
  if (uVar13 == 0) {
    if (uVar11 == 0) goto LAB_00de4bf0;
LAB_00de4a6d:
    uVar9 = 0;
    do {
      puVar8 = (ushort *)(lVar12 + uVar9 * 6);
      pfVar5 = (float *)((long)local_48 + uVar9 * 0xc);
      puVar2 = puVar8 + 3;
      do {
        uVar7 = *puVar8;
        puVar8 = puVar8 + 1;
        lVar1 = lVar10 + (ulong)uVar7 * 0x48;
        *(float *)(lVar1 + 0x24) = *(float *)(lVar1 + 0x24) + *pfVar5;
        *(float *)(lVar1 + 0x28) = *(float *)(lVar1 + 0x28) + pfVar5[1];
        *(float *)(lVar1 + 0x2c) = *(float *)(lVar1 + 0x2c) + pfVar5[2];
      } while (puVar8 != puVar2);
      uVar9 = (ulong)((int)uVar9 + 1);
    } while (uVar9 < uVar11);
    if (uVar13 == 0) goto LAB_00de4bf0;
  }
  else {
    do {
      lVar1 = lVar10 + uVar9 * 0x48;
      *(undefined4 *)(lVar1 + 0x24) = 0;
      *(undefined4 *)(lVar1 + 0x28) = 0;
      *(undefined4 *)(lVar1 + 0x2c) = 0;
      uVar9 = (ulong)((int)uVar9 + 1);
    } while (uVar9 < uVar13);
    if (uVar11 != 0) goto LAB_00de4a6d;
  }
  uVar11 = 0;
  do {
    lVar10 = lVar10 + uVar11 * 0x48;
    fVar15 = *(float *)(lVar10 + 0x2c) * *(float *)(lVar10 + 0x2c) +
             *(float *)(lVar10 + 0x28) * *(float *)(lVar10 + 0x28) +
             *(float *)(lVar10 + 0x24) * *(float *)(lVar10 + 0x24);
    if (fVar15 <= 0.0001) {
      *(undefined4 *)(lVar10 + 0x24) = 0;
      *(undefined4 *)(lVar10 + 0x28) = 0xbf800000;
      *(undefined4 *)(lVar10 + 0x2c) = 0;
    }
    else {
      fVar14 = SQRT(fVar15);
      if (NAN(fVar14)) {
        fVar14 = sqrtf(fVar15);
      }
      if (1e-10 < fVar14) {
        fVar14 = 1.0 / fVar14;
        *(float *)(lVar10 + 0x24) = *(float *)(lVar10 + 0x24) * fVar14;
        *(float *)(lVar10 + 0x2c) = fVar14 * *(float *)(lVar10 + 0x2c);
        *(float *)(lVar10 + 0x28) = *(float *)(lVar10 + 0x28) * fVar14;
      }
      else {
        *(undefined4 *)(lVar10 + 0x24) = 0;
        *(undefined4 *)(lVar10 + 0x28) = 0x3f800000;
        *(undefined4 *)(lVar10 + 0x2c) = 0;
      }
    }
    lVar10 = *(long *)(this + 0x1b8);
    uVar11 = (ulong)((int)uVar11 + 1);
  } while (uVar11 < (ulong)((*(long *)(this + 0x1c0) - lVar10 >> 3) * -0x71c71c71c71c71c7));
LAB_00de4bf0:
  this[0x2cc] = (rglMesh)0x1;
  if (local_48 != (void *)0x0) {
    ::operator_delete(local_48);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

