// rglPhysicsManager::init()  Linux 0xe5d2c0

/* rglPhysicsManager::init() */

void __thiscall rglPhysicsManager::init(rglPhysicsManager *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (*(long *)(this + 0x30) != 0) {
    end_physics_world(SUB81(this,0));
  }
  lVar2 = *(long *)(this + 8);
  lVar1 = *(long *)this;
  for (lVar3 = lVar1; lVar3 != lVar2; lVar3 = lVar3 + 0x48) {
    if (*(void **)(lVar3 + 0x28) != (void *)0x0) {
      ::operator_delete(*(void **)(lVar3 + 0x28));
    }
    if (*(void **)(lVar3 + 0x10) != (void *)0x0) {
      ::operator_delete(*(void **)(lVar3 + 0x10));
    }
  }
  *(long *)(this + 8) = lVar1;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}

