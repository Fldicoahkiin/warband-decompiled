// Mission::~Mission()  Linux 0xf40230

/* Mission::~Mission() */

void __thiscall Mission::~Mission(Mission *this)

{
  Mission *pMVar1;
  rglString *prVar2;
  void *pvVar3;
  int iVar4;
  Mission *pMVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  Mission *pMVar9;
  undefined8 *puVar10;
  long *plVar11;
  
  clear_all(this,true);
  pvVar3 = *(void **)(this + 0x59d28);
  if (0 < *(int *)(this + 0x59d10)) {
    lVar8 = 0;
    iVar4 = 0;
    do {
      if (*(void **)((long)pvVar3 + lVar8) != (void *)0x0) {
        operator_delete__(*(void **)((long)pvVar3 + lVar8));
        pvVar3 = *(void **)(this + 0x59d28);
      }
      iVar4 = iVar4 + 1;
      lVar8 = lVar8 + 8;
    } while (iVar4 < *(int *)(this + 0x59d10));
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  pMVar9 = *(Mission **)(this + 0x59d38);
  pMVar1 = this + 0x59d38;
  if (pMVar9 != pMVar1) {
    do {
      if (*(void **)(pMVar9 + 0x10) != (void *)0x0) {
        operator_delete__(*(void **)(pMVar9 + 0x10));
      }
      pMVar9 = *(Mission **)pMVar9;
    } while (pMVar9 != pMVar1);
    pMVar9 = *(Mission **)(this + 0x59d38);
    while (pMVar9 != pMVar1) {
      pMVar5 = *(Mission **)pMVar9;
      ::operator_delete(pMVar9);
      pMVar9 = pMVar5;
    }
  }
  rglString::~rglString((rglString *)(this + 0x59be0));
  if (*(void **)(this + 0xd9f8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xd9f8));
  }
  if (*(void **)(this + 0xd9d8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xd9d8));
  }
  plVar11 = *(long **)(this + 0xd9b0);
  if (plVar11 < *(long **)(this + 0xd9b8)) {
    do {
      puVar10 = (undefined8 *)*plVar11;
      if (puVar10 != (undefined8 *)0x0) {
        puVar6 = puVar10 + puVar10[-1] * 0x57;
        while (puVar10 != puVar6) {
          puVar6 = puVar6 + -0x57;
          (**(code **)*puVar6)(puVar6);
        }
        operator_delete__(puVar10 + -1);
      }
      *plVar11 = 0;
      plVar11 = plVar11 + 1;
    } while (plVar11 < *(long **)(this + 0xd9b8));
    plVar11 = *(long **)(this + 0xd9b0);
  }
  *(undefined4 *)(this + 0xd990) = 0;
  *(undefined4 *)(this + 0xd994) = 0;
  *(undefined4 *)(this + 0xd9cc) = 0;
  *(undefined4 *)(this + 0xd9c8) = 0;
  if (plVar11 != (long *)0x0) {
    ::operator_delete(plVar11);
  }
  if (*(void **)(this + 0xd998) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xd998));
  }
  plVar11 = *(long **)(this + 0xd970);
  if (plVar11 < *(long **)(this + 0xd978)) {
    do {
      puVar10 = (undefined8 *)*plVar11;
      if (puVar10 != (undefined8 *)0x0) {
        puVar6 = puVar10 + puVar10[-1] * 7;
        while (puVar10 != puVar6) {
          puVar6 = puVar6 + -7;
          (**(code **)*puVar6)(puVar6);
        }
        operator_delete__(puVar10 + -1);
      }
      *plVar11 = 0;
      plVar11 = plVar11 + 1;
    } while (plVar11 < *(long **)(this + 0xd978));
    plVar11 = *(long **)(this + 0xd970);
  }
  *(undefined4 *)(this + 0xd950) = 0;
  *(undefined4 *)(this + 0xd954) = 0;
  *(undefined4 *)(this + 0xd98c) = 0;
  *(undefined4 *)(this + 0xd988) = 0;
  if (plVar11 != (long *)0x0) {
    ::operator_delete(plVar11);
  }
  if (*(void **)(this + 0xd958) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xd958));
  }
  if (*(void **)(this + 0xd938) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xd938));
  }
  for (prVar2 = (rglString *)(this + 0xd760); prVar2 != (rglString *)(this + 0xced8);
      prVar2 = prVar2 + -0xa8) {
    if (*(void **)(prVar2 + -8) != (void *)0x0) {
      operator_delete__(*(void **)(prVar2 + -8));
    }
    rglString::~rglString(prVar2 + -0xa8);
  }
  if (*(void **)(this + 0xceb0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xceb0));
  }
  pMVar1 = this + 0xc648;
  pMVar9 = this + 0xc848;
  while (pMVar5 = pMVar9, pMVar9 != pMVar1) {
    while( true ) {
      pMVar9 = pMVar5 + -0x40;
      if (*(void **)(pMVar5 + -0x18) == (void *)0x0) break;
      ::operator_delete(*(void **)(pMVar5 + -0x18));
      pMVar5 = pMVar9;
      if (pMVar9 == pMVar1) goto LAB_00f4053b;
    }
  }
LAB_00f4053b:
  while (this + 0xa6e8 != pMVar1) {
    pMVar5 = pMVar1 + -0x20;
    pMVar9 = pMVar1 + -0x18;
    pMVar1 = pMVar5;
    if (*(void **)pMVar9 != (void *)0x0) {
      ::operator_delete(*(void **)pMVar9);
    }
  }
  if (*(void **)(this + 0xb8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xb8));
  }
  if (*(void **)(this + 0xa0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xa0));
  }
  plVar11 = *(long **)(this + 0x80);
  if (plVar11 < *(long **)(this + 0x88)) {
    do {
      puVar10 = (undefined8 *)*plVar11;
      if (puVar10 != (undefined8 *)0x0) {
        puVar6 = puVar10 + puVar10[-1] * 0x422;
        while (puVar10 != puVar6) {
          puVar6 = puVar6 + -0x422;
          (**(code **)*puVar6)(puVar6);
        }
        operator_delete__(puVar10 + -1);
      }
      *plVar11 = 0;
      plVar11 = plVar11 + 1;
    } while (plVar11 < *(long **)(this + 0x88));
    plVar11 = *(long **)(this + 0x80);
  }
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  if (plVar11 != (long *)0x0) {
    ::operator_delete(plVar11);
  }
  if (*(void **)(this + 0x68) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x68));
  }
  puVar10 = *(undefined8 **)(this + 0x50);
  puVar6 = *(undefined8 **)(this + 0x48);
  if (puVar10 != *(undefined8 **)(this + 0x48)) {
    do {
      puVar7 = puVar6 + 0x422;
      (**(code **)*puVar6)(puVar6);
      puVar6 = puVar7;
    } while (puVar10 != puVar7);
    puVar10 = *(undefined8 **)(this + 0x48);
  }
  if (puVar10 != (undefined8 *)0x0) {
    ::operator_delete(puVar10);
  }
  plVar11 = *(long **)(this + 0x28);
  if (plVar11 < *(long **)(this + 0x30)) {
    do {
      puVar10 = (undefined8 *)*plVar11;
      if (puVar10 != (undefined8 *)0x0) {
        puVar6 = puVar10 + puVar10[-1] * 0x1298;
        while (puVar10 != puVar6) {
          puVar6 = puVar6 + -0x1298;
          (**(code **)*puVar6)(puVar6);
        }
        operator_delete__(puVar10 + -2);
      }
      *plVar11 = 0;
      plVar11 = plVar11 + 1;
    } while (plVar11 < *(long **)(this + 0x30));
    plVar11 = *(long **)(this + 0x28);
  }
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  if (plVar11 != (long *)0x0) {
    ::operator_delete(plVar11);
  }
  if (*(void **)(this + 0x10) == (void *)0x0) {
    return;
  }
  ::operator_delete(*(void **)(this + 0x10));
  return;
}

