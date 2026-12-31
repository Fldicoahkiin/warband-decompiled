// hkpTypedBroadPhaseDispatcher::removePairs(hkpTypedBroadPhaseHandlePair*, int) const  Linux 0x14064f0

/* hkpTypedBroadPhaseDispatcher::removePairs(hkpTypedBroadPhaseHandlePair*, int) const */

void __thiscall
hkpTypedBroadPhaseDispatcher::removePairs
          (hkpTypedBroadPhaseDispatcher *this,hkpTypedBroadPhaseHandlePair *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 + -1;
  if (-1 < iVar1) {
    do {
      iVar1 = iVar1 + -1;
      (**(code **)(**(long **)(this + ((long)*(char *)(*(long *)(param_1 + 8) + 4) +
                                      (long)*(char *)(*(long *)param_1 + 4) * 8) * 8) + 0x18))
                (*(long **)(this + ((long)*(char *)(*(long *)(param_1 + 8) + 4) +
                                   (long)*(char *)(*(long *)param_1 + 4) * 8) * 8),param_1);
      param_1 = param_1 + 0x10;
    } while (iVar1 != -1);
  }
  return;
}

