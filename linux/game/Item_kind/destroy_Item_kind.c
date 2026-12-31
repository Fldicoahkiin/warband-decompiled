// Item_kind::~Item_kind()  Linux 0xedeb80

/* Item_kind::~Item_kind() */

void __thiscall Item_kind::~Item_kind(Item_kind *this)

{
  void *pvVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  int iVar6;
  long lVar7;
  rglString *prVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  
  prVar8 = (rglString *)(this + 0x230);
  do {
    pvVar1 = *(void **)prVar8;
    if (pvVar1 != (void *)0x0) {
      iVar6 = 0;
      plVar9 = (long *)((long)pvVar1 + 0x50);
      if (0 < *(int *)((long)pvVar1 + 0xc0)) {
        do {
          lVar4 = plVar9[-1];
          if (*plVar9 - lVar4 >> 3 != 0) {
            uVar11 = 0;
            do {
              plVar10 = *(long **)(lVar4 + uVar11 * 8);
              if ((plVar10 != (long *)0x0) && ((char)plVar10[0x79] == '\0')) {
                (**(code **)(*plVar10 + 8))();
                lVar4 = plVar9[-1];
              }
              *(undefined8 *)(lVar4 + uVar11 * 8) = 0;
              lVar4 = plVar9[-1];
              uVar11 = uVar11 + 1;
            } while (uVar11 < (ulong)(*plVar9 - lVar4 >> 3));
          }
          *plVar9 = lVar4;
          iVar6 = iVar6 + 1;
          plVar9 = plVar9 + 3;
        } while (iVar6 < *(int *)((long)pvVar1 + 0xc0));
      }
      rglString::~rglString((rglString *)((long)pvVar1 + 0x110));
      plVar9 = (long *)((long)pvVar1 + 0xc0);
      while ((long *)((long)pvVar1 + 0x48) != plVar9) {
        plVar10 = plVar9 + -3;
        lVar4 = plVar9[-2];
        pvVar5 = (void *)*plVar10;
        if (lVar4 - (long)pvVar5 >> 3 != 0) {
          uVar11 = 0;
          do {
            plVar2 = *(long **)((long)pvVar5 + uVar11 * 8);
            if (plVar2 != (long *)0x0) {
              (**(code **)(*plVar2 + 8))();
              *(undefined8 *)(*plVar10 + uVar11 * 8) = 0;
              pvVar5 = (void *)*plVar10;
              lVar4 = plVar9[-2];
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < (ulong)(lVar4 - (long)pvVar5 >> 3));
        }
        plVar9 = plVar10;
        if (pvVar5 != (void *)0x0) {
          ::operator_delete(pvVar5);
        }
      }
      ::operator_delete(pvVar1);
      *(undefined8 *)prVar8 = 0;
    }
    prVar8 = prVar8 + 8;
  } while ((rglString *)(this + 0x2b0) != prVar8);
  lVar4 = *(long *)(this + 0xd18);
  if (lVar4 != 0) {
    lVar7 = *(long *)(lVar4 + -8) * 0xc0 + lVar4;
    lVar3 = lVar7;
    if (lVar4 != lVar7) {
      do {
        lVar7 = lVar3 + -0xc0;
        if (*(void **)(lVar3 + -0xb8) != (void *)0x0) {
          operator_delete__(*(void **)(lVar3 + -0xb8));
        }
        rglString::~rglString((rglString *)(lVar3 + -0xa8));
        lVar3 = lVar7;
      } while (*(long *)(this + 0xd18) != lVar7);
    }
    operator_delete__((void *)(lVar7 + -8));
  }
  prVar8 = (rglString *)(this + 0xcb0);
  while ((rglString *)(this + 0x2b0) != prVar8) {
    prVar8 = prVar8 + -0xa0;
    rglString::~rglString(prVar8);
  }
  if (*(void **)(this + 0x210) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x210));
  }
  rglString::~rglString((rglString *)(this + 0x130));
  rglString::~rglString((rglString *)(this + 0x98));
  rglString::~rglString((rglString *)this);
  return;
}

