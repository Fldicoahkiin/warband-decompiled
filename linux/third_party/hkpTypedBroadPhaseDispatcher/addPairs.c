// hkpTypedBroadPhaseDispatcher::addPairs(hkpTypedBroadPhaseHandlePair*, int, hkpCollidableCollidableFilter const*) const  Linux 0x1406460

/* hkpTypedBroadPhaseDispatcher::addPairs(hkpTypedBroadPhaseHandlePair*, int,
   hkpCollidableCollidableFilter const*) const */

void __thiscall
hkpTypedBroadPhaseDispatcher::addPairs
          (hkpTypedBroadPhaseDispatcher *this,hkpTypedBroadPhaseHandlePair *param_1,int param_2,
          hkpCollidableCollidableFilter *param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = param_2 + -1;
  if (-1 < iVar2) {
    do {
      while (cVar1 = (**(code **)(*(long *)param_3 + 0x10))
                               (param_3,(long)*(char *)(*(long *)param_1 + 5) + *(long *)param_1,
                                *(long *)(param_1 + 8) + (long)*(char *)(*(long *)(param_1 + 8) + 5)
                               ), cVar1 != '\0') {
        iVar2 = iVar2 + -1;
        (**(code **)(**(long **)(this + ((long)*(char *)(*(long *)(param_1 + 8) + 4) +
                                        (long)*(char *)(*(long *)param_1 + 4) * 8) * 8) + 0x10))
                  (*(long **)(this + ((long)*(char *)(*(long *)(param_1 + 8) + 4) +
                                     (long)*(char *)(*(long *)param_1 + 4) * 8) * 8),param_1);
        param_1 = param_1 + 0x10;
        if (iVar2 == -1) {
          return;
        }
      }
      iVar2 = iVar2 + -1;
      param_1 = param_1 + 0x10;
    } while (iVar2 != -1);
  }
  return;
}

