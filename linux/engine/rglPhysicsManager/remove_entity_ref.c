// rglPhysicsManager::remove_entity_ref(hkpEntity*)  Linux 0xe5d770

/* rglPhysicsManager::remove_entity_ref(hkpEntity*) */

undefined8 __thiscall
rglPhysicsManager::remove_entity_ref(rglPhysicsManager *this,hkpEntity *param_1)

{
  long *plVar1;
  long *__dest;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x80);
  plVar1 = *(long **)(this + 0x78);
  do {
    __dest = plVar1;
    if (plVar2 <= __dest) {
      return 0;
    }
    plVar1 = __dest + 1;
  } while ((hkpEntity *)*__dest != param_1);
  plVar1 = __dest + 1;
  if ((plVar1 != plVar2) && ((long)plVar2 - (long)plVar1 >> 3 != 0)) {
    memmove(__dest,plVar1,(long)plVar2 - (long)plVar1);
    plVar2 = *(long **)(this + 0x80);
  }
  *(long **)(this + 0x80) = plVar2 + -1;
  return 1;
}

