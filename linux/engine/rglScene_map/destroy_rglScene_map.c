// rglScene_map::~rglScene_map()  Linux 0xe7d790

/* rglScene_map::~rglScene_map() */

void __thiscall rglScene_map::~rglScene_map(rglScene_map *this)

{
  rglScene_map *prVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  rglScene_map *prVar4;
  undefined8 *puVar5;
  rglScene_map *prVar6;
  void *pvVar7;
  rglScene_map *prVar8;
  undefined8 *puVar9;
  long lVar10;
  int local_3c;
  
  pvVar7 = *(void **)(this + 0x28);
  if (0 < *(int *)(this + 8)) {
    lVar10 = 0;
    local_3c = 0;
    do {
      puVar2 = *(undefined8 **)((long)pvVar7 + lVar10);
      if (puVar2 != (undefined8 *)0x0) {
        puVar9 = puVar2 + puVar2[-1] * 10;
        puVar5 = puVar9;
        if (puVar2 != puVar9) {
          do {
            puVar9 = puVar5 + -10;
            if ((void *)puVar5[-4] != (void *)0x0) {
              ::operator_delete((void *)puVar5[-4]);
            }
            puVar2 = (undefined8 *)puVar5[-7];
            while (puVar2 != puVar5 + -7) {
              puVar3 = (undefined8 *)*puVar2;
              ::operator_delete(puVar2);
              puVar2 = puVar3;
            }
            if ((void *)*puVar9 != (void *)0x0) {
              ::operator_delete((void *)*puVar9);
            }
            puVar5 = puVar9;
          } while (*(undefined8 **)(*(long *)(this + 0x28) + lVar10) != puVar9);
        }
        operator_delete__(puVar9 + -1);
        pvVar7 = *(void **)(this + 0x28);
      }
      local_3c = local_3c + 1;
      lVar10 = lVar10 + 8;
    } while (local_3c < *(int *)(this + 8));
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete__(pvVar7);
  }
  prVar6 = *(rglScene_map **)(this + 0x30);
  prVar1 = this + 0x30;
  if (prVar6 != prVar1) {
    do {
      if (*(void **)(prVar6 + 0x10) != (void *)0x0) {
        operator_delete__(*(void **)(prVar6 + 0x10));
      }
      prVar6 = *(rglScene_map **)prVar6;
    } while (prVar6 != prVar1);
    prVar6 = *(rglScene_map **)(this + 0x30);
    while (prVar6 != prVar1) {
      prVar8 = *(rglScene_map **)prVar6;
      ::operator_delete(prVar6);
      prVar6 = prVar8;
    }
  }
  prVar8 = *(rglScene_map **)(this + 0x58);
  prVar6 = this + 0x58;
  *(rglScene_map **)(this + 0x30) = prVar1;
  *(rglScene_map **)(this + 0x38) = prVar1;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  if (prVar8 != prVar6) {
    do {
      if (*(void **)(prVar8 + 0x10) != (void *)0x0) {
        operator_delete__(*(void **)(prVar8 + 0x10));
      }
      prVar8 = *(rglScene_map **)prVar8;
    } while (prVar8 != prVar6);
    prVar8 = *(rglScene_map **)(this + 0x58);
    while (prVar8 != prVar6) {
      prVar4 = *(rglScene_map **)prVar8;
      ::operator_delete(prVar8);
      prVar8 = prVar4;
    }
  }
  *(rglScene_map **)(this + 0x58) = prVar6;
  *(rglScene_map **)(this + 0x60) = prVar6;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  if (*(void **)(this + 0x80) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x80));
    prVar8 = *(rglScene_map **)(this + 0x58);
    if (prVar8 != prVar6) {
      do {
        if (*(void **)(prVar8 + 0x10) != (void *)0x0) {
          operator_delete__(*(void **)(prVar8 + 0x10));
        }
        prVar8 = *(rglScene_map **)prVar8;
      } while (prVar8 != prVar6);
      prVar8 = *(rglScene_map **)(this + 0x58);
      while (prVar8 != prVar6) {
        prVar4 = *(rglScene_map **)prVar8;
        ::operator_delete(prVar8);
        prVar8 = prVar4;
      }
    }
  }
  prVar6 = *(rglScene_map **)(this + 0x30);
  if (prVar6 != prVar1) {
    do {
      if (*(void **)(prVar6 + 0x10) != (void *)0x0) {
        operator_delete__(*(void **)(prVar6 + 0x10));
      }
      prVar6 = *(rglScene_map **)prVar6;
    } while (prVar6 != prVar1);
    prVar6 = *(rglScene_map **)(this + 0x30);
    while (prVar6 != prVar1) {
      prVar8 = *(rglScene_map **)prVar6;
      ::operator_delete(prVar6);
      prVar6 = prVar8;
    }
  }
  return;
}

