// ArrayArrayImplementation::setArray(int, hkDataArrayImpl*)  Linux 0x13527a0

/* ArrayArrayImplementation::setArray(int, hkDataArrayImpl*) */

void __thiscall
ArrayArrayImplementation::setArray
          (ArrayArrayImplementation *this,int param_1,hkDataArrayImpl *param_2)

{
  int *piVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  
  if (param_2 != (hkDataArrayImpl *)0x0) {
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
  }
  lVar4 = (long)param_1 * 8;
  plVar3 = (long *)(*(long *)(this + 0x10) + lVar4);
  plVar2 = (long *)*plVar3;
  if (plVar2 != (long *)0x0) {
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
      plVar3 = (long *)(*(long *)(this + 0x10) + lVar4);
    }
    else {
      plVar3 = (long *)(*(long *)(this + 0x10) + lVar4);
    }
  }
  *plVar3 = (long)param_2;
  return;
}

