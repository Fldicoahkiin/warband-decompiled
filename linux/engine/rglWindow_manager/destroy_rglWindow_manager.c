// rglWindow_manager::~rglWindow_manager()  Linux 0xdd9a90

/* rglWindow_manager::~rglWindow_manager() */

void __thiscall rglWindow_manager::~rglWindow_manager(rglWindow_manager *this)

{
  long *plVar1;
  long lVar2;
  void *pvVar3;
  int iVar4;
  rglString *this_00;
  rglString *prVar5;
  rglString *prVar6;
  rglWindow_manager *prVar7;
  rglWindow_manager *prVar9;
  rglWindow_manager *prVar8;
  ulong uVar10;
  rglWindow_manager *prVar11;
  
  this[0xb1] = (rglWindow_manager)0x1;
  this[0x3d1] = (rglWindow_manager)0x1;
  this[0x6f1] = (rglWindow_manager)0x1;
  rglString::~rglString((rglString *)(this + 0x11730));
  rglMesh::~rglMesh((rglMesh *)(this + 0x11360));
  prVar6 = *(rglString **)(this + 0x112e0);
  this_00 = *(rglString **)(this + 0x112d8);
  if (prVar6 != this_00) {
    do {
      prVar5 = this_00 + 0x98;
      rglString::~rglString(this_00);
      this_00 = prVar5;
    } while (prVar6 != prVar5);
    prVar6 = *(rglString **)(this + 0x112d8);
  }
  if (prVar6 != (rglString *)0x0) {
    ::operator_delete(prVar6);
  }
  prVar6 = (rglString *)(this + 0x11258);
  while ((rglString *)(this + 0xff58) != prVar6) {
    prVar6 = prVar6 + -0x98;
    rglString::~rglString(prVar6);
  }
  prVar7 = this + 0xfdb8;
  while (this + 0x83b8 != prVar7) {
    prVar7 = prVar7 + -0x3d0;
    (*(code *)**(undefined8 **)prVar7)(prVar7);
  }
  prVar7 = this + 0x8258;
  prVar9 = this + 0x83b8;
  do {
    prVar8 = prVar9 + -0x1a8;
    iVar4 = 0;
    prVar11 = prVar7;
    if (0 < *(int *)(prVar9 + -0xe8)) {
      do {
        lVar2 = *(long *)prVar11;
        if (*(long *)(prVar11 + 8) - lVar2 >> 3 != 0) {
          uVar10 = 0;
          do {
            plVar1 = *(long **)(lVar2 + uVar10 * 8);
            if ((plVar1 != (long *)0x0) && ((char)plVar1[0x79] == '\0')) {
              (**(code **)(*plVar1 + 8))();
              lVar2 = *(long *)prVar11;
            }
            *(undefined8 *)(lVar2 + uVar10 * 8) = 0;
            lVar2 = *(long *)prVar11;
            uVar10 = uVar10 + 1;
          } while (uVar10 < (ulong)(*(long *)(prVar11 + 8) - lVar2 >> 3));
        }
        *(long *)(prVar11 + 8) = lVar2;
        iVar4 = iVar4 + 1;
        prVar11 = prVar11 + 0x18;
      } while (iVar4 < *(int *)(prVar9 + -0xe8));
    }
    rglString::~rglString((rglString *)(prVar9 + -0x98));
    prVar9 = prVar9 + -0xe8;
    while (prVar7 != prVar9) {
      prVar11 = prVar9 + -0x18;
      lVar2 = *(long *)(prVar9 + -0x10);
      pvVar3 = *(void **)prVar11;
      if (lVar2 - (long)pvVar3 >> 3 != 0) {
        uVar10 = 0;
        do {
          plVar1 = *(long **)((long)pvVar3 + uVar10 * 8);
          if (plVar1 != (long *)0x0) {
            (**(code **)(*plVar1 + 8))();
            *(undefined8 *)(*(long *)prVar11 + uVar10 * 8) = 0;
            pvVar3 = *(void **)prVar11;
            lVar2 = *(long *)(prVar9 + -0x10);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < (ulong)(lVar2 - (long)pvVar3 >> 3));
      }
      prVar9 = prVar11;
      if (pvVar3 != (void *)0x0) {
        ::operator_delete(pvVar3);
      }
    }
    prVar7 = prVar7 + -0x1a8;
    prVar9 = prVar8;
  } while (this + 0x4eb8 != prVar8);
  rglMesh::~rglMesh((rglMesh *)(this + 0x4a70));
  rglMesh::~rglMesh((rglMesh *)(this + 0x46a0));
  prVar6 = (rglString *)(this + 0x3fd0);
  rglMesh::~rglMesh((rglMesh *)(this + 0x42b0));
  while ((rglString *)(this + 0x1050) != prVar6) {
    prVar6 = prVar6 + -0x98;
    rglString::~rglString(prVar6);
  }
  rglMesh::~rglMesh((rglMesh *)(this + 0xc80));
  rglRender_context::~rglRender_context((rglRender_context *)(this + 0x690));
  rglRender_context::~rglRender_context((rglRender_context *)(this + 0x370));
  rglRender_context::~rglRender_context((rglRender_context *)(this + 0x50));
  if (*(void **)this == (void *)0x0) {
    return;
  }
  ::operator_delete(*(void **)this);
  return;
}

