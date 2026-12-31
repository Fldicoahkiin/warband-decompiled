// ArrayArrayImplementation::clear()  Linux 0x13525a0

/* ArrayArrayImplementation::clear() */

void __thiscall ArrayArrayImplementation::clear(ArrayArrayImplementation *this)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = 0;
  iVar3 = 0;
  if (0 < *(int *)(this + 0x18)) {
    do {
      plVar2 = *(long **)(*(long *)(this + 0x10) + lVar4);
      if (plVar2 != (long *)0x0) {
        piVar1 = (int *)((long)plVar2 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar2 + 8))();
        }
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar3 < *(int *)(this + 0x18));
  }
  return;
}

