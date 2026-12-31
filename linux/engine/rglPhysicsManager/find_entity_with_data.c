// rglPhysicsManager::find_entity_with_data(rglBody_part const*)  Linux 0xe5dc90

/* rglPhysicsManager::find_entity_with_data(rglBody_part const*) */

long __thiscall
rglPhysicsManager::find_entity_with_data(rglPhysicsManager *this,rglBody_part *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x78);
  while( true ) {
    if (*(long **)(this + 0x80) <= plVar1) {
      return 0;
    }
    if (param_1 == *(rglBody_part **)(*plVar1 + 0x18)) break;
    plVar1 = plVar1 + 1;
  }
  return *plVar1;
}

