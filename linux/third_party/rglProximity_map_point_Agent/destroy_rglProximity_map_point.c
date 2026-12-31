// rglProximity_map_point<Agent*>::~rglProximity_map_point()  Linux 0xf11390

/* rglProximity_map_point<Agent*>::~rglProximity_map_point() */

void __thiscall
rglProximity_map_point<Agent*>::~rglProximity_map_point(rglProximity_map_point<Agent*> *this)

{
  rglProximity_map_point<Agent*> *prVar1;
  rglProximity_map_point<Agent*> *prVar2;
  void *pvVar3;
  int iVar4;
  rglProximity_map_point<Agent*> *prVar5;
  long lVar6;
  
  pvVar3 = *(void **)(this + 0x20);
  if (0 < *(int *)(this + 8)) {
    lVar6 = 0;
    iVar4 = 0;
    do {
      if (*(void **)((long)pvVar3 + lVar6) != (void *)0x0) {
        operator_delete__(*(void **)((long)pvVar3 + lVar6));
        pvVar3 = *(void **)(this + 0x20);
      }
      iVar4 = iVar4 + 1;
      lVar6 = lVar6 + 8;
    } while (iVar4 < *(int *)(this + 8));
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  prVar5 = *(rglProximity_map_point<Agent*> **)(this + 0x30);
  prVar1 = this + 0x30;
  if (prVar5 != prVar1) {
    do {
      if (*(void **)(prVar5 + 0x10) != (void *)0x0) {
        operator_delete__(*(void **)(prVar5 + 0x10));
      }
      prVar5 = *(rglProximity_map_point<Agent*> **)prVar5;
    } while (prVar1 != prVar5);
    prVar5 = *(rglProximity_map_point<Agent*> **)(this + 0x30);
    while (prVar1 != prVar5) {
      prVar2 = *(rglProximity_map_point<Agent*> **)prVar5;
      ::operator_delete(prVar5);
      prVar5 = prVar2;
    }
  }
  return;
}

