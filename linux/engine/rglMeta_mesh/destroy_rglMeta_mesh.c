// rglMeta_mesh::~rglMeta_mesh()  Linux 0xddcdb0

/* rglMeta_mesh::~rglMeta_mesh() */

void __thiscall rglMeta_mesh::~rglMeta_mesh(rglMeta_mesh *this)

{
  long *plVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  rglMeta_mesh *prVar5;
  int iVar6;
  rglMeta_mesh *prVar7;
  
  iVar6 = 0;
  prVar7 = this + 0x48;
  if (0 < *(int *)(this + 0xc0)) {
    do {
      lVar2 = *(long *)prVar7;
      if (*(long *)(prVar7 + 8) - lVar2 >> 3 != 0) {
        uVar4 = 0;
        do {
          plVar1 = *(long **)(lVar2 + uVar4 * 8);
          if ((plVar1 != (long *)0x0) && ((char)plVar1[0x79] == '\0')) {
            (**(code **)(*plVar1 + 8))();
            lVar2 = *(long *)prVar7;
          }
          *(undefined8 *)(lVar2 + uVar4 * 8) = 0;
          lVar2 = *(long *)prVar7;
          uVar4 = uVar4 + 1;
        } while (uVar4 < (ulong)(*(long *)(prVar7 + 8) - lVar2 >> 3));
      }
      *(long *)(prVar7 + 8) = lVar2;
      iVar6 = iVar6 + 1;
      prVar7 = prVar7 + 0x18;
    } while (iVar6 < *(int *)(this + 0xc0));
  }
  rglString::~rglString((rglString *)(this + 0x110));
  prVar7 = this + 0xc0;
  while (this + 0x48 != prVar7) {
    prVar5 = prVar7 + -0x18;
    lVar2 = *(long *)(prVar7 + -0x10);
    pvVar3 = *(void **)prVar5;
    if (lVar2 - (long)pvVar3 >> 3 != 0) {
      uVar4 = 0;
      do {
        plVar1 = *(long **)((long)pvVar3 + uVar4 * 8);
        if (plVar1 != (long *)0x0) {
          (**(code **)(*plVar1 + 8))();
          *(undefined8 *)(*(long *)prVar5 + uVar4 * 8) = 0;
          pvVar3 = *(void **)prVar5;
          lVar2 = *(long *)(prVar7 + -0x10);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (ulong)(lVar2 - (long)pvVar3 >> 3));
    }
    prVar7 = prVar5;
    if (pvVar3 != (void *)0x0) {
      ::operator_delete(pvVar3);
    }
  }
  return;
}

