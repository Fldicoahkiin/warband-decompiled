// rglPhysicsManager::remove_entity(hkpEntity*)  Linux 0xe5d7f0

/* rglPhysicsManager::remove_entity(hkpEntity*) */

bool __thiscall rglPhysicsManager::remove_entity(rglPhysicsManager *this,hkpEntity *param_1)

{
  char cVar1;
  
  if (*(hkpWorld **)(this + 0x30) == (hkpWorld *)0x0) {
    return true;
  }
  cVar1 = hkpWorld::removeEntity(*(hkpWorld **)(this + 0x30),param_1);
  return cVar1 != '\0';
}

