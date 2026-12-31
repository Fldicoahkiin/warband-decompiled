// rglMesh::translate_vertices(rglTrueVec3 const&)  Linux 0xe48700

/* rglMesh::translate_vertices(rglTrueVec3 const&) */

void __thiscall rglMesh::translate_vertices(rglMesh *this,rglTrueVec3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  void *pvVar7;
  ulong *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *this_00;
  long *plVar15;
  int iVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  int iVar20;
  
  if (this[0x231] == (rglMesh)0x0) {
    std::vector<rglCorner,std::allocator<rglCorner>>::operator=
              ((vector<rglCorner,std::allocator<rglCorner>> *)(this + 0x1b8),
               (vector *)(*(long *)(this + 0xb0) + 0x1b8));
    std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
              ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)(this + 0x1d0),
               (vector *)(*(long *)(this + 0xb0) + 0x1d0));
    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
              ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this + 0x1e8),
               (vector *)(*(long *)(this + 0xb0) + 0x1e8));
    std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
              ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(this + 0x200),
               (vector *)(*(long *)(this + 0xb0) + 0x200));
    lVar11 = *(long *)(this + 0xb0);
    *(undefined4 *)(this + 0x270) = *(undefined4 *)(lVar11 + 0x270);
    if (*(void **)(this + 0x268) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x268));
      *(undefined8 *)(this + 0x268) = 0;
    }
    puVar19 = *(undefined8 **)(this + 0x260);
    if (puVar19 != (undefined8 *)0x0) {
      puVar17 = puVar19 + puVar19[-1] * 6;
      if (puVar17 != puVar19) {
        do {
          puVar19 = puVar17 + -6;
          if ((void *)puVar17[-3] != (void *)0x0) {
            ::operator_delete((void *)puVar17[-3]);
          }
          if ((void *)*puVar19 != (void *)0x0) {
            ::operator_delete((void *)*puVar19);
          }
          puVar17 = puVar19;
        } while (*(undefined8 **)(this + 0x260) != puVar19);
      }
      operator_delete__(puVar19 + -1);
      *(undefined8 *)(this + 0x260) = 0;
    }
    if (*(int *)(lVar11 + 0x270) != 0) {
      if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x270)) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pvVar7 = operator_new__((long)*(int *)(this + 0x270) * 4);
      uVar18 = (ulong)*(int *)(this + 0x270);
      *(void **)(this + 0x268) = pvVar7;
      uVar12 = 0xffffffffffffffff;
      if (uVar18 < 0x2a8000000000001) {
        uVar12 = uVar18 * 0x30 + 8;
      }
      puVar8 = operator_new__(uVar12);
      puVar14 = puVar8 + 1;
      uVar12 = 0;
      *puVar8 = uVar18;
      puVar8 = puVar14;
      if (uVar18 != 0) {
        do {
          uVar12 = uVar12 + 1;
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          puVar8[4] = 0;
          puVar8[5] = 0;
          puVar8 = puVar8 + 6;
        } while (uVar18 != uVar12);
      }
      iVar16 = *(int *)(this + 0x270);
      *(ulong **)(this + 0x260) = puVar14;
      if (0 < iVar16) {
        lVar13 = 0;
        iVar20 = 0;
        while( true ) {
          plVar15 = (long *)(lVar13 + *(long *)(lVar11 + 0x260));
          this_00 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar14 + lVar13);
          lVar10 = *plVar15;
          lVar9 = *(long *)(this_00 + 8) - *(long *)this_00 >> 2;
          uVar12 = lVar9 * -0x5555555555555555;
          uVar18 = (plVar15[1] - lVar10 >> 2) * -0x5555555555555555;
          if (uVar12 < uVar18) {
            std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                      (this_00,uVar18 + lVar9 * 0x5555555555555555);
            lVar10 = *plVar15;
            uVar18 = (plVar15[1] - lVar10 >> 2) * -0x5555555555555555;
          }
          else if (uVar18 < uVar12) {
            *(long *)(this_00 + 8) = (plVar15[1] - lVar10) + *(long *)this_00;
            lVar10 = *plVar15;
            uVar18 = (plVar15[1] - lVar10 >> 2) * -0x5555555555555555;
          }
          if (uVar18 != 0) {
            lVar9 = *(long *)this_00;
            uVar12 = 0;
            do {
              *(undefined8 *)(lVar9 + uVar12 * 0xc) = *(undefined8 *)(lVar10 + uVar12 * 0xc);
              *(undefined4 *)(lVar9 + 8 + uVar12 * 0xc) = *(undefined4 *)(lVar10 + 8 + uVar12 * 0xc)
              ;
              uVar12 = (ulong)((int)uVar12 + 1);
            } while (uVar12 < uVar18);
          }
          lVar10 = plVar15[3];
          lVar9 = *(long *)(this_00 + 0x20) - *(long *)(this_00 + 0x18) >> 2;
          uVar18 = (plVar15[4] - lVar10 >> 2) * -0x5555555555555555;
          uVar12 = lVar9 * -0x5555555555555555;
          if (uVar12 < uVar18) {
            std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                      (this_00 + 0x18,uVar18 + lVar9 * 0x5555555555555555);
            lVar10 = plVar15[3];
            uVar18 = (plVar15[4] - lVar10 >> 2) * -0x5555555555555555;
          }
          else if (uVar18 < uVar12) {
            *(long *)(this_00 + 0x20) = (plVar15[4] - lVar10) + *(long *)(this_00 + 0x18);
            lVar10 = plVar15[3];
            uVar18 = (plVar15[4] - lVar10 >> 2) * -0x5555555555555555;
          }
          if (uVar18 != 0) {
            lVar9 = *(long *)(this_00 + 0x18);
            uVar12 = 0;
            do {
              *(undefined8 *)(lVar9 + uVar12 * 0xc) = *(undefined8 *)(lVar10 + uVar12 * 0xc);
              *(undefined4 *)(lVar9 + 8 + uVar12 * 0xc) = *(undefined4 *)(lVar10 + 8 + uVar12 * 0xc)
              ;
              uVar12 = (ulong)((int)uVar12 + 1);
            } while (uVar12 < uVar18);
          }
          iVar16 = *(int *)(this + 0x270);
          iVar20 = iVar20 + 1;
          lVar13 = lVar13 + 0x30;
          if (iVar16 <= iVar20) break;
          puVar14 = *(ulong **)(this + 0x260);
        }
      }
      memcpy(*(void **)(this + 0x268),*(void **)(lVar11 + 0x268),(long)iVar16 * 4);
    }
    this[0x231] = (rglMesh)0x1;
  }
  pfVar4 = *(float **)(this + 0x1f0);
  pfVar5 = *(float **)(this + 0x1e8);
  if (((long)pfVar4 - (long)*(float **)(this + 0x1e8) >> 3) * -0x5555555555555555 != 0) {
    do {
      pfVar6 = pfVar5 + 6;
      *pfVar5 = *pfVar5 + *(float *)param_1;
      pfVar5[1] = pfVar5[1] + *(float *)(param_1 + 4);
      pfVar5[2] = pfVar5[2] + *(float *)(param_1 + 8);
      pfVar5[3] = pfVar5[3] + *(float *)param_1;
      pfVar5[4] = pfVar5[4] + *(float *)(param_1 + 4);
      pfVar5[5] = pfVar5[5] + *(float *)(param_1 + 8);
      pfVar5 = pfVar6;
    } while (pfVar6 != pfVar4);
  }
  if (0 < *(int *)(this + 0x270)) {
    lVar11 = *(long *)(this + 0x260);
    lVar13 = 0;
    iVar16 = 0;
    do {
      lVar9 = 0;
      lVar10 = *(long *)(lVar11 + lVar13);
      uVar12 = 1;
      if ((((long *)(lVar11 + lVar13))[1] - lVar10 >> 2) * -0x5555555555555555 != 0) {
        while( true ) {
          pfVar4 = (float *)(lVar10 + lVar9);
          lVar9 = lVar9 + 0xc;
          *pfVar4 = *pfVar4 + *(float *)param_1;
          pfVar4[1] = pfVar4[1] + *(float *)(param_1 + 4);
          pfVar4[2] = pfVar4[2] + *(float *)(param_1 + 8);
          lVar11 = *(long *)(this + 0x260);
          lVar10 = *(long *)(lVar11 + lVar13);
          if ((ulong)((((long *)(lVar11 + lVar13))[1] - lVar10 >> 2) * -0x5555555555555555) <=
              uVar12) break;
          uVar12 = uVar12 + 1;
        }
      }
      iVar16 = iVar16 + 1;
      lVar13 = lVar13 + 0x30;
    } while (iVar16 < *(int *)(this + 0x270));
  }
  fVar1 = *(float *)(param_1 + 4);
  this[0x2cc] = (rglMesh)0x1;
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)param_1;
  *(float *)(this + 0x398) = fVar1 + *(float *)(this + 0x398);
  *(float *)(this + 0x39c) = fVar2 + *(float *)(this + 0x39c);
  *(float *)(this + 0x394) = *(float *)(this + 0x394) + fVar3;
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  *(float *)(this + 0x3a4) = *(float *)(this + 0x3a4) + *(float *)param_1;
  *(float *)(this + 0x3a8) = fVar1 + *(float *)(this + 0x3a8);
  *(float *)(this + 0x3ac) = fVar2 + *(float *)(this + 0x3ac);
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  *(float *)(this + 0x3b4) = *(float *)(this + 0x3b4) + *(float *)param_1;
  *(float *)(this + 0x3b8) = fVar1 + *(float *)(this + 0x3b8);
  *(float *)(this + 0x3bc) = fVar2 + *(float *)(this + 0x3bc);
  return;
}

