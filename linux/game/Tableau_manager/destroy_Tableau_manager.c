// Tableau_manager::~Tableau_manager()  Linux 0xed2550

/* Tableau_manager::~Tableau_manager() */

void __thiscall Tableau_manager::~Tableau_manager(Tableau_manager *this)

{
  rglMaterial *prVar1;
  long lVar2;
  rglString *prVar3;
  void *pvVar4;
  ulong uVar5;
  long lVar6;
  rglString *prVar7;
  ulong uVar8;
  rglString *prVar9;
  
  lVar6 = 0;
  uVar8 = 1;
  prVar7 = *(rglString **)(this + 8);
  prVar9 = *(rglString **)this;
  prVar3 = prVar9;
  if (((long)prVar7 - (long)prVar9 >> 3) * 0x7d6343eb1a1f58d1 != 0) {
    while( true ) {
      lVar2 = *(long *)(prVar9 + lVar6 + 0x168);
      if (*(long *)(prVar9 + lVar6 + 0x170) - lVar2 >> 3 != 0) {
        uVar5 = 0;
        do {
          prVar1 = *(rglMaterial **)(lVar2 + uVar5 * 8);
          uVar5 = uVar5 + 1;
          *(undefined4 *)(prVar1 + 0x1a0) = 0;
          rglResource_manager::return_render_target_material((rglResource_manager *)rgl_rm,prVar1);
          lVar2 = *(long *)(prVar9 + lVar6 + 0x168);
        } while (uVar5 < (ulong)(*(long *)(prVar9 + lVar6 + 0x170) - lVar2 >> 3));
      }
      *(long *)(prVar9 + lVar6 + 0x170) = lVar2;
      *(undefined8 *)(prVar9 + lVar6 + 0x180) = 0;
      lVar6 = lVar6 + 0x188;
      prVar7 = *(rglString **)(this + 8);
      prVar9 = *(rglString **)this;
      prVar3 = prVar9;
      if ((ulong)(((long)prVar7 - (long)prVar9 >> 3) * 0x7d6343eb1a1f58d1) <= uVar8) break;
      uVar8 = uVar8 + 1;
    }
  }
  for (; prVar9 != prVar7; prVar9 = prVar9 + 0x188) {
    pvVar4 = *(void **)(prVar9 + 0x168);
    if (*(long *)(prVar9 + 0x170) - (long)pvVar4 >> 3 != 0) {
      uVar8 = 0;
      do {
        prVar1 = *(rglMaterial **)((long)pvVar4 + uVar8 * 8);
        uVar8 = uVar8 + 1;
        *(undefined4 *)(prVar1 + 0x1a0) = 0;
        rglResource_manager::return_render_target_material((rglResource_manager *)rgl_rm,prVar1);
        pvVar4 = *(void **)(prVar9 + 0x168);
      } while (uVar8 < (ulong)(*(long *)(prVar9 + 0x170) - (long)pvVar4 >> 3));
    }
    *(void **)(prVar9 + 0x170) = pvVar4;
    *(undefined8 *)(prVar9 + 0x180) = 0;
    if (pvVar4 != (void *)0x0) {
      ::operator_delete(pvVar4);
    }
    if (*(void **)(prVar9 + 0xc0) != (void *)0x0) {
      operator_delete__(*(void **)(prVar9 + 0xc0));
    }
    rglString::~rglString(prVar9 + 0xd0);
    rglString::~rglString(prVar9);
  }
  pvVar4 = *(void **)(this + 0x18);
  *(rglString **)(this + 8) = prVar3;
  *(void **)(this + 0x20) = pvVar4;
  if (pvVar4 != (void *)0x0) {
    ::operator_delete(pvVar4);
    prVar3 = *(rglString **)(this + 8);
  }
  prVar7 = *(rglString **)this;
  if (prVar7 != prVar3) {
    do {
      pvVar4 = *(void **)(prVar7 + 0x168);
      if (*(long *)(prVar7 + 0x170) - (long)pvVar4 >> 3 != 0) {
        uVar8 = 0;
        do {
          prVar1 = *(rglMaterial **)((long)pvVar4 + uVar8 * 8);
          uVar8 = uVar8 + 1;
          *(undefined4 *)(prVar1 + 0x1a0) = 0;
          rglResource_manager::return_render_target_material((rglResource_manager *)rgl_rm,prVar1);
          pvVar4 = *(void **)(prVar7 + 0x168);
        } while (uVar8 < (ulong)(*(long *)(prVar7 + 0x170) - (long)pvVar4 >> 3));
      }
      *(void **)(prVar7 + 0x170) = pvVar4;
      *(undefined8 *)(prVar7 + 0x180) = 0;
      if (pvVar4 != (void *)0x0) {
        ::operator_delete(pvVar4);
      }
      if (*(void **)(prVar7 + 0xc0) != (void *)0x0) {
        operator_delete__(*(void **)(prVar7 + 0xc0));
      }
      rglString::~rglString(prVar7 + 0xd0);
      prVar9 = prVar7 + 0x188;
      rglString::~rglString(prVar7);
      prVar7 = prVar9;
    } while (prVar9 != prVar3);
    prVar3 = *(rglString **)this;
  }
  if (prVar3 == (rglString *)0x0) {
    return;
  }
  ::operator_delete(prVar3);
  return;
}

