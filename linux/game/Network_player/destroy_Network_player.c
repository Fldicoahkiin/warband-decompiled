// Network_player::~Network_player()  Linux 0xe8cde0

/* Network_player::~Network_player() */

void __thiscall Network_player::~Network_player(Network_player *this)

{
  rglString *this_00;
  void *pvVar1;
  undefined8 *puVar2;
  void *pvVar3;
  Network_player *pNVar4;
  Network_player *pNVar5;
  Network_player *pNVar6;
  
  if (*(void **)(this + 0xf4b8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xf4b8));
  }
  pvVar3 = *(void **)(this + 0xf4a8);
  pvVar1 = *(void **)(this + 0xf4a0);
  if (pvVar3 != pvVar1) {
    do {
      if (*(void **)((long)pvVar1 + 0x5e8) != (void *)0x0) {
        ::operator_delete(*(void **)((long)pvVar1 + 0x5e8));
      }
      pvVar1 = (void *)((long)pvVar1 + 0x608);
    } while (pvVar3 != pvVar1);
    pvVar3 = *(void **)(this + 0xf4a0);
  }
  if (pvVar3 != (void *)0x0) {
    ::operator_delete(pvVar3);
  }
  if (*(void **)(this + 0xf488) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xf488));
  }
  if (*(void **)(this + 0xf470) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xf470));
  }
  puVar2 = *(undefined8 **)(this + 0xf458);
  if (puVar2 < *(undefined8 **)(this + 0xf460)) {
    do {
      if ((void *)*puVar2 != (void *)0x0) {
        ::operator_delete((void *)*puVar2);
      }
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    } while (puVar2 < *(undefined8 **)(this + 0xf460));
  }
  puVar2 = *(undefined8 **)(this + 0xf440);
  if (puVar2 < *(undefined8 **)(this + 0xf448)) {
    do {
      if ((void *)*puVar2 != (void *)0x0) {
        ::operator_delete((void *)*puVar2);
      }
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    } while (puVar2 < *(undefined8 **)(this + 0xf448));
  }
  if (*(void **)(this + 0xf458) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xf458));
  }
  if (*(void **)(this + 0xf440) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xf440));
  }
  if (*(void **)(this + 0xf420) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xf420));
  }
  if (*(void **)(this + 0xf408) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xf408));
  }
  if (*(void **)(this + 0xf3f0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xf3f0));
  }
  if (*(void **)(this + 0xf368) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xf368));
  }
  pNVar6 = this + 0xf360;
  while (pNVar4 = pNVar6, pNVar6 != this + 0xf330) {
    while( true ) {
      pNVar6 = pNVar4 + -0x18;
      pvVar3 = *(void **)pNVar6;
      pvVar1 = *(void **)(pNVar4 + -0x10);
      if (pvVar1 != pvVar3) {
        do {
          this_00 = (rglString *)((long)pvVar3 + 0x10);
          pvVar3 = (void *)((long)pvVar3 + 200);
          rglString::~rglString(this_00);
        } while (pvVar1 != pvVar3);
        pvVar3 = *(void **)pNVar6;
      }
      if (pvVar3 == (void *)0x0) break;
      ::operator_delete(pvVar3);
      pNVar4 = pNVar6;
      if (pNVar6 == this + 0xf330) goto LAB_00e8cf98;
    }
  }
LAB_00e8cf98:
  if (*(void **)(this + 0xf318) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xf318));
  }
  pNVar6 = this + 0xf1a8;
  rglString::~rglString((rglString *)(this + 0xf250));
  rglString::~rglString((rglString *)(this + 0xf1b8));
  while (pNVar4 = pNVar6, pNVar6 != this + 0x7908) {
    while( true ) {
      pNVar6 = pNVar4 + -0x608;
      if (*(void **)(pNVar4 + -0x20) == (void *)0x0) break;
      ::operator_delete(*(void **)(pNVar4 + -0x20));
      pNVar4 = pNVar6;
      if (pNVar6 == this + 0x7908) goto LAB_00e8cff6;
    }
  }
LAB_00e8cff6:
  pNVar6 = this + 0x7900;
  while (this + 0x60 != pNVar6) {
    pNVar5 = pNVar6 + -0x608;
    pNVar4 = pNVar6 + -0x20;
    pNVar6 = pNVar5;
    if (*(void **)pNVar4 != (void *)0x0) {
      ::operator_delete(*(void **)pNVar4);
    }
  }
  return;
}

