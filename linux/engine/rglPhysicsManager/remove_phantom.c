// rglPhysicsManager::remove_phantom(hkpPhantom*)  Linux 0xe5d970

/* rglPhysicsManager::remove_phantom(hkpPhantom*) */

void __thiscall rglPhysicsManager::remove_phantom(rglPhysicsManager *this,hkpPhantom *param_1)

{
  long *plVar1;
  long *plVar2;
  long *__dest;
  
  plVar1 = *(long **)(this + 0x98);
  plVar2 = *(long **)(this + 0x90);
  do {
    __dest = plVar2;
    if (plVar1 <= __dest) goto LAB_00e5d998;
    plVar2 = __dest + 1;
  } while ((hkpPhantom *)*__dest != param_1);
  plVar2 = __dest + 1;
  if ((plVar2 == plVar1) || ((long)plVar1 - (long)plVar2 >> 3 == 0)) {
    *(long **)(this + 0x98) = plVar1 + -1;
  }
  else {
    memmove(__dest,plVar2,(long)plVar1 - (long)plVar2);
    *(long *)(this + 0x98) = *(long *)(this + 0x98) + -8;
  }
LAB_00e5d998:
  hkpWorld::removePhantom(*(hkpWorld **)(this + 0x30),param_1);
  return;
}

