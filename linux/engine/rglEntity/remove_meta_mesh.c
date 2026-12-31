// rglEntity::remove_meta_mesh(rglMeta_mesh*)  Linux 0x1056070

/* rglEntity::remove_meta_mesh(rglMeta_mesh*) */

void __thiscall rglEntity::remove_meta_mesh(rglEntity *this,rglMeta_mesh *param_1)

{
  long *plVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  rglMeta_mesh *prVar7;
  rglMeta_mesh *prVar8;
  
  plVar1 = *(long **)(this + 0x108);
  lVar5 = *(long *)(this + 0x110) - (long)plVar1 >> 3;
  if (lVar5 != 0) {
    if (param_1 != (rglMeta_mesh *)*plVar1) {
      lVar2 = 0;
      do {
        plVar1 = plVar1 + 1;
        if (lVar2 == lVar5 + -1) goto joined_r0x01056215;
        lVar2 = lVar2 + 1;
      } while ((rglMeta_mesh *)*plVar1 != param_1);
    }
    *plVar1 = *(long *)(*(long *)(this + 0x110) + -8);
    *(long *)(this + 0x110) = *(long *)(this + 0x110) + -8;
  }
joined_r0x01056215:
  if (param_1 == (rglMeta_mesh *)0x0) {
    return;
  }
  iVar6 = 0;
  prVar7 = param_1 + 0x50;
  if (0 < *(int *)(param_1 + 0xc0)) {
    do {
      lVar5 = *(long *)(prVar7 + -8);
      if (*(long *)prVar7 - lVar5 >> 3 != 0) {
        uVar4 = 0;
        do {
          plVar1 = *(long **)(lVar5 + uVar4 * 8);
          if ((plVar1 != (long *)0x0) && ((char)plVar1[0x79] == '\0')) {
            (**(code **)(*plVar1 + 8))();
            lVar5 = *(long *)(prVar7 + -8);
          }
          *(undefined8 *)(lVar5 + uVar4 * 8) = 0;
          lVar5 = *(long *)(prVar7 + -8);
          uVar4 = uVar4 + 1;
        } while (uVar4 < (ulong)(*(long *)prVar7 - lVar5 >> 3));
      }
      *(long *)prVar7 = lVar5;
      iVar6 = iVar6 + 1;
      prVar7 = prVar7 + 0x18;
    } while (iVar6 < *(int *)(param_1 + 0xc0));
  }
  rglString::~rglString((rglString *)(param_1 + 0x110));
  prVar7 = param_1 + 0xc0;
  while (param_1 + 0x48 != prVar7) {
    prVar8 = prVar7 + -0x18;
    lVar5 = *(long *)(prVar7 + -0x10);
    pvVar3 = *(void **)prVar8;
    if (lVar5 - (long)pvVar3 >> 3 != 0) {
      uVar4 = 0;
      do {
        plVar1 = *(long **)((long)pvVar3 + uVar4 * 8);
        if (plVar1 != (long *)0x0) {
          (**(code **)(*plVar1 + 8))();
          *(undefined8 *)(*(long *)prVar8 + uVar4 * 8) = 0;
          pvVar3 = *(void **)prVar8;
          lVar5 = *(long *)(prVar7 + -0x10);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (ulong)(lVar5 - (long)pvVar3 >> 3));
    }
    prVar7 = prVar8;
    if (pvVar3 != (void *)0x0) {
      ::operator_delete(pvVar3);
    }
  }
  ::operator_delete(param_1);
  return;
}

