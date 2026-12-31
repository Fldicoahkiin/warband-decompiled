// rglPhysicsManager::~rglPhysicsManager()  Linux 0xe5d1f0

/* rglPhysicsManager::~rglPhysicsManager() */

void __thiscall rglPhysicsManager::~rglPhysicsManager(rglPhysicsManager *this)

{
  void *pvVar1;
  void *pvVar2;
  
  if (*(void **)(this + 0xc0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xc0));
  }
  if (*(void **)(this + 0xa8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xa8));
  }
  if (*(void **)(this + 0x90) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x90));
  }
  if (*(void **)(this + 0x78) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x78));
  }
  if (*(void **)(this + 0x60) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x60));
  }
  if (*(void **)(this + 0x38) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x38));
  }
  pvVar2 = *(void **)(this + 8);
  pvVar1 = *(void **)this;
  if (pvVar2 != pvVar1) {
    do {
      if (*(void **)((long)pvVar1 + 0x28) != (void *)0x0) {
        ::operator_delete(*(void **)((long)pvVar1 + 0x28));
      }
      if (*(void **)((long)pvVar1 + 0x10) != (void *)0x0) {
        ::operator_delete(*(void **)((long)pvVar1 + 0x10));
      }
      pvVar1 = (void *)((long)pvVar1 + 0x48);
    } while (pvVar2 != pvVar1);
    pvVar2 = *(void **)this;
  }
  if (pvVar2 == (void *)0x0) {
    return;
  }
  ::operator_delete(pvVar2);
  return;
}

