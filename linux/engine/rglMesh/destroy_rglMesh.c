// rglMesh::~rglMesh()  Linux 0xe0b800

/* rglMesh::~rglMesh() */

void __thiscall rglMesh::~rglMesh(rglMesh *this)

{
  int *piVar1;
  rglLight *this_00;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  void *pvVar9;
  undefined8 *puVar10;
  bool bVar11;
  
  bVar11 = rgl_rm[0x608] == '\0';
  *(undefined ***)this = &PTR__rglMesh_0141a8a8;
  if (bVar11) {
    if (*(long *)(this + 0x150) != 0) {
      piVar1 = (int *)(*(long *)(this + 0x150) + 0x1a0);
      *piVar1 = *piVar1 + -1;
    }
    lVar7 = *(long *)(this + 0x240);
    lVar2 = *(long *)(this + 0x238);
    uVar3 = 0;
    if (lVar7 - lVar2 >> 3 != 0) {
      do {
        pvVar9 = *(void **)(lVar2 + uVar3 * 8);
        if (pvVar9 != (void *)0x0) {
          if (*(void **)((long)pvVar9 + 0x18) != (void *)0x0) {
            ::operator_delete(*(void **)((long)pvVar9 + 0x18));
          }
          ::operator_delete(pvVar9);
          lVar2 = *(long *)(this + 0x238);
          lVar7 = *(long *)(this + 0x240);
        }
        uVar3 = (ulong)((int)uVar3 + 1);
      } while (uVar3 < (ulong)(lVar7 - lVar2 >> 3));
    }
    this_00 = *(rglLight **)(this + 0x250);
    if (this_00 != (rglLight *)0x0) {
      rglLight::~rglLight(this_00);
      ::operator_delete(this_00);
      *(undefined8 *)(this + 0x250) = 0;
    }
    if (*(void **)(this + 0x388) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x388));
      *(undefined8 *)(this + 0x388) = 0;
    }
    if (*(uint *)(this + 0x2d0) == 0) {
      uVar6 = *(uint *)(this + 0x2f4);
      if (uVar6 == 0) goto LAB_00e0b8f3;
LAB_00e0bb19:
      rglGraphics_context::delete_buffers((rglGraphics_context *)&rgl_gc,uVar6);
      puVar8 = *(undefined8 **)(this + 0x260);
      *(undefined4 *)(this + 0x2f4) = 0;
      this[0x2ec] = (rglMesh)0x1;
      if (puVar8 == (undefined8 *)0x0) goto LAB_00e0bb44;
LAB_00e0b903:
      puVar4 = puVar8 + puVar8[-1] * 6;
      if (puVar4 != puVar8) {
        do {
          puVar8 = puVar4 + -6;
          if ((void *)puVar4[-3] != (void *)0x0) {
            ::operator_delete((void *)puVar4[-3]);
          }
          if ((void *)*puVar8 != (void *)0x0) {
            ::operator_delete((void *)*puVar8);
          }
          puVar4 = puVar8;
        } while (*(undefined8 **)(this + 0x260) != puVar8);
      }
      operator_delete__(puVar8 + -1);
      pvVar9 = *(void **)(this + 0x268);
    }
    else {
      rglGraphics_context::delete_buffers((rglGraphics_context *)&rgl_gc,*(uint *)(this + 0x2d0));
      uVar6 = *(uint *)(this + 0x2f4);
      *(undefined4 *)(this + 0x2d0) = 0;
      this[0x2cc] = (rglMesh)0x1;
      if (uVar6 != 0) goto LAB_00e0bb19;
LAB_00e0b8f3:
      puVar8 = *(undefined8 **)(this + 0x260);
      if (puVar8 != (undefined8 *)0x0) goto LAB_00e0b903;
LAB_00e0bb44:
      pvVar9 = *(void **)(this + 0x268);
    }
    if (pvVar9 != (void *)0x0) {
      operator_delete__(pvVar9);
    }
    if (*(void **)(this + 0x238) != (void *)0x0) {
      ::operator_delete(*(void **)(this + 0x238));
    }
    if (*(void **)(this + 0x218) != (void *)0x0) {
      ::operator_delete(*(void **)(this + 0x218));
    }
    pvVar9 = *(void **)(this + 0x208);
    pvVar5 = *(void **)(this + 0x200);
    if (pvVar9 == pvVar5) goto LAB_00e0b9be;
    do {
      if (*(void **)((long)pvVar5 + 8) != (void *)0x0) {
        ::operator_delete(*(void **)((long)pvVar5 + 8));
      }
      pvVar5 = (void *)((long)pvVar5 + 0x20);
    } while (pvVar9 != pvVar5);
  }
  else {
    puVar8 = *(undefined8 **)(this + 0x260);
    if (puVar8 != (undefined8 *)0x0) {
      puVar10 = puVar8 + puVar8[-1] * 6;
      puVar4 = puVar10;
      if (puVar8 != puVar10) {
        do {
          puVar10 = puVar4 + -6;
          if ((void *)puVar4[-3] != (void *)0x0) {
            ::operator_delete((void *)puVar4[-3]);
          }
          if ((void *)*puVar10 != (void *)0x0) {
            ::operator_delete((void *)*puVar10);
          }
          puVar4 = puVar10;
        } while (*(undefined8 **)(this + 0x260) != puVar10);
      }
      operator_delete__(puVar10 + -1);
    }
    if (*(void **)(this + 0x268) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x268));
    }
    if (*(void **)(this + 0x238) != (void *)0x0) {
      ::operator_delete(*(void **)(this + 0x238));
    }
    if (*(void **)(this + 0x218) != (void *)0x0) {
      ::operator_delete(*(void **)(this + 0x218));
    }
    pvVar9 = *(void **)(this + 0x208);
    pvVar5 = *(void **)(this + 0x200);
    if (pvVar9 == pvVar5) goto LAB_00e0b9be;
    do {
      if (*(void **)((long)pvVar5 + 8) != (void *)0x0) {
        ::operator_delete(*(void **)((long)pvVar5 + 8));
      }
      pvVar5 = (void *)((long)pvVar5 + 0x20);
    } while (pvVar9 != pvVar5);
  }
  pvVar9 = *(void **)(this + 0x200);
LAB_00e0b9be:
  if (pvVar9 != (void *)0x0) {
    ::operator_delete(pvVar9);
  }
  if (*(void **)(this + 0x1e8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x1e8));
  }
  if (*(void **)(this + 0x1d0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x1d0));
  }
  if (*(void **)(this + 0x1b8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x1b8));
  }
  rglString::~rglString((rglString *)(this + 0xb8));
  *(undefined ***)this = &PTR__rglResource_01417340;
  rglString::~rglString((rglString *)(this + 8));
  return;
}

