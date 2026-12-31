// hkpWorld::reenableCollisionBetweenEntityPair(hkpEntity*, hkpEntity*)  Linux 0x126a6b0

/* hkpWorld::reenableCollisionBetweenEntityPair(hkpEntity*, hkpEntity*) */

void __thiscall
hkpWorld::reenableCollisionBetweenEntityPair(hkpWorld *this,hkpEntity *param_1,hkpEntity *param_2)

{
  char cVar1;
  long lVar2;
  hkpCollidableCollidableFilter *phVar3;
  hkpEntity *local_48;
  hkpEntity *local_40;
  hkpEntity *local_38;
  
  if (*(int *)(this + 0xe8) == 0) {
    cVar1 = (**(code **)(**(long **)(this + 0x88) + 0xb8))
                      (*(long **)(this + 0x88),param_1 + 0x44,param_2 + 0x44);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(**(long **)(this + 0xc0) + 0x30))
                        (*(long **)(this + 0xc0),param_1 + 0x20,param_2 + 0x20);
      if (cVar1 != '\0') {
        lVar2 = hkAgentNnMachine_FindAgent(param_1 + 0x20,param_2 + 0x20);
        if (lVar2 == 0) {
          phVar3 = (hkpCollidableCollidableFilter *)(*(long *)(this + 0xc0) + 0x10);
          if (*(long *)(this + 0xc0) == 0) {
            phVar3 = (hkpCollidableCollidableFilter *)0x0;
          }
          local_48 = param_1 + 0x44;
          local_40 = param_2 + 0x44;
          hkpTypedBroadPhaseDispatcher::addPairs
                    (*(hkpTypedBroadPhaseDispatcher **)(this + 0x90),
                     (hkpTypedBroadPhaseHandlePair *)&local_48,1,phVar3);
        }
      }
    }
  }
  else {
    local_48 = (hkpEntity *)CONCAT71(local_48._1_7_,0x14);
    local_40 = param_1;
    local_38 = param_2;
    queueOperation(this,(BaseOperation *)&local_48);
  }
  return;
}

