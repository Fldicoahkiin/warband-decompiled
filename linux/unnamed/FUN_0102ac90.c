// FUN_0102ac90  Linux 0x102ac90

void FUN_0102ac90(long param_1)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  int iVar13;
  ulong *puVar14;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *this;
  
  std::vector<rglCorner,std::allocator<rglCorner>>::operator=
            ((vector<rglCorner,std::allocator<rglCorner>> *)(param_1 + 0x1b8),
             (vector *)(*(long *)(param_1 + 0xb0) + 0x1b8));
  std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
            ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)(param_1 + 0x1d0),
             (vector *)(*(long *)(param_1 + 0xb0) + 0x1d0));
  std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
            ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(param_1 + 0x1e8),
             (vector *)(*(long *)(param_1 + 0xb0) + 0x1e8));
  std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
            ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(param_1 + 0x200),
             (vector *)(*(long *)(param_1 + 0xb0) + 0x200));
  lVar2 = *(long *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(lVar2 + 0x270);
  if (*(void **)(param_1 + 0x268) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x268));
    *(undefined8 *)(param_1 + 0x268) = 0;
  }
  puVar11 = *(undefined8 **)(param_1 + 0x260);
  if (puVar11 != (undefined8 *)0x0) {
    puVar9 = puVar11 + puVar11[-1] * 6;
    if (puVar9 != puVar11) {
      do {
        puVar11 = puVar9 + -6;
        if ((void *)puVar9[-3] != (void *)0x0) {
          operator_delete((void *)puVar9[-3]);
        }
        if ((void *)*puVar11 != (void *)0x0) {
          operator_delete((void *)*puVar11);
        }
        puVar9 = puVar11;
      } while (*(undefined8 **)(param_1 + 0x260) != puVar11);
    }
    operator_delete__(puVar11 + -1);
    *(undefined8 *)(param_1 + 0x260) = 0;
  }
  if (*(int *)(lVar2 + 0x270) != 0) {
    if (0x1fc0000000000000 < (ulong)(long)*(int *)(param_1 + 0x270)) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar3 = operator_new__((long)*(int *)(param_1 + 0x270) * 4);
    uVar10 = (ulong)*(int *)(param_1 + 0x270);
    *(void **)(param_1 + 0x268) = pvVar3;
    uVar6 = 0xffffffffffffffff;
    if (uVar10 < 0x2a8000000000001) {
      uVar6 = uVar10 * 0x30 + 8;
    }
    puVar4 = operator_new__(uVar6);
    puVar14 = puVar4 + 1;
    uVar6 = 0;
    *puVar4 = uVar10;
    puVar4 = puVar14;
    if (uVar10 != 0) {
      do {
        uVar6 = uVar6 + 1;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4 = puVar4 + 6;
      } while (uVar10 != uVar6);
    }
    iVar1 = *(int *)(param_1 + 0x270);
    *(ulong **)(param_1 + 0x260) = puVar14;
    if (0 < iVar1) {
      lVar12 = 0;
      iVar13 = 0;
      do {
        plVar8 = (long *)(lVar12 + *(long *)(lVar2 + 0x260));
        this = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar14 + lVar12);
        lVar7 = *plVar8;
        lVar5 = *(long *)(this + 8) - *(long *)this >> 2;
        uVar6 = lVar5 * -0x5555555555555555;
        uVar10 = (plVar8[1] - lVar7 >> 2) * -0x5555555555555555;
        if (uVar6 < uVar10) {
          std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                    (this,uVar10 + lVar5 * 0x5555555555555555);
LAB_0102aec6:
          lVar7 = *plVar8;
          uVar10 = (plVar8[1] - lVar7 >> 2) * -0x5555555555555555;
        }
        else if (uVar10 < uVar6) {
          *(long *)(this + 8) = (plVar8[1] - lVar7) + *(long *)this;
          goto LAB_0102aec6;
        }
        if (uVar10 != 0) {
          lVar5 = *(long *)this;
          uVar6 = 0;
          do {
            *(undefined8 *)(lVar5 + uVar6 * 0xc) = *(undefined8 *)(lVar7 + uVar6 * 0xc);
            *(undefined4 *)(lVar5 + 8 + uVar6 * 0xc) = *(undefined4 *)(lVar7 + 8 + uVar6 * 0xc);
            uVar6 = (ulong)((int)uVar6 + 1);
          } while (uVar6 < uVar10);
        }
        lVar7 = plVar8[3];
        lVar5 = *(long *)(this + 0x20) - *(long *)(this + 0x18) >> 2;
        uVar10 = (plVar8[4] - lVar7 >> 2) * -0x5555555555555555;
        uVar6 = lVar5 * -0x5555555555555555;
        if (uVar6 < uVar10) {
          std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                    (this + 0x18,uVar10 + lVar5 * 0x5555555555555555);
LAB_0102af4b:
          lVar7 = plVar8[3];
          uVar10 = (plVar8[4] - lVar7 >> 2) * -0x5555555555555555;
        }
        else if (uVar10 < uVar6) {
          *(long *)(this + 0x20) = (plVar8[4] - lVar7) + *(long *)(this + 0x18);
          goto LAB_0102af4b;
        }
        if (uVar10 != 0) {
          lVar5 = *(long *)(this + 0x18);
          uVar6 = 0;
          do {
            *(undefined8 *)(lVar5 + uVar6 * 0xc) = *(undefined8 *)(lVar7 + uVar6 * 0xc);
            *(undefined4 *)(lVar5 + 8 + uVar6 * 0xc) = *(undefined4 *)(lVar7 + 8 + uVar6 * 0xc);
            uVar6 = (ulong)((int)uVar6 + 1);
          } while (uVar6 < uVar10);
        }
        iVar1 = *(int *)(param_1 + 0x270);
        iVar13 = iVar13 + 1;
        lVar12 = lVar12 + 0x30;
        if (iVar1 <= iVar13) break;
        puVar14 = *(ulong **)(param_1 + 0x260);
      } while( true );
    }
    memcpy(*(void **)(param_1 + 0x268),*(void **)(lVar2 + 0x268),(long)iVar1 * 4);
  }
  *(undefined1 *)(param_1 + 0x231) = 1;
  return;
}

