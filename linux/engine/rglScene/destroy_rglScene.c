// rglScene::~rglScene()  Linux 0xeda600

/* rglScene::~rglScene() */

void __thiscall rglScene::~rglScene(rglScene *this)

{
  rglScene *prVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  rglScene *prVar4;
  undefined8 *puVar5;
  rglScene *prVar6;
  void *pvVar7;
  rglScene *prVar8;
  undefined8 *puVar9;
  long lVar10;
  int local_3c;
  
  clear_all(this);
  if (*(void **)(this + 0x3d0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x3d0));
  }
  if (*(void **)(this + 0x158) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x158));
  }
  if (*(void **)(this + 0x140) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x140));
  }
  if (*(void **)(this + 0x110) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x110));
  }
  if (*(void **)(this + 0xf8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xf8));
  }
  if (*(void **)(this + 0xe0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xe0));
  }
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
  prVar6 = *(rglScene **)(this + 0x30);
  prVar1 = this + 0x30;
  if (prVar6 != prVar1) {
    do {
      if (*(void **)(prVar6 + 0x10) != (void *)0x0) {
        operator_delete__(*(void **)(prVar6 + 0x10));
      }
      prVar6 = *(rglScene **)prVar6;
    } while (prVar6 != prVar1);
    prVar6 = *(rglScene **)(this + 0x30);
    while (prVar6 != prVar1) {
      prVar8 = *(rglScene **)prVar6;
      ::operator_delete(prVar6);
      prVar6 = prVar8;
    }
  }
  prVar8 = *(rglScene **)(this + 0x58);
  prVar6 = this + 0x58;
  *(rglScene **)(this + 0x30) = prVar1;
  *(rglScene **)(this + 0x38) = prVar1;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  if (prVar8 != prVar6) {
    do {
      if (*(void **)(prVar8 + 0x10) != (void *)0x0) {
        operator_delete__(*(void **)(prVar8 + 0x10));
      }
      prVar8 = *(rglScene **)prVar8;
    } while (prVar8 != prVar6);
    prVar8 = *(rglScene **)(this + 0x58);
    while (prVar6 != prVar8) {
      prVar4 = *(rglScene **)prVar8;
      ::operator_delete(prVar8);
      prVar8 = prVar4;
    }
  }
  *(rglScene **)(this + 0x58) = prVar6;
  *(rglScene **)(this + 0x60) = prVar6;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  if (*(void **)(this + 0x80) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x80));
    prVar8 = *(rglScene **)(this + 0x58);
    if (prVar8 != prVar6) {
      do {
        if (*(void **)(prVar8 + 0x10) != (void *)0x0) {
          operator_delete__(*(void **)(prVar8 + 0x10));
        }
        prVar8 = *(rglScene **)prVar8;
      } while (prVar6 != prVar8);
      prVar8 = *(rglScene **)(this + 0x58);
      while (prVar8 != prVar6) {
        prVar4 = *(rglScene **)prVar8;
        ::operator_delete(prVar8);
        prVar8 = prVar4;
      }
    }
  }
  prVar6 = *(rglScene **)(this + 0x30);
  if (prVar6 != prVar1) {
    do {
      if (*(void **)(prVar6 + 0x10) != (void *)0x0) {
        operator_delete__(*(void **)(prVar6 + 0x10));
      }
      prVar6 = *(rglScene **)prVar6;
    } while (prVar6 != prVar1);
    prVar6 = *(rglScene **)(this + 0x30);
    while (prVar6 != prVar1) {
      prVar8 = *(rglScene **)prVar6;
      ::operator_delete(prVar6);
      prVar6 = prVar8;
    }
  }
  return;
}

